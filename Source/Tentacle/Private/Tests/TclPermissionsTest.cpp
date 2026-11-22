// © 2025 Eldritch One. All rights reserved.

#include "Misc/AutomationTest.h"

#if WITH_DEV_AUTOMATION_TESTS

#include "Base/Tentacle.h"
#include "Base/Tentacle_Connections.h"
#include "Base/Tentacle_Twitch.h"
#include "Base/TclSignInAction.h"
#include "Sdk/TclPlatformPermission.h"
#include "Sdk/TclJsonInternal.h"
#include "Tests/TclTestDoubles.h"
#include "Tests/TclTestSupport.h"
#include "Utilities/TclEmbeddedOptions.h"
#include "Utilities/TclEnumUtils.h"

namespace
{
	/** The ids in field Name of Object, in order. */
	TArray<FString> Ids(const TSharedPtr<FJsonObject>& Object, const TCHAR* Name)
	{
		TArray<FString> Out;
		const TArray<TSharedPtr<FJsonValue>>* Values = nullptr;
		if (Object.IsValid() && Object->TryGetArrayField(Name, Values) && Values)
		{
			for (const TSharedPtr<FJsonValue>& Value : *Values)
				Out.Add(Value->AsString());
		}
		return Out;
	}
}

/**
 * Connect asks for the permissions it names, and with none named leaves the
 * choice to Tentacle; Decline Permissions turns some off without a sign-in, and
 * turning none off sends nothing.
 */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclPermissionsConnectTest,
	"Tentacle.Permissions.ConnectNamesThemAndDeclineTurnsThemOff",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclPermissionsConnectTest::RunTest(const FString& Parameters)
{
	TclTest::FWorld World;
	if (!TestNotNull(TEXT("test world"), World.Get())) return false;
	ATentacle* Tentacle = TclTest::SpawnTentacle(World.Get(), ETclTentacleMode::Embedded);
	TclTest::FSentMessages Sent(Tentacle);

	Tentacle->Connections->Connect(ETclStreamPlatform::Twitch, { ETclPlatformPermission::Follows, ETclPlatformPermission::PollsManage });
	Tentacle->Connections->Connect(ETclStreamPlatform::Kick);
	Tentacle->Connections->DeclinePermissions(ETclStreamPlatform::Kick, { ETclPlatformPermission::ModerateChat });
	Tentacle->Connections->DeclinePermissions(ETclStreamPlatform::Kick, {});

	TestEqual(TEXT("three messages"), Sent.Num(), 3);
	TestEqual(TEXT("Connect"), Sent.Type(0), FString(TEXT("Connections_Connect")));
	TestEqual(TEXT("names the permissions"), Ids(Sent.Data(0), TEXT("permissions")), TArray<FString>{ TEXT("follows"), TEXT("polls_manage") });
	TestFalse(TEXT("with none named, it names none"), Sent.Data(1).IsValid() && Sent.Data(1)->HasField(TEXT("permissions")));
	TestEqual(TEXT("Decline Permissions"), Sent.Type(2), FString(TEXT("Connections_DeclinePermissions")));
	TestEqual(TEXT("names Kick"), TclTest::StringField(Sent.Data(2), TEXT("platform")), FString(TEXT("kick")));
	TestEqual(TEXT("and what to turn off"), Ids(Sent.Data(2), TEXT("permissions")), TArray<FString>{ TEXT("moderate_chat") });
	return true;
}

/** Has Permission reads what the account allows off the connection Tentacle last reported. */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclPermissionsHasPermissionTest,
	"Tentacle.Permissions.HasPermissionReadsTheConnection",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclPermissionsHasPermissionTest::RunTest(const FString& Parameters)
{
	TclTest::FWorld World;
	if (!TestNotNull(TEXT("test world"), World.Get())) return false;
	ATentacle* Tentacle = TclTest::SpawnTentacle(World.Get(), ETclTentacleMode::Paired);
	UTentacle_Connections* Connections = Tentacle->Connections;

	TestFalse(TEXT("nothing reported yet"), Connections->HasPermission(ETclStreamPlatform::Twitch, ETclPlatformPermission::Follows));
	TclTest::ReceiveConnectionsMessage(Tentacle, TEXT("Connections_Status"), TEXT(
		"{\"platform\":\"twitch\",\"status\":\"connected\",\"needsReconnect\":false,\"missingPermissions\":true,"
		"\"account\":{\"userId\":\"1234\",\"login\":\"streamer\",\"displayName\":\"Streamer\"},"
		"\"permissions\":{\"allowed\":[\"chat\",\"follows\"],\"missing\":[\"polls\"],\"declined\":[\"clips\"],\"added\":[]}}"));

	TestTrue(TEXT("an allowed one"), Connections->HasPermission(ETclStreamPlatform::Twitch, ETclPlatformPermission::Follows));
	TestFalse(TEXT("one chosen but not on the token"), Connections->HasPermission(ETclStreamPlatform::Twitch, ETclPlatformPermission::Polls));
	TestFalse(TEXT("no Kick account"), Connections->HasPermission(ETclStreamPlatform::Kick, ETclPlatformPermission::Chat));
	return true;
}

/**
 * A request Tentacle refused for a permission the account has not allowed fires
 * On Permission Needed, in Paired mode as in Embedded, and is logged as a
 * warning saying what to do about it.
 */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclPermissionsNeededTest,
	"Tentacle.Permissions.ARefusedRequestFiresAndIsLogged",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclPermissionsNeededTest::RunTest(const FString& Parameters)
{
	TclTest::FWorld World;
	if (!TestNotNull(TEXT("test world"), World.Get())) return false;
	ATentacle* Tentacle = TclTest::SpawnTentacle(World.Get(), ETclTentacleMode::Paired);
	UTclTestRecorder* Recorder = NewObject<UTclTestRecorder>();
	Tentacle->Connections->OnPermissionNeeded.AddDynamic(Recorder, &UTclTestRecorder::OnPermissionNeeded);

	// Each pattern is a regular expression, the only kind UE 5.1 to 5.3 take
	// (their AddExpectedError has no plain-text flag), so its periods are escaped.
	AddExpectedError(
		TEXT("Tentacle: Ban User needs the \"Moderate chat\" or \"Chat\" permission on Kick, which this account hasn't allowed\\. Sign in to Kick again with one of them turned on\\."),
		EAutomationExpectedErrorFlags::Contains, 1);
	TclTest::ReceiveConnectionsMessage(Tentacle, TEXT("Connections_PermissionNeeded"), TEXT(
		"{\"platform\":\"kick\",\"permissions\":[\"moderate_chat\",\"chat\"],\"permissionNames\":[\"Moderate chat\",\"Chat\"],\"request\":\"Ban User\"}"));

	const FTclRecordedCall* Needed = Recorder->Find(TEXT("OnPermissionNeeded"));
	if (TestNotNull(TEXT("On Permission Needed fires"), Needed))
		TestEqual(TEXT("with what needed which permissions"), Needed->Detail, FString(TEXT("Ban User|kick|moderate_chat,chat")));

	AddExpectedError(
		TEXT("Tentacle: Start Stream Contest needs the \"Run polls\", \"Run predictions\", or \"Clips\" permission on Twitch, which this account hasn't allowed\\. Sign in to Twitch again with one of them turned on\\."),
		EAutomationExpectedErrorFlags::Contains, 1);
	TclTest::ReceiveConnectionsMessage(Tentacle, TEXT("Connections_PermissionNeeded"), TEXT(
		"{\"platform\":\"twitch\",\"permissions\":[\"polls_manage\",\"predictions_manage\",\"clips\"],"
		"\"permissionNames\":[\"Run polls\",\"Run predictions\",\"Clips\"],\"request\":\"Start Stream Contest\"}"));

	AddExpectedError(
		TEXT("Tentacle: Post Chat Message needs a Kick permission this account hasn't allowed\\."),
		EAutomationExpectedErrorFlags::Contains, 1);
	TclTest::ReceiveConnectionsMessage(Tentacle, TEXT("Connections_PermissionNeeded"), TEXT(
		"{\"platform\":\"kick\",\"permissions\":[],\"permissionNames\":[],\"request\":\"Post Chat Message\"}"));

	AddExpectedError(
		TEXT("Tentacle: Send Chat Message needs the \"Chat\" permission on YouTube, which this account hasn't allowed\\. Sign in to YouTube again with it turned on\\."),
		EAutomationExpectedErrorFlags::Contains, 1);
	TclTest::ReceiveConnectionsMessage(Tentacle, TEXT("Connections_PermissionNeeded"), TEXT(
		"{\"platform\":\"youtube\",\"permissions\":[\"chat\"],\"permissionNames\":[\"Chat\"],\"request\":\"Send Chat Message\"}"));
	return true;
}

/**
 * A bound event that the Twitch account's permissions keep quiet is warned about
 * in the log as Twitch's connection is reported, once each, the Twitch
 * component's for itself and the actor's cross-platform one for Twitch alone.
 */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclPermissionsQuietEventsTest,
	"Tentacle.Permissions.ABoundEventTheAccountKeepsQuietIsWarnedAbout",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclPermissionsQuietEventsTest::RunTest(const FString& Parameters)
{
	TclTest::FWorld World;
	if (!TestNotNull(TEXT("test world"), World.Get())) return false;
	ATentacle* Tentacle = TclTest::SpawnTentacle(World.Get(), ETclTentacleMode::Paired);
	UTclTestRecorder* Recorder = NewObject<UTclTestRecorder>();
	Tentacle->Twitch->OnChannelFollow.AddDynamic(Recorder, &UTclTestRecorder::OnFollow_Twitch);
	Tentacle->OnFollow.AddDynamic(Recorder, &UTclTestRecorder::OnFollow_Anywhere);
	const FString Status = TEXT(
		"{\"platform\":\"twitch\",\"status\":\"connected\",\"needsReconnect\":false,\"missingPermissions\":false,"
		"\"account\":{\"userId\":\"1234\",\"login\":\"streamer\",\"displayName\":\"Streamer\"},"
		"\"permissions\":{\"allowed\":[\"chat\"],\"missing\":[],\"declined\":[],\"added\":[]}}");

	// Regular expressions, as UE 5.1 to 5.3 read every pattern.
	AddExpectedError(
		TEXT("Tentacle: OnChannelFollow on the Twitch component won't fire: it needs the \"Follows\" permission on Twitch, which this account hasn't allowed\\. Sign in to Twitch again with it turned on\\."),
		EAutomationExpectedErrorFlags::Contains, 1);
	AddExpectedError(
		TEXT("Tentacle: OnFollow won't fire for Twitch: it needs the \"Follows\" permission on Twitch"),
		EAutomationExpectedErrorFlags::Contains, 1);
	TclTest::ReceiveConnectionsMessage(Tentacle, TEXT("Connections_Status"), Status);
	// The same report again says nothing new.
	TclTest::ReceiveConnectionsMessage(Tentacle, TEXT("Connections_Status"), Status);
	return true;
}

/** Every permission is sent by the id the generated reader reads it from. */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclPermissionsIdsTest,
	"Tentacle.Permissions.EveryPermissionRoundTripsItsId",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclPermissionsIdsTest::RunTest(const FString& Parameters)
{
	const UEnum* Enum = StaticEnum<ETclPlatformPermission>();
	// The last entry is UHT's own _MAX.
	for (int32 Index = 0; Index < Enum->NumEnums() - 1; ++Index)
	{
		const ETclPlatformPermission Permission = static_cast<ETclPlatformPermission>(Enum->GetValueByIndex(Index));
		const FString Id = TclEnumUtils::PlatformPermissionToString(Permission);
		TestTrue(*FString::Printf(TEXT("%s reads back"), *Id), StringToETclPlatformPermission(Id) == Permission);
	}
	TestEqual(TEXT("a two-word name"), TclEnumUtils::PlatformPermissionToString(ETclPlatformPermission::PollsManage), FString(TEXT("polls_manage")));
	return true;
}

/** With Custom Permissions on, the Embedded settings tell the core what a sign-in may ask for. */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclPermissionsEmbeddedOptionsTest,
	"Tentacle.Permissions.CustomPermissionsReachTheCore",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclPermissionsEmbeddedOptionsTest::RunTest(const FString& Parameters)
{
	FTclEmbeddedOptions Options;
	Options.TwitchPermissions.Required = { ETclPlatformPermission::ChannelPoints };
	TestFalse(TEXT("the lists count only with Custom Permissions on"), TclTest::ParseObject(Options.ToConfigJson())->HasField(TEXT("permissions")));

	Options.bCustomPermissions = true;
	Options.TwitchPermissions.Optional = { ETclPlatformPermission::Polls };
	const TSharedPtr<FJsonObject> Permissions = TclTest::ObjectField(TclTest::ParseObject(Options.ToConfigJson()), TEXT("permissions"));
	const TSharedPtr<FJsonObject> Twitch = TclTest::ObjectField(Permissions, TEXT("twitch"));
	const TSharedPtr<FJsonObject> Kick = TclTest::ObjectField(Permissions, TEXT("kick"));
	TestEqual(TEXT("Twitch's required"), Ids(Twitch, TEXT("required")), TArray<FString>{ TEXT("channel_points") });
	TestEqual(TEXT("Twitch's optional"), Ids(Twitch, TEXT("optional")), TArray<FString>{ TEXT("polls") });
	TestTrue(TEXT("Kick's, empty"), Kick.IsValid() && Kick->HasField(TEXT("optional")) && Ids(Kick, TEXT("optional")).IsEmpty());

	Options.YouTubePermissions.Optional = { ETclPlatformPermission::Subscriptions };
	const TSharedPtr<FJsonObject> YouTube = TclTest::ObjectField(TclTest::ObjectField(TclTest::ParseObject(Options.ToConfigJson()), TEXT("permissions")), TEXT("youtube"));
	TestEqual(TEXT("YouTube's optional"), Ids(YouTube, TEXT("optional")), TArray<FString>{ TEXT("subscriptions") });
	TestTrue(TEXT("YouTube's required, empty"), YouTube.IsValid() && YouTube->HasField(TEXT("required")) && Ids(YouTube, TEXT("required")).IsEmpty());

	FTclEmbeddedOptions Other = Options;
	TestTrue(TEXT("equal options"), Other == Options);
	Other.KickPermissions.Optional = { ETclPlatformPermission::ModerateChat };
	TestTrue(TEXT("a changed policy"), Other != Options);
	Other = Options;
	Other.YouTubePermissions.Required = { ETclPlatformPermission::Bans };
	TestTrue(TEXT("a changed YouTube policy"), Other != Options);
	return true;
}

/** The Sign In node asks for the permissions it is given. */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclPermissionsSignInTest,
	"Tentacle.Permissions.SignInAsksForThePermissionsGiven",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclPermissionsSignInTest::RunTest(const FString& Parameters)
{
	TclTest::FWorld World;
	if (!TestNotNull(TEXT("test world"), World.Get())) return false;
	ATentacle* Tentacle = TclTest::SpawnTentacle(World.Get(), ETclTentacleMode::Embedded);
	TclTest::FSentMessages Sent(Tentacle);

	UTclSignInAction* Action = UTclSignInAction::SignIn(World.Get(), ETclStreamPlatform::Kick, { ETclPlatformPermission::ModerateChat }, false);
	Action->Activate();

	TestEqual(TEXT("Connect"), Sent.Type(0), FString(TEXT("Connections_Connect")));
	TestEqual(TEXT("asking for them"), Ids(Sent.Data(0), TEXT("permissions")), TArray<FString>{ TEXT("moderate_chat") });
	TclTest::ReceiveConnectionsMessage(Tentacle, TEXT("Connections_Result"), TEXT("{\"platform\":\"kick\",\"outcome\":\"cancelled\"}"));
	return true;
}

#endif
