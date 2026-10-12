// © 2025 Eldritch One. All rights reserved.

#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Enums/TclChatSendTarget.h"
#include "Utilities/TclDeduplicator.h"
#include "Sdk/TclStreamEventBase.h"
#include "Sdk/TclStreamEvent_Twitch_Base.h"
#include "Sdk/TclStreamEvent_Kick_Base.h"
#include "Sdk/TclStreamEvent_Anywhere_Ban.h"
#include "Sdk/TclStreamEvent_Anywhere_ChannelUpdate.h"
#include "Sdk/TclStreamEvent_Anywhere_ChatMessage.h"
#include "Sdk/TclStreamEvent_Anywhere_Donation.h"
#include "Sdk/TclStreamEvent_Anywhere_Follow.h"
#include "Sdk/TclStreamEvent_Anywhere_Redemption.h"
#include "Sdk/TclStreamEvent_Anywhere_Subscription.h"
#include "Sdk/TclStreamEvent_Anywhere_SubscriptionGift.h"
#include "Sdk/TclStreamEvent_Anywhere_SubscriptionRenewal.h"
#include "Sdk/TclStreamEvent_Kick_ChannelFollowed.h"
#include "Sdk/TclStreamEvent_Kick_ChannelRewardRedemptionUpdated.h"
#include "Sdk/TclStreamEvent_Kick_ChannelSubscriptionGifts.h"
#include "Sdk/TclStreamEvent_Kick_ChannelSubscriptionNew.h"
#include "Sdk/TclStreamEvent_Kick_ChannelSubscriptionRenewal.h"
#include "Sdk/TclStreamEvent_Kick_ChatMessage.h"
#include "Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h"
#include "Sdk/TclStreamEvent_Kick_LivestreamStatusUpdated.h"
#include "Sdk/TclStreamEvent_Kick_ModerationBanned.h"
#include "Sdk/TclStreamEvent_Twitch_AdBreakBegin.h"
#include "Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h"
#include "Sdk/TclStreamEvent_Twitch_Ban.h"
#include "Sdk/TclStreamEvent_Twitch_BitsUse.h"
#include "Sdk/TclStreamEvent_Twitch_ChannelUpdate.h"
#include "Sdk/TclStreamEvent_Twitch_CharityCampaignProgress.h"
#include "Sdk/TclStreamEvent_Twitch_CharityCampaignStart.h"
#include "Sdk/TclStreamEvent_Twitch_CharityCampaignStop.h"
#include "Sdk/TclStreamEvent_Twitch_CharityDonation.h"
#include "Sdk/TclStreamEvent_Twitch_ChatClear.h"
#include "Sdk/TclStreamEvent_Twitch_ChatClearUserMessages.h"
#include "Sdk/TclStreamEvent_Twitch_ChatMessage.h"
#include "Sdk/TclStreamEvent_Twitch_ChatMessageDelete.h"
#include "Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h"
#include "Sdk/TclStreamEvent_Twitch_Cheer.h"
#include "Sdk/TclStreamEvent_Twitch_Follow.h"
#include "Sdk/TclStreamEvent_Twitch_GoalBegin.h"
#include "Sdk/TclStreamEvent_Twitch_GoalEnd.h"
#include "Sdk/TclStreamEvent_Twitch_GoalProgress.h"
#include "Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h"
#include "Sdk/TclStreamEvent_Twitch_HypeTrainEnd.h"
#include "Sdk/TclStreamEvent_Twitch_HypeTrainProgress.h"
#include "Sdk/TclStreamEvent_Twitch_ModeratorAdd.h"
#include "Sdk/TclStreamEvent_Twitch_ModeratorRemove.h"
#include "Sdk/TclStreamEvent_Twitch_PollBegin.h"
#include "Sdk/TclStreamEvent_Twitch_PollEnd.h"
#include "Sdk/TclStreamEvent_Twitch_PollProgress.h"
#include "Sdk/TclStreamEvent_Twitch_PredictionBegin.h"
#include "Sdk/TclStreamEvent_Twitch_PredictionEnd.h"
#include "Sdk/TclStreamEvent_Twitch_PredictionLock.h"
#include "Sdk/TclStreamEvent_Twitch_PredictionProgress.h"
#include "Sdk/TclStreamEvent_Twitch_Raid.h"
#include "Sdk/TclStreamEvent_Twitch_RedemptionAdd.h"
#include "Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h"
#include "Sdk/TclStreamEvent_Twitch_RewardAdd.h"
#include "Sdk/TclStreamEvent_Twitch_RewardRemove.h"
#include "Sdk/TclStreamEvent_Twitch_RewardUpdate.h"
#include "Sdk/TclStreamEvent_Twitch_SharedChatBegin.h"
#include "Sdk/TclStreamEvent_Twitch_SharedChatEnd.h"
#include "Sdk/TclStreamEvent_Twitch_SharedChatUpdate.h"
#include "Sdk/TclStreamEvent_Twitch_ShieldModeBegin.h"
#include "Sdk/TclStreamEvent_Twitch_ShieldModeEnd.h"
#include "Sdk/TclStreamEvent_Twitch_ShoutoutCreate.h"
#include "Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h"
#include "Sdk/TclStreamEvent_Twitch_StreamOffline.h"
#include "Sdk/TclStreamEvent_Twitch_StreamOnline.h"
#include "Sdk/TclStreamEvent_Twitch_Subscription.h"
#include "Sdk/TclStreamEvent_Twitch_SubscriptionEnd.h"
#include "Sdk/TclStreamEvent_Twitch_SubscriptionGift.h"
#include "Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h"
#include "Sdk/TclStreamEvent_Twitch_SuspiciousUserMessage.h"
#include "Sdk/TclStreamEvent_Twitch_SuspiciousUserUpdate.h"
#include "Sdk/TclStreamEvent_Twitch_Unban.h"
#include "Sdk/TclStreamEvent_Twitch_UnbanRequestCreate.h"
#include "Sdk/TclStreamEvent_Twitch_UnbanRequestResolve.h"
#include "Sdk/TclStreamEvent_Twitch_UserUpdate.h"
#include "Sdk/TclStreamEvent_Twitch_VipAdd.h"
#include "Sdk/TclStreamEvent_Twitch_VipRemove.h"
#include "Sdk/TclStreamEvent_Twitch_WarningAcknowledge.h"
#include "Sdk/TclStreamEvent_Twitch_WarningSend.h"
#include "Sdk/TclStreamEvent_Twitch_WhisperMessage.h"
#include "Tentacle_Stream.generated.h"

class UTclViewer;
class UTclMsg_ServerToClient_StreamChatJoin;
class UTclMsg_ServerToClient_StreamEvent;

UCLASS(BlueprintType)
class TENTACLE_API UTentacle_Stream : public UActorComponent
{
	GENERATED_BODY()

	// Every event
	//
	// Catch-alls that fire ahead of the per-kind delegates: one for every stream
	// event, and one for every event of each platform. They take the events' base
	// classes, so a graph casts to the kind it wants - and still hears about kinds
	// this plugin version has no delegate for yet.
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnEvent_Anywhere, const UTclStreamEventBase*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnEvent_Twitch, const UTclStreamEvent_Twitch_Base*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnEvent_Kick, const UTclStreamEvent_Kick_Base*, Event, UTclViewer*, Viewer);

	// Stream (anywhere)
	//
	// One delegate per cross-platform event view. Events that identify a
	// specific viewer pass that viewer alongside the event; events that describe
	// the channel itself pass the event only.
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnChatJoin_Anywhere, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChatCommand_Anywhere, const UTclStreamEvent_Anywhere_ChatMessage*, ChatMessage, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChatMessage_Anywhere, const UTclStreamEvent_Anywhere_ChatMessage*, ChatMessage, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChatMessageWithEmojis_Anywhere, const UTclStreamEvent_Anywhere_ChatMessage*, ChatMessage, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChatMessageWithEmotes_Anywhere, const UTclStreamEvent_Anywhere_ChatMessage*, ChatMessage, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnBan_Anywhere, const UTclStreamEvent_Anywhere_Ban*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnChannelUpdate_Anywhere, const UTclStreamEvent_Anywhere_ChannelUpdate*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnDonation_Anywhere, const UTclStreamEvent_Anywhere_Donation*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnFollow_Anywhere, const UTclStreamEvent_Anywhere_Follow*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSubscription_Anywhere, const UTclStreamEvent_Anywhere_Subscription*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSubscriptionGift_Anywhere, const UTclStreamEvent_Anywhere_SubscriptionGift*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSubscriptionRenewal_Anywhere, const UTclStreamEvent_Anywhere_SubscriptionRenewal*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnRedemption_Anywhere, const UTclStreamEvent_Anywhere_Redemption*, Event, UTclViewer*, Viewer);

	// Kick
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChatCommand_Kick, const UTclStreamEvent_Kick_ChatMessage*, ChatMessage, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnChatJoin_Kick, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChatMessage_Kick, const UTclStreamEvent_Kick_ChatMessage*, ChatMessage, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChatMessageWithEmojis_Kick, const UTclStreamEvent_Kick_ChatMessage*, ChatMessage, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChatMessageWithEmotes_Kick, const UTclStreamEvent_Kick_ChatMessage*, ChatMessage, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChannelFollowed_Kick, const UTclStreamEvent_Kick_ChannelFollowed*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChannelRewardRedemptionUpdated_Kick, const UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChannelSubscriptionGifts_Kick, const UTclStreamEvent_Kick_ChannelSubscriptionGifts*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChannelSubscriptionNew_Kick, const UTclStreamEvent_Kick_ChannelSubscriptionNew*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChannelSubscriptionRenewal_Kick, const UTclStreamEvent_Kick_ChannelSubscriptionRenewal*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnLivestreamMetadataUpdated_Kick, const UTclStreamEvent_Kick_LivestreamMetadataUpdated*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnLivestreamStatusUpdated_Kick, const UTclStreamEvent_Kick_LivestreamStatusUpdated*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnModerationBanned_Kick, const UTclStreamEvent_Kick_ModerationBanned*, Event, UTclViewer*, Viewer);

	// Twitch
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChatCommand_Twitch, const UTclStreamEvent_Twitch_ChatMessage*, ChatMessage, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnChatJoin_Twitch, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChatMessage_Twitch, const UTclStreamEvent_Twitch_ChatMessage*, ChatMessage, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChatMessageWithEmojis_Twitch, const UTclStreamEvent_Twitch_ChatMessage*, ChatMessage, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChatMessageWithEmotes_Twitch, const UTclStreamEvent_Twitch_ChatMessage*, ChatMessage, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnAdBreakBegin_Twitch, const UTclStreamEvent_Twitch_AdBreakBegin*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnAutomaticRewardRedemptionAdd_Twitch, const UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnBan_Twitch, const UTclStreamEvent_Twitch_Ban*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnBitsUse_Twitch, const UTclStreamEvent_Twitch_BitsUse*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnChannelUpdate_Twitch, const UTclStreamEvent_Twitch_ChannelUpdate*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCharityCampaignProgress_Twitch, const UTclStreamEvent_Twitch_CharityCampaignProgress*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCharityCampaignStart_Twitch, const UTclStreamEvent_Twitch_CharityCampaignStart*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCharityCampaignStop_Twitch, const UTclStreamEvent_Twitch_CharityCampaignStop*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnCharityDonation_Twitch, const UTclStreamEvent_Twitch_CharityDonation*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnChatClear_Twitch, const UTclStreamEvent_Twitch_ChatClear*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChatClearUserMessages_Twitch, const UTclStreamEvent_Twitch_ChatClearUserMessages*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnChatMessageDelete_Twitch, const UTclStreamEvent_Twitch_ChatMessageDelete*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnChatSettingsUpdate_Twitch, const UTclStreamEvent_Twitch_ChatSettingsUpdate*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnCheer_Twitch, const UTclStreamEvent_Twitch_Cheer*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnFollow_Twitch, const UTclStreamEvent_Twitch_Follow*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnGoalBegin_Twitch, const UTclStreamEvent_Twitch_GoalBegin*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnGoalEnd_Twitch, const UTclStreamEvent_Twitch_GoalEnd*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnGoalProgress_Twitch, const UTclStreamEvent_Twitch_GoalProgress*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnHypeTrainBegin_Twitch, const UTclStreamEvent_Twitch_HypeTrainBegin*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnHypeTrainEnd_Twitch, const UTclStreamEvent_Twitch_HypeTrainEnd*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnHypeTrainProgress_Twitch, const UTclStreamEvent_Twitch_HypeTrainProgress*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnModeratorAdd_Twitch, const UTclStreamEvent_Twitch_ModeratorAdd*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnModeratorRemove_Twitch, const UTclStreamEvent_Twitch_ModeratorRemove*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPollBegin_Twitch, const UTclStreamEvent_Twitch_PollBegin*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPollEnd_Twitch, const UTclStreamEvent_Twitch_PollEnd*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPollProgress_Twitch, const UTclStreamEvent_Twitch_PollProgress*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPredictionBegin_Twitch, const UTclStreamEvent_Twitch_PredictionBegin*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPredictionEnd_Twitch, const UTclStreamEvent_Twitch_PredictionEnd*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPredictionLock_Twitch, const UTclStreamEvent_Twitch_PredictionLock*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPredictionProgress_Twitch, const UTclStreamEvent_Twitch_PredictionProgress*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnRaid_Twitch, const UTclStreamEvent_Twitch_Raid*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnRaidEnded_Twitch);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnRedemptionAdd_Twitch, const UTclStreamEvent_Twitch_RedemptionAdd*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnRedemptionUpdate_Twitch, const UTclStreamEvent_Twitch_RedemptionUpdate*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnRewardAdd_Twitch, const UTclStreamEvent_Twitch_RewardAdd*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnRewardRemove_Twitch, const UTclStreamEvent_Twitch_RewardRemove*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnRewardUpdate_Twitch, const UTclStreamEvent_Twitch_RewardUpdate*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSharedChatBegin_Twitch, const UTclStreamEvent_Twitch_SharedChatBegin*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSharedChatEnd_Twitch, const UTclStreamEvent_Twitch_SharedChatEnd*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSharedChatUpdate_Twitch, const UTclStreamEvent_Twitch_SharedChatUpdate*, Event);
	// The app resolves the acting moderator as the row's viewer for both shield-mode
	// events, so by convention these would take (Event, Viewer). They shipped as
	// OneParam in v1.0.1 and widening a delegate breaks every Blueprint graph already
	// bound to it, so the shipped signature stays. Read the moderator off the event.
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnShieldModeBegin_Twitch, const UTclStreamEvent_Twitch_ShieldModeBegin*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnShieldModeEnd_Twitch, const UTclStreamEvent_Twitch_ShieldModeEnd*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnShoutoutCreate_Twitch, const UTclStreamEvent_Twitch_ShoutoutCreate*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnShoutoutReceive_Twitch, const UTclStreamEvent_Twitch_ShoutoutReceive*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnStreamOffline_Twitch, const UTclStreamEvent_Twitch_StreamOffline*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnStreamOnline_Twitch, const UTclStreamEvent_Twitch_StreamOnline*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSubscription_Twitch, const UTclStreamEvent_Twitch_Subscription*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSubscriptionEnd_Twitch, const UTclStreamEvent_Twitch_SubscriptionEnd*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSubscriptionGift_Twitch, const UTclStreamEvent_Twitch_SubscriptionGift*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSubscriptionMessage_Twitch, const UTclStreamEvent_Twitch_SubscriptionMessage*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSuspiciousUserMessage_Twitch, const UTclStreamEvent_Twitch_SuspiciousUserMessage*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSuspiciousUserUpdate_Twitch, const UTclStreamEvent_Twitch_SuspiciousUserUpdate*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnUnban_Twitch, const UTclStreamEvent_Twitch_Unban*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnUnbanRequestCreate_Twitch, const UTclStreamEvent_Twitch_UnbanRequestCreate*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnUnbanRequestResolve_Twitch, const UTclStreamEvent_Twitch_UnbanRequestResolve*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnUserUpdate_Twitch, const UTclStreamEvent_Twitch_UserUpdate*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnVipAdd_Twitch, const UTclStreamEvent_Twitch_VipAdd*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnVipRemove_Twitch, const UTclStreamEvent_Twitch_VipRemove*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnWarningAcknowledge_Twitch, const UTclStreamEvent_Twitch_WarningAcknowledge*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnWarningSend_Twitch, const UTclStreamEvent_Twitch_WarningSend*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnWhisperMessage_Twitch, const UTclStreamEvent_Twitch_WhisperMessage*, Event, UTclViewer*, Viewer);

	// Subathon
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnFetchSubathonDonationsComplete_Twitch, float, Dollars, float, Goal, float, GoalProgress);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnFetchSubathonGiftedSubscriptionsComplete_Twitch, int32, Count, int32, Goal, float, GoalProgress);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnFetchSubathonSubscriptionsComplete_Twitch, int32, Count, int32, Goal, float, GoalProgress);

public:
	// Every event

	/**
	 * Fires for every stream event, whatever its platform or kind, including
	 * kinds this version of the plugin has no delegate of its own for. Cast
	 * Event to the event class you want to handle.
	 *
	 * For one event this fires first, then On Event (Twitch) or On Event (Kick),
	 * then the event's own delegate (for example On Follow (Twitch)), then its
	 * cross-platform view (for example On Follow (Anywhere)). Viewer is the
	 * viewer the event is about, or null for an event about the channel itself.
	 */
	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Event (Anywhere)"))
	FOnEvent_Anywhere OnEvent_Anywhere;

	/**
	 * Fires for every Twitch event, whatever its kind, right after On Event
	 * (Anywhere) and before the event's own delegate. Cast Event to the Twitch
	 * event class you want to handle. Viewer is null for an event about the
	 * channel itself.
	 */
	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Event (Twitch)"))
	FOnEvent_Twitch OnEvent_Twitch;

	/**
	 * Fires for every Kick event, whatever its kind, right after On Event
	 * (Anywhere) and before the event's own delegate. Cast Event to the Kick
	 * event class you want to handle. Viewer is null for an event about the
	 * channel itself.
	 */
	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Event (Kick)"))
	FOnEvent_Kick OnEvent_Kick;

	// Stream (anywhere)

	/**
	 * Fires when a viewer joins chat, on any platform. It fires right after the
	 * platform's own On Chat Join (Twitch) or On Chat Join (Kick).
	 */
	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Join (Anywhere)"))
	FOnChatJoin_Anywhere OnChatJoin_Anywhere;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Command (Anywhere)"))
	FOnChatCommand_Anywhere OnChatCommand_Anywhere;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Message (Anywhere)"))
	FOnChatMessage_Anywhere OnChatMessage_Anywhere;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Message With Emojis (Anywhere)"))
	FOnChatMessageWithEmojis_Anywhere OnChatMessageWithEmojis_Anywhere;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Message With Emotes (Anywhere)"))
	FOnChatMessageWithEmotes_Anywhere OnChatMessageWithEmotes_Anywhere;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Ban (Anywhere)"))
	FOnBan_Anywhere OnBan_Anywhere;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Channel Update (Anywhere)"))
	FOnChannelUpdate_Anywhere OnChannelUpdate_Anywhere;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Donation (Anywhere)"))
	FOnDonation_Anywhere OnDonation_Anywhere;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Follow (Anywhere)"))
	FOnFollow_Anywhere OnFollow_Anywhere;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Subscription (Anywhere)"))
	FOnSubscription_Anywhere OnSubscription_Anywhere;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Subscription Gift (Anywhere)"))
	FOnSubscriptionGift_Anywhere OnSubscriptionGift_Anywhere;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Subscription Renewal (Anywhere)"))
	FOnSubscriptionRenewal_Anywhere OnSubscriptionRenewal_Anywhere;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Redemption (Anywhere)"))
	FOnRedemption_Anywhere OnRedemption_Anywhere;

	// Kick
	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Command (Kick)"))
	FOnChatCommand_Kick OnChatCommand_Kick;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Join (Kick)"))
	FOnChatJoin_Kick OnChatJoin_Kick;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Message (Kick)"))
	FOnChatMessage_Kick OnChatMessage_Kick;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Message With Emojis (Kick)"))
	FOnChatMessageWithEmojis_Kick OnChatMessageWithEmojis_Kick;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Message With Emotes (Kick)"))
	FOnChatMessageWithEmotes_Kick OnChatMessageWithEmotes_Kick;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Channel Followed (Kick)"))
	FOnChannelFollowed_Kick OnChannelFollowed_Kick;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Channel Reward Redemption Updated (Kick)"))
	FOnChannelRewardRedemptionUpdated_Kick OnChannelRewardRedemptionUpdated_Kick;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Channel Subscription Gifts (Kick)"))
	FOnChannelSubscriptionGifts_Kick OnChannelSubscriptionGifts_Kick;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Channel Subscription New (Kick)"))
	FOnChannelSubscriptionNew_Kick OnChannelSubscriptionNew_Kick;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Channel Subscription Renewal (Kick)"))
	FOnChannelSubscriptionRenewal_Kick OnChannelSubscriptionRenewal_Kick;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Livestream Metadata Updated (Kick)"))
	FOnLivestreamMetadataUpdated_Kick OnLivestreamMetadataUpdated_Kick;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Livestream Status Updated (Kick)"))
	FOnLivestreamStatusUpdated_Kick OnLivestreamStatusUpdated_Kick;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Moderation Banned (Kick)"))
	FOnModerationBanned_Kick OnModerationBanned_Kick;

	// Twitch
	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Command (Twitch)"))
	FOnChatCommand_Twitch OnChatCommand_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Join (Twitch)"))
	FOnChatJoin_Twitch OnChatJoin_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Message (Twitch)"))
	FOnChatMessage_Twitch OnChatMessage_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Message With Emojis (Twitch)"))
	FOnChatMessageWithEmojis_Twitch OnChatMessageWithEmojis_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Message With Emotes (Twitch)"))
	FOnChatMessageWithEmotes_Twitch OnChatMessageWithEmotes_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Ad Break Begin (Twitch)"))
	FOnAdBreakBegin_Twitch OnAdBreakBegin_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Automatic Reward Redemption Add (Twitch)"))
	FOnAutomaticRewardRedemptionAdd_Twitch OnAutomaticRewardRedemptionAdd_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Ban (Twitch)"))
	FOnBan_Twitch OnBan_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Bits Use (Twitch)"))
	FOnBitsUse_Twitch OnBitsUse_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Channel Update (Twitch)"))
	FOnChannelUpdate_Twitch OnChannelUpdate_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Charity Campaign Progress (Twitch)"))
	FOnCharityCampaignProgress_Twitch OnCharityCampaignProgress_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Charity Campaign Start (Twitch)"))
	FOnCharityCampaignStart_Twitch OnCharityCampaignStart_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Charity Campaign Stop (Twitch)"))
	FOnCharityCampaignStop_Twitch OnCharityCampaignStop_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Charity Donation (Twitch)"))
	FOnCharityDonation_Twitch OnCharityDonation_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Clear (Twitch)"))
	FOnChatClear_Twitch OnChatClear_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Clear User Messages (Twitch)"))
	FOnChatClearUserMessages_Twitch OnChatClearUserMessages_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Message Delete (Twitch)"))
	FOnChatMessageDelete_Twitch OnChatMessageDelete_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Chat Settings Update (Twitch)"))
	FOnChatSettingsUpdate_Twitch OnChatSettingsUpdate_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Cheer (Twitch)"))
	FOnCheer_Twitch OnCheer_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Follow (Twitch)"))
	FOnFollow_Twitch OnFollow_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Goal Begin (Twitch)"))
	FOnGoalBegin_Twitch OnGoalBegin_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Goal End (Twitch)"))
	FOnGoalEnd_Twitch OnGoalEnd_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Goal Progress (Twitch)"))
	FOnGoalProgress_Twitch OnGoalProgress_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Hype Train Begin (Twitch)"))
	FOnHypeTrainBegin_Twitch OnHypeTrainBegin_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Hype Train End (Twitch)"))
	FOnHypeTrainEnd_Twitch OnHypeTrainEnd_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Hype Train Progress (Twitch)"))
	FOnHypeTrainProgress_Twitch OnHypeTrainProgress_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Moderator Add (Twitch)"))
	FOnModeratorAdd_Twitch OnModeratorAdd_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Moderator Remove (Twitch)"))
	FOnModeratorRemove_Twitch OnModeratorRemove_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Poll Begin (Twitch)"))
	FOnPollBegin_Twitch OnPollBegin_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Poll End (Twitch)"))
	FOnPollEnd_Twitch OnPollEnd_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Poll Progress (Twitch)"))
	FOnPollProgress_Twitch OnPollProgress_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Prediction Begin (Twitch)"))
	FOnPredictionBegin_Twitch OnPredictionBegin_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Prediction End (Twitch)"))
	FOnPredictionEnd_Twitch OnPredictionEnd_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Prediction Lock (Twitch)"))
	FOnPredictionLock_Twitch OnPredictionLock_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Prediction Progress (Twitch)"))
	FOnPredictionProgress_Twitch OnPredictionProgress_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Raid (Twitch)"))
	FOnRaid_Twitch OnRaid_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Raid Ended (Twitch)"))
	FOnRaidEnded_Twitch OnRaidEnded_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Redemption Add (Twitch)"))
	FOnRedemptionAdd_Twitch OnRedemptionAdd_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Redemption Update (Twitch)"))
	FOnRedemptionUpdate_Twitch OnRedemptionUpdate_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Reward Add (Twitch)"))
	FOnRewardAdd_Twitch OnRewardAdd_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Reward Remove (Twitch)"))
	FOnRewardRemove_Twitch OnRewardRemove_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Reward Update (Twitch)"))
	FOnRewardUpdate_Twitch OnRewardUpdate_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Shared Chat Begin (Twitch)"))
	FOnSharedChatBegin_Twitch OnSharedChatBegin_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Shared Chat End (Twitch)"))
	FOnSharedChatEnd_Twitch OnSharedChatEnd_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Shared Chat Update (Twitch)"))
	FOnSharedChatUpdate_Twitch OnSharedChatUpdate_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Shield Mode Begin (Twitch)"))
	FOnShieldModeBegin_Twitch OnShieldModeBegin_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Shield Mode End (Twitch)"))
	FOnShieldModeEnd_Twitch OnShieldModeEnd_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Shoutout Create (Twitch)"))
	FOnShoutoutCreate_Twitch OnShoutoutCreate_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Shoutout Receive (Twitch)"))
	FOnShoutoutReceive_Twitch OnShoutoutReceive_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Stream Offline (Twitch)"))
	FOnStreamOffline_Twitch OnStreamOffline_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Stream Online (Twitch)"))
	FOnStreamOnline_Twitch OnStreamOnline_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Subscription (Twitch)"))
	FOnSubscription_Twitch OnSubscription_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Subscription End (Twitch)"))
	FOnSubscriptionEnd_Twitch OnSubscriptionEnd_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Subscription Gift (Twitch)"))
	FOnSubscriptionGift_Twitch OnSubscriptionGift_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Subscription Message (Twitch)"))
	FOnSubscriptionMessage_Twitch OnSubscriptionMessage_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Suspicious User Message (Twitch)"))
	FOnSuspiciousUserMessage_Twitch OnSuspiciousUserMessage_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Suspicious User Update (Twitch)"))
	FOnSuspiciousUserUpdate_Twitch OnSuspiciousUserUpdate_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Unban (Twitch)"))
	FOnUnban_Twitch OnUnban_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Unban Request Create (Twitch)"))
	FOnUnbanRequestCreate_Twitch OnUnbanRequestCreate_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Unban Request Resolve (Twitch)"))
	FOnUnbanRequestResolve_Twitch OnUnbanRequestResolve_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On User Update (Twitch)"))
	FOnUserUpdate_Twitch OnUserUpdate_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On VIP Add (Twitch)"))
	FOnVipAdd_Twitch OnVipAdd_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On VIP Remove (Twitch)"))
	FOnVipRemove_Twitch OnVipRemove_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Warning Acknowledge (Twitch)"))
	FOnWarningAcknowledge_Twitch OnWarningAcknowledge_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Warning Send (Twitch)"))
	FOnWarningSend_Twitch OnWarningSend_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Whisper Message (Twitch)"))
	FOnWhisperMessage_Twitch OnWhisperMessage_Twitch;

	// Subathon
	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Fetch Subathon Donations Complete (Twitch)"))
	FOnFetchSubathonDonationsComplete_Twitch OnFetchSubathonDonationsComplete_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Fetch Subathon Gifted Subscriptions Complete (Twitch)"))
	FOnFetchSubathonGiftedSubscriptionsComplete_Twitch OnFetchSubathonGiftedSubscriptionsComplete_Twitch;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|Stream", meta=(DisplayName="On Fetch Subathon Subscriptions Complete (Twitch)"))
	FOnFetchSubathonSubscriptionsComplete_Twitch OnFetchSubathonSubscriptionsComplete_Twitch;

	// --- Handler methods (called from ATentacle::HandleMsg) ---

	void HandleMsg_ChatJoin(UTclMsg_ServerToClient_StreamChatJoin* Msg);
	void HandleMsg_Event(UTclMsg_ServerToClient_StreamEvent* Msg);

	// --- Subathon fetch methods ---

	UFUNCTION(BlueprintCallable, Category="Tentacle|Stream", meta=(DisplayName="Fetch Subathon Donations (Twitch)"))
	void FetchTwitchSubathonDonations();

	UFUNCTION(BlueprintCallable, Category="Tentacle|Stream", meta=(DisplayName="Fetch Subathon Gifted Subscriptions (Twitch)"))
	void FetchTwitchSubathonGiftedSubscriptions();

	UFUNCTION(BlueprintCallable, Category="Tentacle|Stream", meta=(DisplayName="Fetch Subathon Subscriptions (Twitch)"))
	void FetchTwitchSubathonSubscriptions();

	UFUNCTION(BlueprintCallable, Category="Tentacle|Stream", meta=(DisplayName="End Raid (Twitch)"))
	void EndRaid_Twitch();

	UPROPERTY(BlueprintReadOnly, Category="Tentacle|Stream")
	bool bIsTwitchRaidOngoing = false;

	// --- Chat send methods ---

	/**
	 * The longest message Send Chat Message and Send Chat Message To Viewer
	 * accept, in characters. Twitch and Kick both cap a chat message at 500.
	 */
	static constexpr int32 ChatMessageMaxLength = 500;

	/**
	 * The longest message Send Chat Message and Send Chat Message To Viewer
	 * accept, in characters (500). A longer message is not sent.
	 */
	UFUNCTION(BlueprintPure, Category="Tentacle|Stream")
	static int32 GetChatMessageMaxLength();

	/**
	 * Send a chat message to the stream.
	 *
	 * Fire-and-forget: the message is handed to Tentacle, which sends it on
	 * every targeted platform that is connected. Nothing is reported back, so a
	 * send that fails app-side (no account connected, platform outage) surfaces
	 * in Tentacle's log rather than in the game.
	 *
	 * @param Message The chat text. 1-500 characters; anything else is refused
	 *                with a warning in the log instead of being sent.
	 * @param Target  Which platform to send on. Defaults to every connected one.
	 * @param bIsBot  Send as the bot identity where the platform supports one
	 *                (Kick). Twitch has no separate bot identity yet, so the
	 *                message comes from the broadcaster account there.
	 */
	UFUNCTION(BlueprintCallable, Category="Tentacle|Stream", meta=(DisplayName="Send Chat Message", AdvancedDisplay="Target,bIsBot"))
	void SendChatMessage(
		const FString& Message,
		ETclChatSendTarget Target = ETclChatSendTarget::AllConnected,
		bool bIsBot = false);

	/**
	 * Send a chat message that mentions a specific viewer ("@name message").
	 *
	 * The mention uses the viewer's name on each platform, so the message only
	 * reaches platforms where the viewer has an identity.
	 *
	 * @param Viewer  The viewer to mention. Required.
	 * @param Message The chat text, before the mention is prepended. 1-500
	 *                characters.
	 * @param Target  Which platform to send on. Defaults to every connected one.
	 * @param bIsBot  Send as the bot identity where the platform supports one.
	 */
	UFUNCTION(BlueprintCallable, Category="Tentacle|Stream", meta=(DisplayName="Send Chat Message To Viewer", AdvancedDisplay="Target,bIsBot"))
	void SendChatMessageToViewer(
		UTclViewer* Viewer,
		const FString& Message,
		ETclChatSendTarget Target = ETclChatSendTarget::AllConnected,
		bool bIsBot = false);

	/**
	 * Serialize a Stream_SendChatMessage message for the given arguments.
	 *
	 * Split out from the send path so the wire contract can be asserted without
	 * a live WebSocket connection. Performs no validation; the send nodes check
	 * the message before calling this. An empty ViewerId is untargeted, and
	 * ETclChatSendTarget::AllConnected omits the platform field entirely.
	 */
	static FString BuildChatMessagePayload(
		const FString& Message,
		ETclChatSendTarget Target,
		bool bIsBot,
		const FString& ViewerId);

private:
	FTclDeduplicator EventDedup{100};

	/** Shared body of the two chat send nodes. An empty ViewerId is untargeted. */
	void SendChatMessageInternal(
		const FString& Message,
		ETclChatSendTarget Target,
		bool bIsBot,
		const FString& ViewerId);

	void DispatchEvent_Twitch(UTclStreamEventBase* Event, UTclViewer* Viewer);
	void DispatchEvent_Kick(UTclStreamEventBase* Event, UTclViewer* Viewer);
	void DispatchChatMessage_Twitch(UTclStreamEvent_Twitch_ChatMessage* ChatMsg, UTclViewer* Viewer);
	void DispatchChatMessage_Kick(UTclStreamEvent_Kick_ChatMessage* ChatMsg, UTclViewer* Viewer);
	void DispatchChatMessage_Anywhere(UTclStreamEvent_Anywhere_ChatMessage* ChatMsg, UTclViewer* Viewer);
};
