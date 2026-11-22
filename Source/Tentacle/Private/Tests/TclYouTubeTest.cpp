// © 2025 Eldritch One. All rights reserved.

#include "Misc/AutomationTest.h"

#if WITH_DEV_AUTOMATION_TESTS

#include "UObject/Package.h"
#include "Base/Tentacle.h"
#include "Base/Tentacle_Connections.h"
#include "Base/Tentacle_Stream.h"
#include "Base/Tentacle_YouTube.h"
#include "Base/TclViewer.h"
#include "Sdk/TclMsg_ServerToClient_StreamEvent.h"
#include "Sdk/TclPlatformConnection.h"
#include "Sdk/TclPlatformConnectionAccount.h"
#include "Sdk/TclStreamEvent_Anywhere_ChatMessage.h"
#include "Sdk/TclStreamEvent_Anywhere_Donation.h"
#include "Tests/TclTestDoubles.h"
#include "Tests/TclTestSupport.h"
#include "Utilities/TclEnumUtils.h"

// YouTube as a stream platform: its component carries every kind under
// YouTube's own names, the Tentacle actor its cross-platform view of the kinds
// that have one, and the deprecated Stream component, which predates YouTube,
// nothing at all.

namespace
{
	/** Parse and hand a Stream_Event message to the actor, the way a received message arrives. */
	void Deliver(ATentacle* Tentacle, const FString& EventJson, const FString& ViewerJson = FString())
	{
		auto* Msg = TclTest::ParseMessage<UTclMsg_ServerToClient_StreamEvent>(Tentacle, TclTest::StreamEventMessage(EventJson, ViewerJson));
		check(Msg);
		Tentacle->HandleStreamEvent(Msg);
	}

	/** Every stream delegate a YouTube event could reach, on every surface, recorded. */
	void BindEverything(ATentacle* Tentacle, UTclTestRecorder* Recorder)
	{
		Tentacle->OnStreamEvent.AddDynamic(Recorder, &UTclTestRecorder::Root_OnStreamEvent);
		Tentacle->OnChatMessage.AddDynamic(Recorder, &UTclTestRecorder::Root_OnChatMessage);
		Tentacle->OnChatCommand.AddDynamic(Recorder, &UTclTestRecorder::Root_OnChatCommand);
		Tentacle->OnBan.AddDynamic(Recorder, &UTclTestRecorder::Root_OnBan);
		Tentacle->OnDonation.AddDynamic(Recorder, &UTclTestRecorder::Root_OnDonation);
		Tentacle->OnSubscription.AddDynamic(Recorder, &UTclTestRecorder::Root_OnSubscription);
		Tentacle->OnSubscriptionGift.AddDynamic(Recorder, &UTclTestRecorder::Root_OnSubscriptionGift);
		Tentacle->OnSubscriptionRenewal.AddDynamic(Recorder, &UTclTestRecorder::Root_OnSubscriptionRenewal);

		UTentacle_YouTube* YouTube = Tentacle->YouTube;
		YouTube->OnChatEnded.AddDynamic(Recorder, &UTclTestRecorder::YouTube_OnChatEnded);
		YouTube->OnGiftMembershipReceived.AddDynamic(Recorder, &UTclTestRecorder::YouTube_OnGiftMembershipReceived);
		YouTube->OnMemberMilestoneChat.AddDynamic(Recorder, &UTclTestRecorder::YouTube_OnMemberMilestoneChat);
		YouTube->OnMembershipGifting.AddDynamic(Recorder, &UTclTestRecorder::YouTube_OnMembershipGifting);
		YouTube->OnMessageDeleted.AddDynamic(Recorder, &UTclTestRecorder::YouTube_OnMessageDeleted);
		YouTube->OnNewSponsor.AddDynamic(Recorder, &UTclTestRecorder::YouTube_OnNewSponsor);
		YouTube->OnSponsorOnlyModeEnded.AddDynamic(Recorder, &UTclTestRecorder::YouTube_OnSponsorOnlyModeEnded);
		YouTube->OnSponsorOnlyModeStarted.AddDynamic(Recorder, &UTclTestRecorder::YouTube_OnSponsorOnlyModeStarted);
		YouTube->OnSuperChat.AddDynamic(Recorder, &UTclTestRecorder::YouTube_OnSuperChat);
		YouTube->OnSuperSticker.AddDynamic(Recorder, &UTclTestRecorder::YouTube_OnSuperSticker);
		YouTube->OnTextMessage.AddDynamic(Recorder, &UTclTestRecorder::YouTube_OnTextMessage);
		YouTube->OnUserBanned.AddDynamic(Recorder, &UTclTestRecorder::YouTube_OnUserBanned);

		// The deprecated component's catch-alls, which must hear none of it.
		Tentacle->Stream->OnEvent_Anywhere.AddDynamic(Recorder, &UTclTestRecorder::OnEvent_Anywhere);
		Tentacle->Stream->OnEvent_Twitch.AddDynamic(Recorder, &UTclTestRecorder::OnEvent_Twitch);
		Tentacle->Stream->OnEvent_Kick.AddDynamic(Recorder, &UTclTestRecorder::OnEvent_Kick);
	}

	const TCHAR* DonationView = TEXT("\"$donorUserId\":\"UC-viewer\",\"$donorUserName\":\"Deadsun\",\"$amount\":5,\"$message\":\"Great stream\"");
	const TCHAR* SubscriberView = TEXT("\"$subscriberUserId\":\"UC-viewer\",\"$subscriberUserName\":\"Deadsun\"");
	const TCHAR* GifterView = TEXT("\"$gifterUserId\":\"UC-viewer\",\"$gifterUserName\":\"Deadsun\",\"$total\":5");
	const TCHAR* BanView = TEXT("\"$bannedUserId\":\"UC-banned\",\"$bannedUserName\":\"Banned\",\"$reason\":\"\"");

	const TCHAR* SuperChatSnippet =
		TEXT("\"superChatDetails\":{\"amountMicros\":\"5000000\",\"currency\":\"USD\",\"amountDisplayString\":\"$5.00\",\"tier\":2}");
	const TCHAR* SuperStickerSnippet =
		TEXT("\"superStickerDetails\":{\"superStickerMetadata\":{\"stickerId\":\"s\",\"altText\":\"A party hat\",\"language\":\"en\"},")
		TEXT("\"amountMicros\":\"5000000\",\"currency\":\"USD\",\"amountDisplayString\":\"$5.00\",\"tier\":2}");
	const TCHAR* NewSponsorSnippet = TEXT("\"newSponsorDetails\":{\"memberLevelName\":\"Bronze\",\"isUpgrade\":false}");
	const TCHAR* MilestoneSnippet = TEXT("\"memberMilestoneChatDetails\":{\"memberMonth\":3,\"memberLevelName\":\"Bronze\"}");
	const TCHAR* GiftingSnippet = TEXT("\"membershipGiftingDetails\":{\"giftMembershipsCount\":5,\"giftMembershipsLevelName\":\"Bronze\"}");
	const TCHAR* GiftReceivedSnippet =
		TEXT("\"giftMembershipReceivedDetails\":{\"memberLevelName\":\"Bronze\",\"gifterChannelId\":\"UC-gifter\",\"associatedMembershipGiftingMessageId\":\"m-1\"}");
	const TCHAR* BannedSnippet =
		TEXT("\"userBannedDetails\":{\"bannedUserDetails\":{\"channelId\":\"UC-banned\",\"channelUrl\":\"\",\"displayName\":\"Banned\",\"profileImageUrl\":\"\"},\"banType\":\"permanent\"}");
	const TCHAR* DeletedSnippet = TEXT("\"messageDeletedDetails\":{\"deletedMessageId\":\"m-1\"}");
}

/**
 * Every YouTube kind fires the entry point's catch-all, then the YouTube
 * component's own delegate, then the entry point's cross-platform view where
 * the kind has one, with the same cached viewer on each. The deprecated Stream
 * component hears none of it.
 */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclYouTubeEveryKindTest,
	"Tentacle.YouTube.EveryKindFiresItsDelegateThenTheCrossPlatformView",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclYouTubeEveryKindTest::RunTest(const FString& Parameters)
{
	ATentacle* Tentacle = NewObject<ATentacle>(GetTransientPackage());
	UTclTestRecorder* Recorder = NewObject<UTclTestRecorder>(GetTransientPackage());
	BindEverything(Tentacle, Recorder);
	const FString Deadsun = TclTest::YouTubeViewerJson(TEXT("viewer-1"), TEXT("Deadsun"));

	struct FCase
	{
		const TCHAR* Label;
		FString EventJson;
		FString Expected;
	};
	const TArray<FCase> WithViewer = {
		{ TEXT("Text Message"), TclTest::YouTubeTextMessageEventJson(TEXT("evt-1"), TEXT("hello")), TEXT("YouTube_OnTextMessage, Root_OnChatMessage") },
		{ TEXT("Text Message with a command"), TclTest::YouTubeTextMessageEventJson(TEXT("evt-2"), TEXT("!join"), TEXT("join")), TEXT("YouTube_OnTextMessage, Root_OnChatCommand") },
		{ TEXT("Super Chat"), TclTest::YouTubeEventJson(TEXT("superChatEvent"), TEXT("evt-3"), SuperChatSnippet, DonationView), TEXT("YouTube_OnSuperChat, Root_OnDonation") },
		{ TEXT("Super Sticker"), TclTest::YouTubeEventJson(TEXT("superStickerEvent"), TEXT("evt-4"), SuperStickerSnippet, DonationView), TEXT("YouTube_OnSuperSticker, Root_OnDonation") },
		{ TEXT("New Sponsor"), TclTest::YouTubeEventJson(TEXT("newSponsorEvent"), TEXT("evt-5"), NewSponsorSnippet, SubscriberView), TEXT("YouTube_OnNewSponsor, Root_OnSubscription") },
		{ TEXT("Member Milestone Chat"), TclTest::YouTubeEventJson(TEXT("memberMilestoneChatEvent"), TEXT("evt-6"), MilestoneSnippet, SubscriberView), TEXT("YouTube_OnMemberMilestoneChat, Root_OnSubscriptionRenewal") },
		{ TEXT("Membership Gifting"), TclTest::YouTubeEventJson(TEXT("membershipGiftingEvent"), TEXT("evt-7"), GiftingSnippet, GifterView), TEXT("YouTube_OnMembershipGifting, Root_OnSubscriptionGift") },
		{ TEXT("Gift Membership Received"), TclTest::YouTubeEventJson(TEXT("giftMembershipReceivedEvent"), TEXT("evt-8"), GiftReceivedSnippet), TEXT("YouTube_OnGiftMembershipReceived") },
		{ TEXT("User Banned"), TclTest::YouTubeEventJson(TEXT("userBannedEvent"), TEXT("evt-9"), BannedSnippet, BanView), TEXT("YouTube_OnUserBanned, Root_OnBan") },
	};
	for (const FCase& Case : WithViewer)
	{
		Recorder->Calls.Reset();
		Deliver(Tentacle, Case.EventJson, Deadsun);
		TestEqual(FString::Printf(TEXT("%s: firing order"), Case.Label), FString::Join(Recorder->Names(), TEXT(", ")),
			FString(TEXT("Root_OnStreamEvent, ")) + Case.Expected);

		bool bFound = false;
		const UTclViewer* Viewer = Tentacle->FindViewerById(TEXT("viewer-1"), bFound);
		for (const FTclRecordedCall& Call : Recorder->Calls)
			TestTrue(FString::Printf(TEXT("%s: %s carries the cached viewer"), Case.Label, *Call.Name), Viewer != nullptr && Call.Viewer.Get() == Viewer);
	}

	// What describes the chat itself rather than a person passes no viewer.
	const TArray<FCase> WithoutViewer = {
		{ TEXT("Message Deleted"), TclTest::YouTubeEventJson(TEXT("messageDeletedEvent"), TEXT("evt-10"), DeletedSnippet), TEXT("YouTube_OnMessageDeleted") },
		{ TEXT("Chat Ended"), TclTest::YouTubeEventJson(TEXT("chatEndedEvent"), TEXT("evt-11")), TEXT("YouTube_OnChatEnded") },
		{ TEXT("Sponsor Only Mode Started"), TclTest::YouTubeEventJson(TEXT("sponsorOnlyModeStartedEvent"), TEXT("evt-12")), TEXT("YouTube_OnSponsorOnlyModeStarted") },
		{ TEXT("Sponsor Only Mode Ended"), TclTest::YouTubeEventJson(TEXT("sponsorOnlyModeEndedEvent"), TEXT("evt-13")), TEXT("YouTube_OnSponsorOnlyModeEnded") },
	};
	for (const FCase& Case : WithoutViewer)
	{
		Recorder->Calls.Reset();
		Deliver(Tentacle, Case.EventJson);
		TestEqual(FString::Printf(TEXT("%s: firing order"), Case.Label), FString::Join(Recorder->Names(), TEXT(", ")),
			FString(TEXT("Root_OnStreamEvent, ")) + Case.Expected);
	}
	return true;
}

/** A Super Chat and a Super Sticker both reach On Donation, saying which platform they came from. */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclYouTubeDonationViewTest,
	"Tentacle.YouTube.TheCrossPlatformViewSaysItCameFromYouTube",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclYouTubeDonationViewTest::RunTest(const FString& Parameters)
{
	ATentacle* Tentacle = NewObject<ATentacle>(GetTransientPackage());
	UTclTestRecorder* Recorder = NewObject<UTclTestRecorder>(GetTransientPackage());
	Tentacle->OnDonation.AddDynamic(Recorder, &UTclTestRecorder::Root_OnDonation);
	Tentacle->OnChatCommand.AddDynamic(Recorder, &UTclTestRecorder::Root_OnChatCommand);

	Deliver(Tentacle, TclTest::YouTubeEventJson(TEXT("superChatEvent"), TEXT("evt-1"), SuperChatSnippet, DonationView));
	Deliver(Tentacle, TclTest::YouTubeTextMessageEventJson(TEXT("evt-2"), TEXT("!join now"), TEXT("join")));

	const FTclRecordedCall* Donation = Recorder->Find(TEXT("Root_OnDonation"));
	if (!TestNotNull(TEXT("On Donation fires"), Donation)) return false;
	const UTclStreamEvent_Anywhere_Donation* View = Cast<UTclStreamEvent_Anywhere_Donation>(Donation->Event.Get());
	if (!TestNotNull(TEXT("with its cross-platform view"), View)) return false;
	TestTrue(TEXT("from YouTube"), View->IsFromYouTube());
	TestEqual(TEXT("the donor"), View->DonorUserName, FString(TEXT("Deadsun")));
	TestEqual(TEXT("the amount"), View->Amount, 5);

	const FTclRecordedCall* Command = Recorder->Find(TEXT("Root_OnChatCommand"));
	if (!TestNotNull(TEXT("On Chat Command fires"), Command)) return false;
	const UTclStreamEvent_Anywhere_ChatMessage* Chat = Cast<UTclStreamEvent_Anywhere_ChatMessage>(Command->Event.Get());
	if (!TestNotNull(TEXT("with its cross-platform view"), Chat)) return false;
	TestEqual(TEXT("the command"), Chat->Command, FString(TEXT("join")));
	TestTrue(TEXT("from YouTube"), Chat->IsFromYouTube());
	bool bSuccess = false;
	TestNotNull(TEXT("which reaches YouTube's own event"), Chat->GetYouTubeEvent(bSuccess));
	TestTrue(TEXT("reported as found"), bSuccess);
	return true;
}

/**
 * Send Chat Message on the YouTube component goes to YouTube alone, as the
 * streamer, and is refused locally past YouTube's own 200 characters, where
 * the entry point's send still takes 500 for the other platforms.
 */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclYouTubeChatSendTest,
	"Tentacle.YouTube.SendChatMessageGoesToYouTubeUpToItsLimit",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclYouTubeChatSendTest::RunTest(const FString& Parameters)
{
	TestEqual(TEXT("YouTube's limit"), UTentacle_YouTube::ChatMessageMaxLength, 200);

	ATentacle* Tentacle = NewObject<ATentacle>(GetTransientPackage());
	TclTest::FSentMessages Sent(Tentacle);

	Tentacle->YouTube->SendChatMessage(TEXT("hi youtube"));
	if (!TestEqual(TEXT("one send"), Sent.Num(), 1)) return false;
	TestEqual(TEXT("a chat message"), Sent.Type(0), FString(TEXT("Stream_SendChatMessage")));
	TestEqual(TEXT("with its text"), TclTest::StringField(Sent.Data(0), TEXT("message")), FString(TEXT("hi youtube")));
	TestEqual(TEXT("to YouTube alone"), TclTest::StringField(Sent.Data(0), TEXT("platform")), FString(TEXT("youtube")));
	TestFalse(TEXT("as the streamer"), Sent.Data(0)->GetBoolField(TEXT("isBot")));
	TestFalse(TEXT("mentioning nobody"), Sent.Data(0)->HasField(TEXT("viewerId")));

	Sent.Reset();
	Tentacle->YouTube->SendChatMessage(FString());
	Tentacle->YouTube->SendChatMessage(FString::ChrN(UTentacle_YouTube::ChatMessageMaxLength + 1, TEXT('a')));
	TestEqual(TEXT("empty and over-long are refused"), Sent.Num(), 0);

	Tentacle->YouTube->SendChatMessage(FString::ChrN(UTentacle_YouTube::ChatMessageMaxLength, TEXT('a')));
	TestEqual(TEXT("a message at the limit is sent"), Sent.Num(), 1);

	Tentacle->SendChatMessage(FString::ChrN(UTentacle_YouTube::ChatMessageMaxLength + 1, TEXT('a')));
	TestEqual(TEXT("the entry point keeps its own limit"), Sent.Num(), 2);
	return true;
}

/**
 * A viewer's YouTube profile, each accessor reading it as of their newest
 * message, with nothing to answer for a viewer who has none.
 */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclYouTubeViewerAccessorsTest,
	"Tentacle.YouTube.ViewerReadsItsYouTubeProfile",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclYouTubeViewerAccessorsTest::RunTest(const FString& Parameters)
{
	ATentacle* Tentacle = NewObject<ATentacle>(GetTransientPackage());
	const UTclViewer* Deadsun = Tentacle->UpsertViewer(TclTest::ParseObject(TclTest::YouTubeViewerJson(TEXT("viewer-1"), TEXT("Deadsun"), true, true)));
	if (!TestNotNull(TEXT("a viewer"), Deadsun)) return false;

	TestTrue(TEXT("has YouTube data"), Deadsun->HasYouTubeData());
	TestEqual(TEXT("the channel id"), Deadsun->GetId_YouTube(), FString(TEXT("UC-viewer-1")));
	TestEqual(TEXT("the channel page"), Deadsun->GetChannelUrl_YouTube(), FString(TEXT("https://www.youtube.com/channel/UC-viewer-1")));
	TestEqual(TEXT("the display name"), Deadsun->GetDisplayName_YouTube(), FString(TEXT("Deadsun")));
	TestEqual(TEXT("the picture"), Deadsun->GetProfileImageUrl_YouTube(), FString(TEXT("https://yt3.ggpht.com/viewer-1")));
	TestTrue(TEXT("verified"), Deadsun->IsVerified_YouTube());
	TestTrue(TEXT("a moderator"), Deadsun->IsModerator_YouTube());
	TestTrue(TEXT("a member"), Deadsun->IsSubscriber_YouTube());

	TestEqual(TEXT("the user name falls back to YouTube's display name"), Deadsun->GetUserName(), FString(TEXT("Deadsun")));
	TestEqual(TEXT("and so does the display name"), Deadsun->GetDisplayName(), FString(TEXT("Deadsun")));
	TestTrue(TEXT("a moderator on any platform"), Deadsun->IsModerator());
	TestTrue(TEXT("a subscriber on any platform"), Deadsun->IsSubscriber());
	TestFalse(TEXT("YouTube has no broadcaster here"), Deadsun->IsBroadcaster());
	TestFalse(TEXT("or VIP"), Deadsun->IsVip());

	const UTclViewer* Member = Tentacle->UpsertViewer(TclTest::ParseObject(TclTest::YouTubeViewerJson(TEXT("viewer-2"), TEXT("Member"), false, true)));
	if (!TestNotNull(TEXT("a member"), Member)) return false;
	TestFalse(TEXT("a member is not a moderator"), Member->IsModerator_YouTube());

	const UTclViewer* OnTwitch = Tentacle->UpsertViewer(TclTest::ParseObject(TclTest::TwitchViewerJson(TEXT("viewer-3"), TEXT("Alice"))));
	if (!TestNotNull(TEXT("a Twitch viewer"), OnTwitch)) return false;
	TestFalse(TEXT("no YouTube data"), OnTwitch->HasYouTubeData());
	TestEqual(TEXT("no channel id"), OnTwitch->GetId_YouTube(), FString());
	TestEqual(TEXT("no channel page"), OnTwitch->GetChannelUrl_YouTube(), FString());
	TestEqual(TEXT("no display name"), OnTwitch->GetDisplayName_YouTube(), FString());
	TestEqual(TEXT("no picture"), OnTwitch->GetProfileImageUrl_YouTube(), FString());
	TestFalse(TEXT("not verified"), OnTwitch->IsVerified_YouTube());
	TestFalse(TEXT("not a moderator"), OnTwitch->IsModerator_YouTube());
	TestFalse(TEXT("not a member"), OnTwitch->IsSubscriber_YouTube());
	return true;
}

/** Twitch's name, then Kick's, come before YouTube's: a viewer known on several keeps the name they always had. */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclYouTubeViewerNamePrecedenceTest,
	"Tentacle.YouTube.TwitchAndKickNamesComeBeforeYouTubes",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclYouTubeViewerNamePrecedenceTest::RunTest(const FString& Parameters)
{
	// A viewer known on several platforms: the Kick and Twitch profiles spliced
	// into the YouTube payload.
	const FString YouTube = TclTest::YouTubeViewerJson(TEXT("viewer-1"), TEXT("Deadsun"));
	const FString Kick = TclTest::KickViewerJson(TEXT("viewer-1"), TEXT("kickname"));
	const FString Twitch = TclTest::TwitchViewerJson(TEXT("viewer-1"), TEXT("TwitchName"));
	const TSharedPtr<FJsonObject> Both = TclTest::ParseObject(YouTube);
	if (!TestTrue(TEXT("the payload parses"), Both.IsValid())) return false;
	Both->SetObjectField(TEXT("kick"), TclTest::ObjectField(TclTest::ParseObject(Kick), TEXT("kick")));

	ATentacle* Tentacle = NewObject<ATentacle>(GetTransientPackage());
	const UTclViewer* Viewer = Tentacle->UpsertViewer(Both);
	if (!TestNotNull(TEXT("a viewer"), Viewer)) return false;
	TestEqual(TEXT("Kick's name before YouTube's"), Viewer->GetUserName(), FString(TEXT("kickname")));

	Both->SetObjectField(TEXT("twitch"), TclTest::ObjectField(TclTest::ParseObject(Twitch), TEXT("twitch")));
	const UTclViewer* Again = Tentacle->UpsertViewer(Both);
	if (!TestNotNull(TEXT("the same viewer"), Again)) return false;
	TestEqual(TEXT("Twitch's before both"), Again->GetUserName(), FString(TEXT("twitchname")));
	return true;
}

/** A YouTube connection is filed under YouTube rather than the enum's first value, and the name reads back. */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclYouTubeConnectionTest,
	"Tentacle.YouTube.ConnectionIsFiledUnderYouTube",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclYouTubeConnectionTest::RunTest(const FString& Parameters)
{
	TestTrue(TEXT("the platform reads"), TclEnumUtils::StreamPlatformFromString(TEXT("youtube")) == ETclStreamPlatform::YouTube);
	TestEqual(TEXT("and reads back"), TclEnumUtils::StreamPlatformToString(ETclStreamPlatform::YouTube), FString(TEXT("youtube")));

	TclTest::FWorld World;
	if (!TestNotNull(TEXT("test world"), World.Get())) return false;
	ATclTestTentacle* Tentacle = World.Get()->SpawnActor<ATclTestTentacle>();
	Tentacle->EditorMode = Tentacle->BuildMode = ETclTentacleMode::Embedded;
	Tentacle->bAutoConnect = false;
	Tentacle->DispatchBeginPlay();

	Tentacle->ReceiveForTest(TEXT(
		"{\"type\":\"Connections_Status\",\"data\":{\"platform\":\"youtube\",\"status\":\"connected\",\"needsReconnect\":false,\"missingPermissions\":false,"
		"\"account\":{\"userId\":\"UC-streamer\",\"login\":\"streamer\",\"displayName\":\"Streamer\"}}}"));

	bool bFound = false;
	const UTclPlatformConnection* YouTube = Tentacle->Connections->GetConnection(ETclStreamPlatform::YouTube, bFound);
	if (TestTrue(TEXT("YouTube's connection is kept"), bFound && YouTube != nullptr && YouTube->Account != nullptr))
		TestEqual(TEXT("with its account"), YouTube->Account->DisplayName, FString(TEXT("Streamer")));
	Tentacle->Connections->GetConnection(ETclStreamPlatform::Twitch, bFound);
	TestFalse(TEXT("and Twitch's is left alone"), bFound);

	TclTest::FSentMessages Sent(Tentacle);
	Tentacle->Connections->Connect(ETclStreamPlatform::YouTube);
	TestEqual(TEXT("Connect names YouTube"), TclTest::StringField(Sent.Data(0), TEXT("platform")), FString(TEXT("youtube")));
	return true;
}

#endif // WITH_DEV_AUTOMATION_TESTS
