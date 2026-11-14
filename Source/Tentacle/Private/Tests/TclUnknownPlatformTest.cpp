// © 2025 Eldritch One. All rights reserved.

#include "Misc/AutomationTest.h"

#if WITH_DEV_AUTOMATION_TESTS

#include "Base/Tentacle.h"
#include "Base/Tentacle_Bot.h"
#include "Base/Tentacle_Connections.h"
#include "Base/TclSignInAction.h"
#include "Sdk/TclBotCommand.h"
#include "Sdk/TclPlatformConnection.h"
#include "Sdk/TclPlatformConnectionAccount.h"
#include "Sdk/TclPlatformConnectionPermissions.h"
#include "Tests/TclTestDoubles.h"
#include "Tests/TclTestSupport.h"
#include "Utilities/TclEnumUtils.h"

// What a newer Tentacle sends that this version predates: a platform or a
// permission it adds. Reading one as the enum's first value filed a new
// platform's connection under Twitch, so Twitch read as signed out after every
// connect, and a bot command for it read as a Twitch command.

namespace
{
	/** A Tentacle actor embedded in the game, begun play but not connecting, which a test hands messages. */
	ATclTestTentacle* SpawnReceivingTentacle(UWorld* World)
	{
		ATclTestTentacle* Tentacle = World->SpawnActor<ATclTestTentacle>();
		Tentacle->EditorMode = Tentacle->BuildMode = ETclTentacleMode::Embedded;
		Tentacle->bAutoConnect = false;
		Tentacle->DispatchBeginPlay();
		return Tentacle;
	}

	/** Hands Tentacle one message of Type carrying Data, as its connection would. */
	void Receive(ATclTestTentacle* Tentacle, const TCHAR* Type, const FString& Data)
	{
		Tentacle->ReceiveForTest(FString::Printf(TEXT("{\"type\":\"%s\",\"data\":%s}"), Type, *Data));
	}

	/** Each permission in Permissions by its id, in order. */
	FString Ids(const TArray<ETclPlatformPermission>& Permissions)
	{
		TArray<FString> Out;
		for (const ETclPlatformPermission Permission : Permissions)
			Out.Add(TclEnumUtils::PlatformPermissionToString(Permission));
		return FString::Join(Out, TEXT(","));
	}
}

/**
 * A connection, prompt, result, or refusal for a platform this version doesn't
 * know reaches no handler and no sign-in in progress, and is logged once.
 */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclUnknownPlatformMessagesTest,
	"Tentacle.UnknownPlatforms.ASignInMessageForAPlatformThisVersionDoesNotKnowIsIgnored",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclUnknownPlatformMessagesTest::RunTest(const FString& Parameters)
{
	TclTest::FWorld World;
	if (!TestNotNull(TEXT("test world"), World.Get())) return false;
	ATclTestTentacle* Tentacle = SpawnReceivingTentacle(World.Get());
	TclTest::FSentMessages Sent(Tentacle);
	Receive(Tentacle, TEXT("Connections_Status"), TclTest::TwitchSignedInJson(TEXT("connected")));

	UTclTestRecorder* Recorder = NewObject<UTclTestRecorder>();
	Tentacle->Connections->OnConnectionChanged.AddDynamic(Recorder, &UTclTestRecorder::OnConnectionChanged);
	Tentacle->Connections->OnPermissionNeeded.AddDynamic(Recorder, &UTclTestRecorder::OnPermissionNeeded);
	TArray<FString> Opened;
	UTclSignInAction* Action = UTclSignInAction::SignIn(World.Get(), ETclStreamPlatform::Twitch, true);
	Action->OpenUrl = [&Opened](const FString& Url) { Opened.Add(Url); };
	Action->OnPrompt.AddDynamic(Recorder, &UTclTestRecorder::SignIn_OnPrompt);
	Action->OnConnected.AddDynamic(Recorder, &UTclTestRecorder::SignIn_OnConnected);
	Action->OnFailed.AddDynamic(Recorder, &UTclTestRecorder::SignIn_OnFailed);
	Action->Activate();

	// A regular expression, the only kind of pattern UE 5.1 to 5.3 take, so its
	// period is escaped.
	AddExpectedError(
		TEXT("Tentacle: ignoring \"myspace\", a platform this version of the plugin doesn't know\\."),
		EAutomationExpectedErrorFlags::Contains, 1);
	Receive(Tentacle, TEXT("Connections_Status"), TEXT("{\"platform\":\"myspace\",\"status\":\"disconnected\",\"needsReconnect\":false,\"missingPermissions\":false}"));
	Receive(Tentacle, TEXT("Connections_Prompt"), TEXT("{\"platform\":\"myspace\",\"url\":\"https://myspace.example/activate\",\"userCode\":\"WXYZ\",\"expiresInSeconds\":600}"));
	Receive(Tentacle, TEXT("Connections_Result"), TEXT("{\"platform\":\"myspace\",\"outcome\":\"connected\"}"));
	Receive(Tentacle, TEXT("Connections_PermissionNeeded"),
		TEXT("{\"platform\":\"myspace\",\"permissions\":[\"chat\"],\"permissionNames\":[\"Chat\"],\"request\":\"Post Chat Message\"}"));

	TestEqual(TEXT("no handler hears any of it, and no sign-in in progress"), Recorder->Calls.Num(), 0);
	TestEqual(TEXT("no page is opened"), Opened.Num(), 0);
	bool bFound = false;
	const UTclPlatformConnection* Twitch = Tentacle->Connections->GetConnection(ETclStreamPlatform::Twitch, bFound);
	if (TestTrue(TEXT("Twitch's connection is kept"), bFound && Twitch != nullptr && Twitch->Account != nullptr))
		TestEqual(TEXT("as it was"), Twitch->Account->Login, FString(TEXT("streamer")));

	Receive(Tentacle, TEXT("Connections_Result"), TEXT("{\"platform\":\"twitch\",\"outcome\":\"cancelled\"}"));
	TestEqual(TEXT("Twitch's own result still ends its sign-in"), Recorder->Count(TEXT("OnFailed")), 1);
	return true;
}

/**
 * A permission this version doesn't know is left out of a connection's lists,
 * and out of a refusal's, rather than read as the first permission.
 */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclUnknownPermissionTest,
	"Tentacle.UnknownPlatforms.APermissionThisVersionDoesNotKnowIsLeftOut",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclUnknownPermissionTest::RunTest(const FString& Parameters)
{
	TclTest::FWorld World;
	if (!TestNotNull(TEXT("test world"), World.Get())) return false;
	ATclTestTentacle* Tentacle = SpawnReceivingTentacle(World.Get());
	Receive(Tentacle, TEXT("Connections_Status"), TEXT(
		"{\"platform\":\"twitch\",\"status\":\"connected\",\"needsReconnect\":false,\"missingPermissions\":true,"
		"\"account\":{\"userId\":\"1234\",\"login\":\"streamer\",\"displayName\":\"Streamer\"},"
		"\"permissions\":{\"allowed\":[\"chat\",\"made_up\",\"follows\"],\"missing\":[\"made_up\"],\"declined\":[\"made_up\"],\"added\":[\"made_up\"]}}"));

	bool bFound = false;
	const UTclPlatformConnection* Twitch = Tentacle->Connections->GetConnection(ETclStreamPlatform::Twitch, bFound);
	if (!TestTrue(TEXT("Twitch's connection is reported"), bFound && Twitch != nullptr && Twitch->Permissions != nullptr)) return false;
	TestEqual(TEXT("left out of what the account allows"), Ids(Twitch->Permissions->Allowed), FString(TEXT("chat,follows")));
	TestEqual(TEXT("and of what it is missing"), Ids(Twitch->Permissions->Missing), FString());
	TestEqual(TEXT("turned off"), Ids(Twitch->Permissions->Declined), FString());
	TestEqual(TEXT("or added"), Ids(Twitch->Permissions->Added), FString());

	UTclTestRecorder* Recorder = NewObject<UTclTestRecorder>();
	Tentacle->Connections->OnPermissionNeeded.AddDynamic(Recorder, &UTclTestRecorder::OnPermissionNeeded);
	AddExpectedError(TEXT("Tentacle: Create Poll needs the"), EAutomationExpectedErrorFlags::Contains, 1);
	Receive(Tentacle, TEXT("Connections_PermissionNeeded"),
		TEXT("{\"platform\":\"twitch\",\"permissions\":[\"made_up\",\"polls\"],\"permissionNames\":[\"Made up\",\"Polls\"],\"request\":\"Create Poll\"}"));
	const FTclRecordedCall* Needed = Recorder->Find(TEXT("OnPermissionNeeded"));
	if (TestNotNull(TEXT("a refusal naming one still fires"), Needed))
		TestEqual(TEXT("with the ones this version knows"), Needed->Detail, FString(TEXT("Create Poll|twitch|polls")));
	return true;
}

/** A platform this version doesn't know is left out of a bot command's platforms. */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclUnknownBotPlatformTest,
	"Tentacle.UnknownPlatforms.APlatformThisVersionDoesNotKnowIsLeftOutOfABotCommand",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclUnknownBotPlatformTest::RunTest(const FString& Parameters)
{
	TclTest::FWorld World;
	if (!TestNotNull(TEXT("test world"), World.Get())) return false;
	ATclTestTentacle* Tentacle = SpawnReceivingTentacle(World.Get());
	Receive(Tentacle, TEXT("Bot_Commands"), TEXT(
		"{\"botEnabled\":true,\"commandPrefix\":\"!\",\"globalCooldownSeconds\":5,\"commands\":[{\"id\":\"command-dice\","
		"\"name\":\"dice\",\"triggerType\":\"command\",\"enabled\":true,\"description\":null,\"responseTemplate\":\"rolled\","
		"\"actions\":[],\"permission\":\"everyone\",\"platforms\":[\"myspace\",\"kick\"],\"userCooldownSeconds\":0,"
		"\"globalCooldownSeconds\":0,\"ignoreFirstTimeChatters\":false,\"minAccountAgeDays\":0}]}"));

	bool bFound = false;
	const UTclBotCommand* Dice = Tentacle->Bot->FindCommandByName(TEXT("dice"), bFound);
	if (TestTrue(TEXT("the command is found"), bFound && Dice != nullptr))
	{
		TestEqual(TEXT("one platform"), Dice->Platforms.Num(), 1);
		TestTrue(TEXT("Kick, rather than Twitch for the one it doesn't know"), Dice->Platforms.Num() == 1 && Dice->Platforms[0] == ETclStreamPlatform::Kick);
	}
	return true;
}

#endif
