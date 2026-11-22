// © 2025 Eldritch One. All rights reserved.

#include "Base/Tentacle_Connections.h"
#include "Base/Tentacle.h"
#include "Sdk/TclMsg_ServerToClient_ConnectionsPermissionNeeded.h"
#include "Sdk/TclMsg_ServerToClient_ConnectionsPrompt.h"
#include "Sdk/TclMsg_ServerToClient_ConnectionsResult.h"
#include "Sdk/TclMsg_ServerToClient_ConnectionsStatus.h"
#include "Sdk/TclPlatformConnection.h"
#include "Sdk/TclPlatformConnectionPermissions.h"
#include "Sdk/TclPlatformConnectionPrompt.h"
#include "Sdk/TclPlatformConnectionResult.h"
#include "Sdk/TclPlatformPermissionNeeded.h"
#include "Sdk/TclEventPermissions.h"
#include "Sdk/TclPlatformConnectionAccount.h"
#include "Sdk/TclJsonInternal.h"
#include "Base/Tentacle_Twitch.h"
#include "TentacleModule.h"
#include "UI/TclConnectionsWidgetRow.h"
#include "Utilities/TclCommon.h"
#include "Utilities/TclEnumUtils.h"
#include "Dom/JsonObject.h"
#include "Policies/CondensedJsonPrintPolicy.h"
#include "Serialization/JsonSerializer.h"
#include "Serialization/JsonWriter.h"

UTclPlatformConnection*
UTentacle_Connections::GetConnection(ETclStreamPlatform Platform, bool& Found) const
{
	UTclPlatformConnection* const* Connection = Connections.Find(Platform);
	Found = Connection != nullptr && *Connection != nullptr;
	return Found ? *Connection : nullptr;
}

bool
UTentacle_Connections::HasPermission(ETclStreamPlatform Platform, ETclPlatformPermission Permission) const
{
	bool bFound = false;
	const UTclPlatformConnection* Connection = GetConnection(Platform, bFound);
	return bFound && Connection->Permissions != nullptr && Connection->Permissions->Allowed.Contains(Permission);
}

void
UTentacle_Connections::Connect(ETclStreamPlatform Platform, const TArray<ETclPlatformPermission>& Permissions)
{
	HeldDisconnects.Remove(Platform);
	SendFor(TEXT("Connections_Connect"), Platform, Permissions);
}

void
UTentacle_Connections::DeclinePermissions(ETclStreamPlatform Platform, const TArray<ETclPlatformPermission>& Permissions)
{
	if (Permissions.IsEmpty())
		return;
	SendFor(TEXT("Connections_DeclinePermissions"), Platform, Permissions);
}

void
UTentacle_Connections::CancelConnect(ETclStreamPlatform Platform)
{
	SendFor(TEXT("Connections_CancelConnect"), Platform);
}

void
UTentacle_Connections::Disconnect(ETclStreamPlatform Platform)
{
	const ATentacle* Tentacle = GetOwner<ATentacle>();
	if (Tentacle != nullptr && !Tentacle->IsConnected() && Tentacle->IsEmbedded())
	{
		bool bAlreadyHeld = false;
		HeldDisconnects.Add(Platform, &bAlreadyHeld);
		if (!bAlreadyHeld)
			tclInfoF("Tentacle: holding Connections_Disconnect for %s until Tentacle has connected", *TclEnumUtils::StreamPlatformToString(Platform));
		return;
	}
	SendFor(TEXT("Connections_Disconnect"), Platform);
}

void
UTentacle_Connections::SendHeldDisconnects()
{
	const TSet<ETclStreamPlatform> Held = MoveTemp(HeldDisconnects);
	for (const ETclStreamPlatform Platform : Held)
		SendFor(TEXT("Connections_Disconnect"), Platform);
}

void
UTentacle_Connections::DropHeldDisconnects(const TCHAR* Why)
{
	for (const ETclStreamPlatform Platform : HeldDisconnects)
		tclWarnF("Tentacle: dropping Connections_Disconnect for %s; %s", *TclEnumUtils::StreamPlatformToString(Platform), Why);
	HeldDisconnects.Reset();
}

bool
UTentacle_Connections::IsForKnownPlatform(const TSharedPtr<FJsonObject>& MsgJson)
{
	FString Platform;
	const TSharedPtr<FJsonObject>* Data = nullptr;
	if (MsgJson.IsValid() && MsgJson->TryGetObjectField(TEXT("data"), Data) && Data != nullptr && Data->IsValid())
		(*Data)->TryGetStringField(TEXT("platform"), Platform);

	ETclStreamPlatform Known;
	if (TryStringToETclStreamPlatform(Platform, Known))
		return true;

	if (!UnknownPlatformsLogged.Contains(Platform))
	{
		UnknownPlatformsLogged.Add(Platform);
		UE_LOG(LogTentacle, Warning, TEXT("Tentacle: ignoring \"%s\", a platform this version of the plugin doesn't know."), *Platform);
	}
	return false;
}

void
UTentacle_Connections::HandleMsg_Status(UTclMsg_ServerToClient_ConnectionsStatus* Msg)
{
	if (Msg == nullptr || Msg->Data == nullptr)
		return;

	Connections.Add(Msg->Data->Platform, Msg->Data);
	OnConnectionChanged.Broadcast(Msg->Data);
	WarnAboutQuietEvents(Msg->Data);
}

void
UTentacle_Connections::WarnAboutQuietEvents(const UTclPlatformConnection* Connection)
{
	if (Connection == nullptr || Connection->Platform != ETclStreamPlatform::Twitch)
		return;
	if (Connection->Account == nullptr || Connection->bNeedsReconnect || Connection->Permissions == nullptr)
		return;
	ATentacle* Tentacle = GetOwner<ATentacle>();
	if (Tentacle == nullptr)
		return;

	TArray<FString> Allowed;
	for (const ETclPlatformPermission Permission : Connection->Permissions->Allowed)
		Allowed.Add(TclEnumUtils::PlatformPermissionToString(Permission));
	Allowed.Sort();
	const FString Key = FString::Join(Allowed, TEXT(" "));
	if (Key != QuietEventsAllowed)
	{
		QuietEventsAllowed = Key;
		QuietEventsWarned.Reset();
	}

	for (const FTclEventPermissions& Entry : TclEventPermissions())
	{
		if (Entry.Permissions.ContainsByPredicate([&Allowed](const FString& Id) { return Allowed.Contains(Id); }))
			continue;
		// The cross-platform events are the actor's own, the per-kind ones its Twitch component's.
		UObject* Owner = Entry.bCrossPlatform ? static_cast<UObject*>(Tentacle) : static_cast<UObject*>(Tentacle->Twitch);
		if (Owner == nullptr || !IsBound(Owner, Entry.Event))
			continue;
		const FString Where = Entry.bCrossPlatform ? FString(Entry.Event) : FString::Printf(TEXT("%s on the Twitch component"), Entry.Event);
		if (QuietEventsWarned.Contains(Where))
			continue;
		QuietEventsWarned.Add(Where);
		UE_LOG(LogTentacle, Warning, TEXT("Tentacle: %s"), *QuietEventMessage(Where, Entry.bCrossPlatform, Entry.Names));
	}
}

bool
UTentacle_Connections::IsBound(const UObject* Owner, const TCHAR* Event)
{
	const FMulticastDelegateProperty* Property = FindFProperty<FMulticastDelegateProperty>(Owner->GetClass(), FName(Event));
	if (Property == nullptr)
		return false;
	const FMulticastScriptDelegate* Delegate = Property->GetMulticastDelegate(Property->ContainerPtrToValuePtr<void>(Owner));
	return Delegate != nullptr && Delegate->IsBound();
}

FString
UTentacle_Connections::QuotedNames(const TArray<FString>& Names)
{
	// Each name in quotes, so it reads as a name within the sentence, joined as
	// the app joins them: "Polls", "Polls" or "Clips", "Polls", "Clips", or "Videos".
	TArray<FString> Quoted;
	for (const FString& Name : Names)
		Quoted.Add(FString::Printf(TEXT("\"%s\""), *Name));
	if (Quoted.Num() <= 2)
		return FString::Join(Quoted, TEXT(" or "));
	return FString::Join(TArrayView<const FString>(Quoted.GetData(), Quoted.Num() - 1), TEXT(", ")) + TEXT(", or ") + Quoted.Last();
}

FString
UTentacle_Connections::QuietEventMessage(const FString& Where, bool bCrossPlatform, const TArray<FString>& Names)
{
	return FString::Printf(TEXT("%s won't fire%s: it needs the %s permission on Twitch, which this account hasn't allowed. Sign in to Twitch again with %s turned on."),
		*Where,
		bCrossPlatform ? TEXT(" for Twitch") : TEXT(""),
		*QuotedNames(Names),
		Names.Num() > 1 ? TEXT("one of them") : TEXT("it"));
}

void
UTentacle_Connections::HandleMsg_Prompt(UTclMsg_ServerToClient_ConnectionsPrompt* Msg)
{
	if (Msg != nullptr && Msg->Data != nullptr)
		OnConnectPrompt.Broadcast(Msg->Data);
}

void
UTentacle_Connections::HandleMsg_Result(UTclMsg_ServerToClient_ConnectionsResult* Msg)
{
	if (Msg != nullptr && Msg->Data != nullptr)
		OnConnectResult.Broadcast(Msg->Data);
}

void
UTentacle_Connections::HandleMsg_PermissionNeeded(UTclMsg_ServerToClient_ConnectionsPermissionNeeded* Msg)
{
	if (Msg == nullptr || Msg->Data == nullptr)
		return;

	const UTclPlatformPermissionNeeded* Needed = Msg->Data;
	// An error rather than a warning: what the game asked for did not happen,
	// and the player has to do something about it.
	UE_LOG(LogTentacle, Error, TEXT("Tentacle: %s"), *PermissionNeededMessage(Needed));
	OnPermissionNeeded.Broadcast(Needed);
}

FString
UTentacle_Connections::PermissionNeededMessage(const UTclPlatformPermissionNeeded* Needed)
{
	// Tentacle's core and the other plugins word it the same way.
	const FString Platform = FTclConnectionsWidgetRow::PlatformName(Needed->Platform);
	const TArray<FString>& Names = Needed->PermissionNames;
	if (Names.Num() == 0)
		return FString::Printf(TEXT("%s needs a %s permission this account hasn't allowed."), *Needed->Request, *Platform);

	return FString::Printf(TEXT("%s needs the %s permission on %s, which this account hasn't allowed. Sign in to %s again with %s turned on."),
		*Needed->Request, *QuotedNames(Names), *Platform, *Platform, Names.Num() > 1 ? TEXT("one of them") : TEXT("it"));
}

void
UTentacle_Connections::SendFor(const TCHAR* MessageType, ETclStreamPlatform Platform, const TArray<ETclPlatformPermission>& Permissions)
{
	ATentacle* Tentacle = GetOwner<ATentacle>();
	tclSoftAssert(Tentacle);

	const TSharedRef<FJsonObject> Data = MakeShared<FJsonObject>();
	Data->SetStringField(TEXT("platform"), TclEnumUtils::StreamPlatformToString(Platform));
	if (!Permissions.IsEmpty())
	{
		TArray<TSharedPtr<FJsonValue>> Ids;
		for (const ETclPlatformPermission Permission : Permissions)
			Ids.Add(MakeShared<FJsonValueString>(TclEnumUtils::PlatformPermissionToString(Permission)));
		Data->SetArrayField(TEXT("permissions"), Ids);
	}

	const TSharedRef<FJsonObject> Message = MakeShared<FJsonObject>();
	Message->SetStringField(TEXT("type"), MessageType);
	Message->SetObjectField(TEXT("data"), Data);

	FString Json;
	const auto Writer = TJsonWriterFactory<TCHAR, TCondensedJsonPrintPolicy<TCHAR>>::Create(&Json);
	FJsonSerializer::Serialize(Message, Writer);

	Tentacle->SendMsg(Json);
}
