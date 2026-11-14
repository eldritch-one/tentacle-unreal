// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEventType_NonChat.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEventType_NonChat() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_NonChat(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclStreamEventType_NonChat ***********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclStreamEventType_NonChat_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclStreamEventType_NonChat>()
{
	return Z_Construct_UEnum_Tentacle_ETclStreamEventType_NonChat(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ChannelAdBreakBegin.Comment", "/** \"channel.ad_break.begin\" */" },
		{ "ChannelAdBreakBegin.Name", "ETclStreamEventType_NonChat::ChannelAdBreakBegin" },
		{ "ChannelAdBreakBegin.ToolTip", "\"channel.ad_break.begin\"" },
		{ "ChannelBan.Comment", "/** \"channel.ban\" */" },
		{ "ChannelBan.Name", "ETclStreamEventType_NonChat::ChannelBan" },
		{ "ChannelBan.ToolTip", "\"channel.ban\"" },
		{ "ChannelBitsUse.Comment", "/** \"channel.bits.use\" */" },
		{ "ChannelBitsUse.Name", "ETclStreamEventType_NonChat::ChannelBitsUse" },
		{ "ChannelBitsUse.ToolTip", "\"channel.bits.use\"" },
		{ "ChannelChannelPointsAutomaticRewardRedemptionAdd.Comment", "/** \"channel.channel_points_automatic_reward_redemption.add\" */" },
		{ "ChannelChannelPointsAutomaticRewardRedemptionAdd.Name", "ETclStreamEventType_NonChat::ChannelChannelPointsAutomaticRewardRedemptionAdd" },
		{ "ChannelChannelPointsAutomaticRewardRedemptionAdd.ToolTip", "\"channel.channel_points_automatic_reward_redemption.add\"" },
		{ "ChannelChannelPointsCustomRewardAdd.Comment", "/** \"channel.channel_points_custom_reward.add\" */" },
		{ "ChannelChannelPointsCustomRewardAdd.Name", "ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardAdd" },
		{ "ChannelChannelPointsCustomRewardAdd.ToolTip", "\"channel.channel_points_custom_reward.add\"" },
		{ "ChannelChannelPointsCustomRewardRedemptionAdd.Comment", "/** \"channel.channel_points_custom_reward_redemption.add\" */" },
		{ "ChannelChannelPointsCustomRewardRedemptionAdd.Name", "ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardRedemptionAdd" },
		{ "ChannelChannelPointsCustomRewardRedemptionAdd.ToolTip", "\"channel.channel_points_custom_reward_redemption.add\"" },
		{ "ChannelChannelPointsCustomRewardRedemptionUpdate.Comment", "/** \"channel.channel_points_custom_reward_redemption.update\" */" },
		{ "ChannelChannelPointsCustomRewardRedemptionUpdate.Name", "ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardRedemptionUpdate" },
		{ "ChannelChannelPointsCustomRewardRedemptionUpdate.ToolTip", "\"channel.channel_points_custom_reward_redemption.update\"" },
		{ "ChannelChannelPointsCustomRewardRemove.Comment", "/** \"channel.channel_points_custom_reward.remove\" */" },
		{ "ChannelChannelPointsCustomRewardRemove.Name", "ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardRemove" },
		{ "ChannelChannelPointsCustomRewardRemove.ToolTip", "\"channel.channel_points_custom_reward.remove\"" },
		{ "ChannelChannelPointsCustomRewardUpdate.Comment", "/** \"channel.channel_points_custom_reward.update\" */" },
		{ "ChannelChannelPointsCustomRewardUpdate.Name", "ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardUpdate" },
		{ "ChannelChannelPointsCustomRewardUpdate.ToolTip", "\"channel.channel_points_custom_reward.update\"" },
		{ "ChannelCharityCampaignDonate.Comment", "/** \"channel.charity_campaign.donate\" */" },
		{ "ChannelCharityCampaignDonate.Name", "ETclStreamEventType_NonChat::ChannelCharityCampaignDonate" },
		{ "ChannelCharityCampaignDonate.ToolTip", "\"channel.charity_campaign.donate\"" },
		{ "ChannelCharityCampaignProgress.Comment", "/** \"channel.charity_campaign.progress\" */" },
		{ "ChannelCharityCampaignProgress.Name", "ETclStreamEventType_NonChat::ChannelCharityCampaignProgress" },
		{ "ChannelCharityCampaignProgress.ToolTip", "\"channel.charity_campaign.progress\"" },
		{ "ChannelCharityCampaignStart.Comment", "/** \"channel.charity_campaign.start\" */" },
		{ "ChannelCharityCampaignStart.Name", "ETclStreamEventType_NonChat::ChannelCharityCampaignStart" },
		{ "ChannelCharityCampaignStart.ToolTip", "\"channel.charity_campaign.start\"" },
		{ "ChannelCharityCampaignStop.Comment", "/** \"channel.charity_campaign.stop\" */" },
		{ "ChannelCharityCampaignStop.Name", "ETclStreamEventType_NonChat::ChannelCharityCampaignStop" },
		{ "ChannelCharityCampaignStop.ToolTip", "\"channel.charity_campaign.stop\"" },
		{ "ChannelChatClear.Comment", "/** \"channel.chat.clear\" */" },
		{ "ChannelChatClear.Name", "ETclStreamEventType_NonChat::ChannelChatClear" },
		{ "ChannelChatClear.ToolTip", "\"channel.chat.clear\"" },
		{ "ChannelChatClearUserMessages.Comment", "/** \"channel.chat.clear_user_messages\" */" },
		{ "ChannelChatClearUserMessages.Name", "ETclStreamEventType_NonChat::ChannelChatClearUserMessages" },
		{ "ChannelChatClearUserMessages.ToolTip", "\"channel.chat.clear_user_messages\"" },
		{ "ChannelChatMessageDelete.Comment", "/** \"channel.chat.message_delete\" */" },
		{ "ChannelChatMessageDelete.Name", "ETclStreamEventType_NonChat::ChannelChatMessageDelete" },
		{ "ChannelChatMessageDelete.ToolTip", "\"channel.chat.message_delete\"" },
		{ "ChannelChatSettingsUpdate.Comment", "/** \"channel.chat_settings.update\" */" },
		{ "ChannelChatSettingsUpdate.Name", "ETclStreamEventType_NonChat::ChannelChatSettingsUpdate" },
		{ "ChannelChatSettingsUpdate.ToolTip", "\"channel.chat_settings.update\"" },
		{ "ChannelCheer.Comment", "/** \"channel.cheer\" */" },
		{ "ChannelCheer.Name", "ETclStreamEventType_NonChat::ChannelCheer" },
		{ "ChannelCheer.ToolTip", "\"channel.cheer\"" },
		{ "ChannelCustomPowerUpRedemptionAdd.Comment", "/** \"channel.custom_power_up_redemption.add\" */" },
		{ "ChannelCustomPowerUpRedemptionAdd.Name", "ETclStreamEventType_NonChat::ChannelCustomPowerUpRedemptionAdd" },
		{ "ChannelCustomPowerUpRedemptionAdd.ToolTip", "\"channel.custom_power_up_redemption.add\"" },
		{ "ChannelFollow.Comment", "/** \"channel.follow\" */" },
		{ "ChannelFollow.Name", "ETclStreamEventType_NonChat::ChannelFollow" },
		{ "ChannelFollow.ToolTip", "\"channel.follow\"" },
		{ "ChannelFollowed.Comment", "/** \"channel.followed\" */" },
		{ "ChannelFollowed.Name", "ETclStreamEventType_NonChat::ChannelFollowed" },
		{ "ChannelFollowed.ToolTip", "\"channel.followed\"" },
		{ "ChannelGoalBegin.Comment", "/** \"channel.goal.begin\" */" },
		{ "ChannelGoalBegin.Name", "ETclStreamEventType_NonChat::ChannelGoalBegin" },
		{ "ChannelGoalBegin.ToolTip", "\"channel.goal.begin\"" },
		{ "ChannelGoalEnd.Comment", "/** \"channel.goal.end\" */" },
		{ "ChannelGoalEnd.Name", "ETclStreamEventType_NonChat::ChannelGoalEnd" },
		{ "ChannelGoalEnd.ToolTip", "\"channel.goal.end\"" },
		{ "ChannelGoalProgress.Comment", "/** \"channel.goal.progress\" */" },
		{ "ChannelGoalProgress.Name", "ETclStreamEventType_NonChat::ChannelGoalProgress" },
		{ "ChannelGoalProgress.ToolTip", "\"channel.goal.progress\"" },
		{ "ChannelHypeTrainBegin.Comment", "/** \"channel.hype_train.begin\" */" },
		{ "ChannelHypeTrainBegin.Name", "ETclStreamEventType_NonChat::ChannelHypeTrainBegin" },
		{ "ChannelHypeTrainBegin.ToolTip", "\"channel.hype_train.begin\"" },
		{ "ChannelHypeTrainEnd.Comment", "/** \"channel.hype_train.end\" */" },
		{ "ChannelHypeTrainEnd.Name", "ETclStreamEventType_NonChat::ChannelHypeTrainEnd" },
		{ "ChannelHypeTrainEnd.ToolTip", "\"channel.hype_train.end\"" },
		{ "ChannelHypeTrainProgress.Comment", "/** \"channel.hype_train.progress\" */" },
		{ "ChannelHypeTrainProgress.Name", "ETclStreamEventType_NonChat::ChannelHypeTrainProgress" },
		{ "ChannelHypeTrainProgress.ToolTip", "\"channel.hype_train.progress\"" },
		{ "ChannelModeratorAdd.Comment", "/** \"channel.moderator.add\" */" },
		{ "ChannelModeratorAdd.Name", "ETclStreamEventType_NonChat::ChannelModeratorAdd" },
		{ "ChannelModeratorAdd.ToolTip", "\"channel.moderator.add\"" },
		{ "ChannelModeratorRemove.Comment", "/** \"channel.moderator.remove\" */" },
		{ "ChannelModeratorRemove.Name", "ETclStreamEventType_NonChat::ChannelModeratorRemove" },
		{ "ChannelModeratorRemove.ToolTip", "\"channel.moderator.remove\"" },
		{ "ChannelPollBegin.Comment", "/** \"channel.poll.begin\" */" },
		{ "ChannelPollBegin.Name", "ETclStreamEventType_NonChat::ChannelPollBegin" },
		{ "ChannelPollBegin.ToolTip", "\"channel.poll.begin\"" },
		{ "ChannelPollEnd.Comment", "/** \"channel.poll.end\" */" },
		{ "ChannelPollEnd.Name", "ETclStreamEventType_NonChat::ChannelPollEnd" },
		{ "ChannelPollEnd.ToolTip", "\"channel.poll.end\"" },
		{ "ChannelPollProgress.Comment", "/** \"channel.poll.progress\" */" },
		{ "ChannelPollProgress.Name", "ETclStreamEventType_NonChat::ChannelPollProgress" },
		{ "ChannelPollProgress.ToolTip", "\"channel.poll.progress\"" },
		{ "ChannelPredictionBegin.Comment", "/** \"channel.prediction.begin\" */" },
		{ "ChannelPredictionBegin.Name", "ETclStreamEventType_NonChat::ChannelPredictionBegin" },
		{ "ChannelPredictionBegin.ToolTip", "\"channel.prediction.begin\"" },
		{ "ChannelPredictionEnd.Comment", "/** \"channel.prediction.end\" */" },
		{ "ChannelPredictionEnd.Name", "ETclStreamEventType_NonChat::ChannelPredictionEnd" },
		{ "ChannelPredictionEnd.ToolTip", "\"channel.prediction.end\"" },
		{ "ChannelPredictionLock.Comment", "/** \"channel.prediction.lock\" */" },
		{ "ChannelPredictionLock.Name", "ETclStreamEventType_NonChat::ChannelPredictionLock" },
		{ "ChannelPredictionLock.ToolTip", "\"channel.prediction.lock\"" },
		{ "ChannelPredictionProgress.Comment", "/** \"channel.prediction.progress\" */" },
		{ "ChannelPredictionProgress.Name", "ETclStreamEventType_NonChat::ChannelPredictionProgress" },
		{ "ChannelPredictionProgress.ToolTip", "\"channel.prediction.progress\"" },
		{ "ChannelRaid.Comment", "/** \"channel.raid\" */" },
		{ "ChannelRaid.Name", "ETclStreamEventType_NonChat::ChannelRaid" },
		{ "ChannelRaid.ToolTip", "\"channel.raid\"" },
		{ "ChannelRewardRedemptionUpdated.Comment", "/** \"channel.reward.redemption.updated\" */" },
		{ "ChannelRewardRedemptionUpdated.Name", "ETclStreamEventType_NonChat::ChannelRewardRedemptionUpdated" },
		{ "ChannelRewardRedemptionUpdated.ToolTip", "\"channel.reward.redemption.updated\"" },
		{ "ChannelSharedChatBegin.Comment", "/** \"channel.shared_chat.begin\" */" },
		{ "ChannelSharedChatBegin.Name", "ETclStreamEventType_NonChat::ChannelSharedChatBegin" },
		{ "ChannelSharedChatBegin.ToolTip", "\"channel.shared_chat.begin\"" },
		{ "ChannelSharedChatEnd.Comment", "/** \"channel.shared_chat.end\" */" },
		{ "ChannelSharedChatEnd.Name", "ETclStreamEventType_NonChat::ChannelSharedChatEnd" },
		{ "ChannelSharedChatEnd.ToolTip", "\"channel.shared_chat.end\"" },
		{ "ChannelSharedChatUpdate.Comment", "/** \"channel.shared_chat.update\" */" },
		{ "ChannelSharedChatUpdate.Name", "ETclStreamEventType_NonChat::ChannelSharedChatUpdate" },
		{ "ChannelSharedChatUpdate.ToolTip", "\"channel.shared_chat.update\"" },
		{ "ChannelShieldModeBegin.Comment", "/** \"channel.shield_mode.begin\" */" },
		{ "ChannelShieldModeBegin.Name", "ETclStreamEventType_NonChat::ChannelShieldModeBegin" },
		{ "ChannelShieldModeBegin.ToolTip", "\"channel.shield_mode.begin\"" },
		{ "ChannelShieldModeEnd.Comment", "/** \"channel.shield_mode.end\" */" },
		{ "ChannelShieldModeEnd.Name", "ETclStreamEventType_NonChat::ChannelShieldModeEnd" },
		{ "ChannelShieldModeEnd.ToolTip", "\"channel.shield_mode.end\"" },
		{ "ChannelShoutoutCreate.Comment", "/** \"channel.shoutout.create\" */" },
		{ "ChannelShoutoutCreate.Name", "ETclStreamEventType_NonChat::ChannelShoutoutCreate" },
		{ "ChannelShoutoutCreate.ToolTip", "\"channel.shoutout.create\"" },
		{ "ChannelShoutoutReceive.Comment", "/** \"channel.shoutout.receive\" */" },
		{ "ChannelShoutoutReceive.Name", "ETclStreamEventType_NonChat::ChannelShoutoutReceive" },
		{ "ChannelShoutoutReceive.ToolTip", "\"channel.shoutout.receive\"" },
		{ "ChannelSubscribe.Comment", "/** \"channel.subscribe\" */" },
		{ "ChannelSubscribe.Name", "ETclStreamEventType_NonChat::ChannelSubscribe" },
		{ "ChannelSubscribe.ToolTip", "\"channel.subscribe\"" },
		{ "ChannelSubscriptionEnd.Comment", "/** \"channel.subscription.end\" */" },
		{ "ChannelSubscriptionEnd.Name", "ETclStreamEventType_NonChat::ChannelSubscriptionEnd" },
		{ "ChannelSubscriptionEnd.ToolTip", "\"channel.subscription.end\"" },
		{ "ChannelSubscriptionGift.Comment", "/** \"channel.subscription.gift\" */" },
		{ "ChannelSubscriptionGift.Name", "ETclStreamEventType_NonChat::ChannelSubscriptionGift" },
		{ "ChannelSubscriptionGift.ToolTip", "\"channel.subscription.gift\"" },
		{ "ChannelSubscriptionGifts.Comment", "/** \"channel.subscription.gifts\" */" },
		{ "ChannelSubscriptionGifts.Name", "ETclStreamEventType_NonChat::ChannelSubscriptionGifts" },
		{ "ChannelSubscriptionGifts.ToolTip", "\"channel.subscription.gifts\"" },
		{ "ChannelSubscriptionMessage.Comment", "/** \"channel.subscription.message\" */" },
		{ "ChannelSubscriptionMessage.Name", "ETclStreamEventType_NonChat::ChannelSubscriptionMessage" },
		{ "ChannelSubscriptionMessage.ToolTip", "\"channel.subscription.message\"" },
		{ "ChannelSubscriptionNew.Comment", "/** \"channel.subscription.new\" */" },
		{ "ChannelSubscriptionNew.Name", "ETclStreamEventType_NonChat::ChannelSubscriptionNew" },
		{ "ChannelSubscriptionNew.ToolTip", "\"channel.subscription.new\"" },
		{ "ChannelSubscriptionRenewal.Comment", "/** \"channel.subscription.renewal\" */" },
		{ "ChannelSubscriptionRenewal.Name", "ETclStreamEventType_NonChat::ChannelSubscriptionRenewal" },
		{ "ChannelSubscriptionRenewal.ToolTip", "\"channel.subscription.renewal\"" },
		{ "ChannelSuspiciousUserMessage.Comment", "/** \"channel.suspicious_user.message\" */" },
		{ "ChannelSuspiciousUserMessage.Name", "ETclStreamEventType_NonChat::ChannelSuspiciousUserMessage" },
		{ "ChannelSuspiciousUserMessage.ToolTip", "\"channel.suspicious_user.message\"" },
		{ "ChannelSuspiciousUserUpdate.Comment", "/** \"channel.suspicious_user.update\" */" },
		{ "ChannelSuspiciousUserUpdate.Name", "ETclStreamEventType_NonChat::ChannelSuspiciousUserUpdate" },
		{ "ChannelSuspiciousUserUpdate.ToolTip", "\"channel.suspicious_user.update\"" },
		{ "ChannelUnban.Comment", "/** \"channel.unban\" */" },
		{ "ChannelUnban.Name", "ETclStreamEventType_NonChat::ChannelUnban" },
		{ "ChannelUnban.ToolTip", "\"channel.unban\"" },
		{ "ChannelUnbanRequestCreate.Comment", "/** \"channel.unban_request.create\" */" },
		{ "ChannelUnbanRequestCreate.Name", "ETclStreamEventType_NonChat::ChannelUnbanRequestCreate" },
		{ "ChannelUnbanRequestCreate.ToolTip", "\"channel.unban_request.create\"" },
		{ "ChannelUnbanRequestResolve.Comment", "/** \"channel.unban_request.resolve\" */" },
		{ "ChannelUnbanRequestResolve.Name", "ETclStreamEventType_NonChat::ChannelUnbanRequestResolve" },
		{ "ChannelUnbanRequestResolve.ToolTip", "\"channel.unban_request.resolve\"" },
		{ "ChannelUpdate.Comment", "/** \"channel.update\" */" },
		{ "ChannelUpdate.Name", "ETclStreamEventType_NonChat::ChannelUpdate" },
		{ "ChannelUpdate.ToolTip", "\"channel.update\"" },
		{ "ChannelVipAdd.Comment", "/** \"channel.vip.add\" */" },
		{ "ChannelVipAdd.Name", "ETclStreamEventType_NonChat::ChannelVipAdd" },
		{ "ChannelVipAdd.ToolTip", "\"channel.vip.add\"" },
		{ "ChannelVipRemove.Comment", "/** \"channel.vip.remove\" */" },
		{ "ChannelVipRemove.Name", "ETclStreamEventType_NonChat::ChannelVipRemove" },
		{ "ChannelVipRemove.ToolTip", "\"channel.vip.remove\"" },
		{ "ChannelWarningAcknowledge.Comment", "/** \"channel.warning.acknowledge\" */" },
		{ "ChannelWarningAcknowledge.Name", "ETclStreamEventType_NonChat::ChannelWarningAcknowledge" },
		{ "ChannelWarningAcknowledge.ToolTip", "\"channel.warning.acknowledge\"" },
		{ "ChannelWarningSend.Comment", "/** \"channel.warning.send\" */" },
		{ "ChannelWarningSend.Name", "ETclStreamEventType_NonChat::ChannelWarningSend" },
		{ "ChannelWarningSend.ToolTip", "\"channel.warning.send\"" },
		{ "Comment", "/** Stream event types that aren't chat messages. */" },
		{ "DisplayName", "StreamEventType_NonChat" },
		{ "LivestreamMetadataUpdated.Comment", "/** \"livestream.metadata.updated\" */" },
		{ "LivestreamMetadataUpdated.Name", "ETclStreamEventType_NonChat::LivestreamMetadataUpdated" },
		{ "LivestreamMetadataUpdated.ToolTip", "\"livestream.metadata.updated\"" },
		{ "LivestreamStatusUpdated.Comment", "/** \"livestream.status.updated\" */" },
		{ "LivestreamStatusUpdated.Name", "ETclStreamEventType_NonChat::LivestreamStatusUpdated" },
		{ "LivestreamStatusUpdated.ToolTip", "\"livestream.status.updated\"" },
		{ "ModerationBanned.Comment", "/** \"moderation.banned\" */" },
		{ "ModerationBanned.Name", "ETclStreamEventType_NonChat::ModerationBanned" },
		{ "ModerationBanned.ToolTip", "\"moderation.banned\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEventType_NonChat.h" },
		{ "StreamOffline.Comment", "/** \"stream.offline\" */" },
		{ "StreamOffline.Name", "ETclStreamEventType_NonChat::StreamOffline" },
		{ "StreamOffline.ToolTip", "\"stream.offline\"" },
		{ "StreamOnline.Comment", "/** \"stream.online\" */" },
		{ "StreamOnline.Name", "ETclStreamEventType_NonChat::StreamOnline" },
		{ "StreamOnline.ToolTip", "\"stream.online\"" },
		{ "ToolTip", "Stream event types that aren't chat messages." },
		{ "UserUpdate.Comment", "/** \"user.update\" */" },
		{ "UserUpdate.Name", "ETclStreamEventType_NonChat::UserUpdate" },
		{ "UserUpdate.ToolTip", "\"user.update\"" },
		{ "UserWhisperMessage.Comment", "/** \"user.whisper.message\" */" },
		{ "UserWhisperMessage.Name", "ETclStreamEventType_NonChat::UserWhisperMessage" },
		{ "UserWhisperMessage.ToolTip", "\"user.whisper.message\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclStreamEventType_NonChat::ChannelAdBreakBegin", (int64)ETclStreamEventType_NonChat::ChannelAdBreakBegin },
		{ "ETclStreamEventType_NonChat::ChannelBan", (int64)ETclStreamEventType_NonChat::ChannelBan },
		{ "ETclStreamEventType_NonChat::ChannelBitsUse", (int64)ETclStreamEventType_NonChat::ChannelBitsUse },
		{ "ETclStreamEventType_NonChat::ChannelChannelPointsAutomaticRewardRedemptionAdd", (int64)ETclStreamEventType_NonChat::ChannelChannelPointsAutomaticRewardRedemptionAdd },
		{ "ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardAdd", (int64)ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardAdd },
		{ "ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardRemove", (int64)ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardRemove },
		{ "ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardUpdate", (int64)ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardUpdate },
		{ "ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardRedemptionAdd", (int64)ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardRedemptionAdd },
		{ "ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardRedemptionUpdate", (int64)ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardRedemptionUpdate },
		{ "ETclStreamEventType_NonChat::ChannelCharityCampaignDonate", (int64)ETclStreamEventType_NonChat::ChannelCharityCampaignDonate },
		{ "ETclStreamEventType_NonChat::ChannelCharityCampaignProgress", (int64)ETclStreamEventType_NonChat::ChannelCharityCampaignProgress },
		{ "ETclStreamEventType_NonChat::ChannelCharityCampaignStart", (int64)ETclStreamEventType_NonChat::ChannelCharityCampaignStart },
		{ "ETclStreamEventType_NonChat::ChannelCharityCampaignStop", (int64)ETclStreamEventType_NonChat::ChannelCharityCampaignStop },
		{ "ETclStreamEventType_NonChat::ChannelChatClear", (int64)ETclStreamEventType_NonChat::ChannelChatClear },
		{ "ETclStreamEventType_NonChat::ChannelChatClearUserMessages", (int64)ETclStreamEventType_NonChat::ChannelChatClearUserMessages },
		{ "ETclStreamEventType_NonChat::ChannelChatMessageDelete", (int64)ETclStreamEventType_NonChat::ChannelChatMessageDelete },
		{ "ETclStreamEventType_NonChat::ChannelChatSettingsUpdate", (int64)ETclStreamEventType_NonChat::ChannelChatSettingsUpdate },
		{ "ETclStreamEventType_NonChat::ChannelCheer", (int64)ETclStreamEventType_NonChat::ChannelCheer },
		{ "ETclStreamEventType_NonChat::ChannelFollow", (int64)ETclStreamEventType_NonChat::ChannelFollow },
		{ "ETclStreamEventType_NonChat::ChannelGoalBegin", (int64)ETclStreamEventType_NonChat::ChannelGoalBegin },
		{ "ETclStreamEventType_NonChat::ChannelGoalEnd", (int64)ETclStreamEventType_NonChat::ChannelGoalEnd },
		{ "ETclStreamEventType_NonChat::ChannelGoalProgress", (int64)ETclStreamEventType_NonChat::ChannelGoalProgress },
		{ "ETclStreamEventType_NonChat::ChannelHypeTrainBegin", (int64)ETclStreamEventType_NonChat::ChannelHypeTrainBegin },
		{ "ETclStreamEventType_NonChat::ChannelHypeTrainEnd", (int64)ETclStreamEventType_NonChat::ChannelHypeTrainEnd },
		{ "ETclStreamEventType_NonChat::ChannelHypeTrainProgress", (int64)ETclStreamEventType_NonChat::ChannelHypeTrainProgress },
		{ "ETclStreamEventType_NonChat::ChannelModeratorAdd", (int64)ETclStreamEventType_NonChat::ChannelModeratorAdd },
		{ "ETclStreamEventType_NonChat::ChannelModeratorRemove", (int64)ETclStreamEventType_NonChat::ChannelModeratorRemove },
		{ "ETclStreamEventType_NonChat::ChannelPollBegin", (int64)ETclStreamEventType_NonChat::ChannelPollBegin },
		{ "ETclStreamEventType_NonChat::ChannelPollEnd", (int64)ETclStreamEventType_NonChat::ChannelPollEnd },
		{ "ETclStreamEventType_NonChat::ChannelPollProgress", (int64)ETclStreamEventType_NonChat::ChannelPollProgress },
		{ "ETclStreamEventType_NonChat::ChannelPredictionBegin", (int64)ETclStreamEventType_NonChat::ChannelPredictionBegin },
		{ "ETclStreamEventType_NonChat::ChannelPredictionEnd", (int64)ETclStreamEventType_NonChat::ChannelPredictionEnd },
		{ "ETclStreamEventType_NonChat::ChannelPredictionLock", (int64)ETclStreamEventType_NonChat::ChannelPredictionLock },
		{ "ETclStreamEventType_NonChat::ChannelPredictionProgress", (int64)ETclStreamEventType_NonChat::ChannelPredictionProgress },
		{ "ETclStreamEventType_NonChat::ChannelRaid", (int64)ETclStreamEventType_NonChat::ChannelRaid },
		{ "ETclStreamEventType_NonChat::ChannelSharedChatBegin", (int64)ETclStreamEventType_NonChat::ChannelSharedChatBegin },
		{ "ETclStreamEventType_NonChat::ChannelSharedChatEnd", (int64)ETclStreamEventType_NonChat::ChannelSharedChatEnd },
		{ "ETclStreamEventType_NonChat::ChannelSharedChatUpdate", (int64)ETclStreamEventType_NonChat::ChannelSharedChatUpdate },
		{ "ETclStreamEventType_NonChat::ChannelShieldModeBegin", (int64)ETclStreamEventType_NonChat::ChannelShieldModeBegin },
		{ "ETclStreamEventType_NonChat::ChannelShieldModeEnd", (int64)ETclStreamEventType_NonChat::ChannelShieldModeEnd },
		{ "ETclStreamEventType_NonChat::ChannelShoutoutCreate", (int64)ETclStreamEventType_NonChat::ChannelShoutoutCreate },
		{ "ETclStreamEventType_NonChat::ChannelShoutoutReceive", (int64)ETclStreamEventType_NonChat::ChannelShoutoutReceive },
		{ "ETclStreamEventType_NonChat::ChannelSubscribe", (int64)ETclStreamEventType_NonChat::ChannelSubscribe },
		{ "ETclStreamEventType_NonChat::ChannelSubscriptionEnd", (int64)ETclStreamEventType_NonChat::ChannelSubscriptionEnd },
		{ "ETclStreamEventType_NonChat::ChannelSubscriptionGift", (int64)ETclStreamEventType_NonChat::ChannelSubscriptionGift },
		{ "ETclStreamEventType_NonChat::ChannelSubscriptionMessage", (int64)ETclStreamEventType_NonChat::ChannelSubscriptionMessage },
		{ "ETclStreamEventType_NonChat::ChannelSuspiciousUserMessage", (int64)ETclStreamEventType_NonChat::ChannelSuspiciousUserMessage },
		{ "ETclStreamEventType_NonChat::ChannelSuspiciousUserUpdate", (int64)ETclStreamEventType_NonChat::ChannelSuspiciousUserUpdate },
		{ "ETclStreamEventType_NonChat::ChannelUnban", (int64)ETclStreamEventType_NonChat::ChannelUnban },
		{ "ETclStreamEventType_NonChat::ChannelUnbanRequestCreate", (int64)ETclStreamEventType_NonChat::ChannelUnbanRequestCreate },
		{ "ETclStreamEventType_NonChat::ChannelUnbanRequestResolve", (int64)ETclStreamEventType_NonChat::ChannelUnbanRequestResolve },
		{ "ETclStreamEventType_NonChat::ChannelUpdate", (int64)ETclStreamEventType_NonChat::ChannelUpdate },
		{ "ETclStreamEventType_NonChat::ChannelVipAdd", (int64)ETclStreamEventType_NonChat::ChannelVipAdd },
		{ "ETclStreamEventType_NonChat::ChannelVipRemove", (int64)ETclStreamEventType_NonChat::ChannelVipRemove },
		{ "ETclStreamEventType_NonChat::ChannelWarningAcknowledge", (int64)ETclStreamEventType_NonChat::ChannelWarningAcknowledge },
		{ "ETclStreamEventType_NonChat::ChannelWarningSend", (int64)ETclStreamEventType_NonChat::ChannelWarningSend },
		{ "ETclStreamEventType_NonChat::StreamOffline", (int64)ETclStreamEventType_NonChat::StreamOffline },
		{ "ETclStreamEventType_NonChat::StreamOnline", (int64)ETclStreamEventType_NonChat::StreamOnline },
		{ "ETclStreamEventType_NonChat::UserUpdate", (int64)ETclStreamEventType_NonChat::UserUpdate },
		{ "ETclStreamEventType_NonChat::UserWhisperMessage", (int64)ETclStreamEventType_NonChat::UserWhisperMessage },
		{ "ETclStreamEventType_NonChat::ChannelFollowed", (int64)ETclStreamEventType_NonChat::ChannelFollowed },
		{ "ETclStreamEventType_NonChat::ChannelRewardRedemptionUpdated", (int64)ETclStreamEventType_NonChat::ChannelRewardRedemptionUpdated },
		{ "ETclStreamEventType_NonChat::ChannelSubscriptionGifts", (int64)ETclStreamEventType_NonChat::ChannelSubscriptionGifts },
		{ "ETclStreamEventType_NonChat::ChannelSubscriptionNew", (int64)ETclStreamEventType_NonChat::ChannelSubscriptionNew },
		{ "ETclStreamEventType_NonChat::ChannelSubscriptionRenewal", (int64)ETclStreamEventType_NonChat::ChannelSubscriptionRenewal },
		{ "ETclStreamEventType_NonChat::LivestreamMetadataUpdated", (int64)ETclStreamEventType_NonChat::LivestreamMetadataUpdated },
		{ "ETclStreamEventType_NonChat::LivestreamStatusUpdated", (int64)ETclStreamEventType_NonChat::LivestreamStatusUpdated },
		{ "ETclStreamEventType_NonChat::ModerationBanned", (int64)ETclStreamEventType_NonChat::ModerationBanned },
		{ "ETclStreamEventType_NonChat::ChannelCustomPowerUpRedemptionAdd", (int64)ETclStreamEventType_NonChat::ChannelCustomPowerUpRedemptionAdd },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclStreamEventType_NonChat",
	"ETclStreamEventType_NonChat",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclStreamEventType_NonChat;
UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_NonChat(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclStreamEventType_NonChat.OuterSingleton)
		{
			ZRIE_ETclStreamEventType_NonChat.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclStreamEventType_NonChat, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclStreamEventType_NonChat"));
		}
		return ZRIE_ETclStreamEventType_NonChat.OuterSingleton;
	}
	if (!ZRIE_ETclStreamEventType_NonChat.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclStreamEventType_NonChat.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclStreamEventType_NonChat.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclStreamEventType_NonChat *************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_NonChat_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclStreamEventType_NonChat, TEXT("ETclStreamEventType_NonChat"), &ZRIE_ETclStreamEventType_NonChat, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 917826798U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_NonChat_h__Script_Tentacle_c4e2c80ca4608c7f971b2184a129c0cceadb52ec{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
