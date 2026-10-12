// © 2025 Eldritch One. All rights reserved.

#include "Base/Tentacle.h"
#include "Base/Tentacle_Stream.h"
#include "Base/Tentacle_Obs.h"
#include "Base/Tentacle_ViewerProperties.h"
#include "Base/Tentacle_CustomEvents.h"
#include "Base/Tentacle_CustomControls.h"
#include "Base/Tentacle_Viewers.h"
#include "Base/Tentacle_Bot.h"
#include "TclSettings.h"
#include "Sdk/TclHttpClient.h"
#include "Sdk/TclViewerData.h"
#include "Sdk/TclMsg_ServerToClient.h"
#include "Sdk/TclMsg_ServerToClient_BotCommands.h"
#include "Sdk/TclMsg_ServerToClient_CustomControlsInitialize.h"
#include "Sdk/TclMsg_ServerToClient_CustomControlsControlEvent.h"
#include "Sdk/TclMsg_ServerToClient_CustomEventsDefinitions.h"
#include "Sdk/TclMsg_ServerToClient_CustomEventsEvent.h"
#include "Sdk/TclMsg_ServerToClient_StreamChatJoin.h"
#include "Sdk/TclMsg_ServerToClient_StreamEvent.h"
#include "Utilities/TclCommon.h"
#include "Dom/JsonObject.h"
#include "Interfaces/IPluginManager.h"
#include "Misc/App.h"
#include "Misc/EngineVersion.h"
// TCondensedJsonPrintPolicy lives here, and JsonWriter.h does not pull it in on
// any engine version. Without this the file only compiles where something else
// in the PCH graph happens to include it - which is why UE 5.4+ built fine and
// 5.1 failed with C7568/C3203 (MSVC's C++20 mode reports an undeclared template
// as an "assumed function template" rather than an unknown identifier).
#include "Policies/CondensedJsonPrintPolicy.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"
#include "Serialization/JsonWriter.h"

namespace
{
	/**
	 * A message as condensed JSON. Tentacle sends the same text for the same
	 * content, so two snapshots are the same snapshot exactly when this is.
	 */
	FString TclSnapshotKey(const TSharedPtr<FJsonObject>& Json)
	{
		FString Text;
		const TSharedRef<TJsonWriter<TCHAR, TCondensedJsonPrintPolicy<TCHAR>>> Writer =
			TJsonWriterFactory<TCHAR, TCondensedJsonPrintPolicy<TCHAR>>::Create(&Text);
		FJsonSerializer::Serialize(Json.ToSharedRef(), Writer);
		return Text;
	}
}

ATentacle::ATentacle()
{
	PrimaryActorTick.bCanEverTick = true;

	Stream = CreateDefaultSubobject<UTentacle_Stream>(TEXT("Stream"));
	Obs = CreateDefaultSubobject<UTentacle_Obs>(TEXT("Obs"));
	ViewerProperties = CreateDefaultSubobject<UTentacle_ViewerProperties>(TEXT("ViewerProperties"));
	CustomEvents = CreateDefaultSubobject<UTentacle_CustomEvents>(TEXT("CustomEvents"));
	CustomControls = CreateDefaultSubobject<UTentacle_CustomControls>(TEXT("CustomControls"));
	Viewers = CreateDefaultSubobject<UTentacle_Viewers>(TEXT("Viewers"));
	Bot = CreateDefaultSubobject<UTentacle_Bot>(TEXT("Bot"));
}

void
ATentacle::BeginPlay()
{
	Super::BeginPlay();

	// Load settings
	Settings = UTclSettings::Load();

	// Where Tentacle is. It is a local app on well-known loopback ports, but it
	// publishes the ports it actually bound in a discovery file, which wins over
	// the defaults so a fallback port on the app side still connects.
	Endpoints = FTclSidecarEndpoints::Resolve(DataDirectoryOverride);
	tclInfoF("Tentacle: sidecar at %s / %s (%s)",
		*Endpoints.HttpBaseUrl, *Endpoints.EngineSocketUrl,
		Endpoints.bFromDiscoveryFile ? TEXT("from sidecar.json") : TEXT("defaults"));

	// Init HTTP client. No access token: Tentacle trusts loopback callers.
	HttpClient = NewObject<UTentacleHttpClient>(this);
	HttpClient->Configure(Endpoints.HttpBaseUrl, TEXT(""));

	// Initialize subsystems
	InitializeSubsystems();
	PostInitializeSubsystems();

	// Dial in to Tentacle's engine listener, unless the game wants to decide
	// when that happens.
	if (bAutoConnect)
	{
		StartEngineConnection();
	}

	bIsReady = true;
	tclInfo("Tentacle: Ready");
}

void
ATentacle::Connect()
{
	if (Connection.IsValid())
		return;

	StartEngineConnection();
}

void
ATentacle::Disconnect()
{
	if (!Connection.IsValid())
		return;

	Connection->Stop();
	Connection.Reset();

	// Stop() reports the close only when a session was actually open, so
	// disconnecting mid-reconnect would otherwise leave the status where it
	// was. Setting it here covers that; SetConnectionStatus ignores a no-op.
	SessionId.Empty();
	SetConnectionStatus(ETclConnectionStatus::Disconnected);
}

void
ATentacle::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if (Connection.IsValid())
		Connection->Tick(DeltaTime);
}

void
ATentacle::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
	if (Connection.IsValid())
		Connection->Stop();

	Connection.Reset();

	Super::EndPlay(EndPlayReason);
}

void
ATentacle::InitializeSubsystems()
{
	// Subsystems can override Initialize() for setup that doesn't depend on other subsystems
}

void
ATentacle::PostInitializeSubsystems()
{
	ViewerProperties->PostInitialize();
}

void
ATentacle::StartEngineConnection()
{
	Connection = MakeShared<FTclEngineConnection>();

	// The actor owns the connection and stops it in EndPlay, so `this` outlives
	// every callback these can fire.
	Connection->OnMessageReceived.BindLambda([this](const FString& Msg)
	{
		HandleWebSocketMessage(Msg);
	});

	Connection->OnSessionOpened.BindLambda([this](const FString& NewSessionId)
	{
		SessionId = NewSessionId;
		SetConnectionStatus(ETclConnectionStatus::Connected);
	});

	Connection->OnSessionClosed.BindLambda([this]()
	{
		SessionId.Empty();
		SetConnectionStatus(ETclConnectionStatus::Disconnected);
	});

	Connection->Start(Endpoints.EngineSocketUrl, BuildIdentity());
}

FTclEngineIdentity
ATentacle::BuildIdentity() const
{
	FTclEngineIdentity Identity;
	Identity.Engine = TEXT("unreal");
	Identity.EngineVersion = FEngineVersion::Current().ToString(EVersionComponent::Patch);

	if (const TSharedPtr<IPlugin> Plugin = IPluginManager::Get().FindPlugin(TEXT("Tentacle")))
		Identity.PluginVersion = Plugin->GetDescriptor().VersionName;

	// Unique per play session, which is what keeps an editor PIE session and a
	// packaged build of the same project apart in Tentacle.
	Identity.InstanceId = FGuid::NewGuid().ToString(EGuidFormats::Digits);

	Identity.Label = SessionLabel.IsEmpty()
		? FString(FApp::GetProjectName()) + (GIsEditor ? TEXT(" (Editor)") : TEXT(""))
		: SessionLabel;

	return Identity;
}

bool
ATentacle::IsConnected() const
{
	return ConnectionStatus == ETclConnectionStatus::Connected;
}

void
ATentacle::SetConnectionStatus(ETclConnectionStatus NewStatus)
{
	if (ConnectionStatus == NewStatus)
		return;

	ConnectionStatus = NewStatus;
	OnConnectionStatusChanged.Broadcast(ConnectionStatus);
}

void
ATentacle::HandleWebSocketMessage(const FString& JsonMessage)
{
	TSharedPtr<FJsonObject> JsonObj;
	const auto Reader = TJsonReaderFactory<>::Create(JsonMessage);

	if (!FJsonSerializer::Deserialize(Reader, JsonObj) || !JsonObj.IsValid())
	{
		const FString Preview = JsonMessage.Left(200);
		tclWarnF("Tentacle: Failed to parse WebSocket message as JSON: %s", *Preview);
		return;
	}

	FString MsgType;
	if (JsonObj->TryGetStringField(TEXT("type"), MsgType))
	{
		tclDebugF("Tentacle: Received message type: %s", *MsgType);
	}

	HandleMsg(JsonObj);
}

void
ATentacle::HandleMsg(const TSharedPtr<FJsonObject>& MsgJson)
{
	FString MsgType;
	if (!MsgJson->TryGetStringField(TEXT("type"), MsgType))
	{
		tclWarn("Tentacle: Message missing 'type' field");
		return;
	}

	auto* Msg = UTclMsg_ServerToClient::Parse(this, MsgJson);
	if (!Msg)
	{
		tclWarnF("Tentacle: Failed to parse message of type '%s'", *MsgType);
		return;
	}

	if (auto* ControlEvent = Cast<UTclMsg_ServerToClient_CustomControlsControlEvent>(Msg))
	{
		CustomControls->HandleMsg_ControlEvent(ControlEvent);
	}
	else if (auto* ControlInit = Cast<UTclMsg_ServerToClient_CustomControlsInitialize>(Msg))
	{
		CustomControls->HandleMsg_Initialize(ControlInit);
	}
	else if (auto* CustomEvent = Cast<UTclMsg_ServerToClient_CustomEventsEvent>(Msg))
	{
		CustomEvents->HandleMsg_Event(CustomEvent);
	}
	else if (auto* Definitions = Cast<UTclMsg_ServerToClient_CustomEventsDefinitions>(Msg))
	{
		CustomEvents->HandleMsg_Definitions(Definitions, TclSnapshotKey(MsgJson));
	}
	else if (auto* BotCommands = Cast<UTclMsg_ServerToClient_BotCommands>(Msg))
	{
		Bot->HandleMsg_Commands(BotCommands, TclSnapshotKey(MsgJson));
	}
	else if (auto* ChatJoin = Cast<UTclMsg_ServerToClient_StreamChatJoin>(Msg))
	{
		Stream->HandleMsg_ChatJoin(ChatJoin);
	}
	else if (auto* StreamEvent = Cast<UTclMsg_ServerToClient_StreamEvent>(Msg))
	{
		Stream->HandleMsg_Event(StreamEvent);
	}
	else
	{
		tclDebugF("Tentacle: Unhandled message type '%s'", *MsgType);
	}
}

void
ATentacle::SendMsg(const FString& JsonString)
{
	OnSendMsg.Broadcast(JsonString);

	if (Connection.IsValid())
		Connection->Send(JsonString);
}

// --- Viewer Management ---
//
// The cache lives on the Viewers component; these forward to it so the actor's
// Blueprint nodes and C++ entry points keep working exactly as they always have.

UTclViewer*
ATentacle::UpsertViewer(const TSharedPtr<FJsonObject>& ViewerJson)
{
	return Viewers ? Viewers->UpsertViewer(ViewerJson) : nullptr;
}

UTclViewer*
ATentacle::UpsertViewer(UTclViewerData* ViewerData)
{
	return Viewers ? Viewers->UpsertViewer(ViewerData) : nullptr;
}

UTclViewer*
ATentacle::FindViewerById(const FString& ViewerId, bool& Found) const
{
	if (!Viewers)
	{
		Found = false;
		return nullptr;
	}

	return Viewers->FindViewerById(ViewerId, Found);
}

void
ATentacle::DestroyViewer(const FString& ViewerId)
{
	if (Viewers)
		Viewers->DestroyViewer(ViewerId);
}

void
ATentacle::DestroyAllViewers()
{
	if (Viewers)
		Viewers->DestroyAllViewers();
}

void
ATentacle::RemergeAllViewerProperties()
{
	if (!Viewers)
		return;

	for (UTclViewer* Viewer : Viewers->GetAllViewers())
	{
		if (Viewer->Data)
			Viewer->MergePropertiesFromData(Viewer->Data);
	}
}

void
ATentacle::ResetAllViewerPropertiesToDefaults(const FString& CollectionId)
{
	if (!Viewers)
		return;

	for (UTclViewer* Viewer : Viewers->GetAllViewers())
		Viewer->ResetPropertiesToDefaultsForCollection(CollectionId);
}

void
ATentacle::ResetAllViewerPropertiesToDefaultForDefinition(const FString& DefinitionId)
{
	if (!Viewers)
		return;

	for (UTclViewer* Viewer : Viewers->GetAllViewers())
		Viewer->ResetPropertyToDefaultForDefinition(DefinitionId);
}
