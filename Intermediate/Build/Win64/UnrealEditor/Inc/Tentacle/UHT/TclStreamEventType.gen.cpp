// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEventType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEventType() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclStreamEventType *******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclStreamEventType_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclStreamEventType>()
{
	return Z_Construct_UEnum_Tentacle_ETclStreamEventType(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ChannelAdBreakBegin.Comment", "/** \"channel.ad_break.begin\" */" },
		{ "ChannelAdBreakBegin.Name", "ETclStreamEventType::ChannelAdBreakBegin" },
		{ "ChannelAdBreakBegin.ToolTip", "\"channel.ad_break.begin\"" },
		{ "ChannelBan.Comment", "/** \"channel.ban\" */" },
		{ "ChannelBan.Name", "ETclStreamEventType::ChannelBan" },
		{ "ChannelBan.ToolTip", "\"channel.ban\"" },
		{ "ChannelBitsUse.Comment", "/** \"channel.bits.use\" */" },
		{ "ChannelBitsUse.Name", "ETclStreamEventType::ChannelBitsUse" },
		{ "ChannelBitsUse.ToolTip", "\"channel.bits.use\"" },
		{ "ChannelChannelPointsAutomaticRewardRedemptionAdd.Comment", "/** \"channel.channel_points_automatic_reward_redemption.add\" */" },
		{ "ChannelChannelPointsAutomaticRewardRedemptionAdd.Name", "ETclStreamEventType::ChannelChannelPointsAutomaticRewardRedemptionAdd" },
		{ "ChannelChannelPointsAutomaticRewardRedemptionAdd.ToolTip", "\"channel.channel_points_automatic_reward_redemption.add\"" },
		{ "ChannelChannelPointsCustomRewardAdd.Comment", "/** \"channel.channel_points_custom_reward.add\" */" },
		{ "ChannelChannelPointsCustomRewardAdd.Name", "ETclStreamEventType::ChannelChannelPointsCustomRewardAdd" },
		{ "ChannelChannelPointsCustomRewardAdd.ToolTip", "\"channel.channel_points_custom_reward.add\"" },
		{ "ChannelChannelPointsCustomRewardRedemptionAdd.Comment", "/** \"channel.channel_points_custom_reward_redemption.add\" */" },
		{ "ChannelChannelPointsCustomRewardRedemptionAdd.Name", "ETclStreamEventType::ChannelChannelPointsCustomRewardRedemptionAdd" },
		{ "ChannelChannelPointsCustomRewardRedemptionAdd.ToolTip", "\"channel.channel_points_custom_reward_redemption.add\"" },
		{ "ChannelChannelPointsCustomRewardRedemptionUpdate.Comment", "/** \"channel.channel_points_custom_reward_redemption.update\" */" },
		{ "ChannelChannelPointsCustomRewardRedemptionUpdate.Name", "ETclStreamEventType::ChannelChannelPointsCustomRewardRedemptionUpdate" },
		{ "ChannelChannelPointsCustomRewardRedemptionUpdate.ToolTip", "\"channel.channel_points_custom_reward_redemption.update\"" },
		{ "ChannelChannelPointsCustomRewardRemove.Comment", "/** \"channel.channel_points_custom_reward.remove\" */" },
		{ "ChannelChannelPointsCustomRewardRemove.Name", "ETclStreamEventType::ChannelChannelPointsCustomRewardRemove" },
		{ "ChannelChannelPointsCustomRewardRemove.ToolTip", "\"channel.channel_points_custom_reward.remove\"" },
		{ "ChannelChannelPointsCustomRewardUpdate.Comment", "/** \"channel.channel_points_custom_reward.update\" */" },
		{ "ChannelChannelPointsCustomRewardUpdate.Name", "ETclStreamEventType::ChannelChannelPointsCustomRewardUpdate" },
		{ "ChannelChannelPointsCustomRewardUpdate.ToolTip", "\"channel.channel_points_custom_reward.update\"" },
		{ "ChannelCharityCampaignDonate.Comment", "/** \"channel.charity_campaign.donate\" */" },
		{ "ChannelCharityCampaignDonate.Name", "ETclStreamEventType::ChannelCharityCampaignDonate" },
		{ "ChannelCharityCampaignDonate.ToolTip", "\"channel.charity_campaign.donate\"" },
		{ "ChannelCharityCampaignProgress.Comment", "/** \"channel.charity_campaign.progress\" */" },
		{ "ChannelCharityCampaignProgress.Name", "ETclStreamEventType::ChannelCharityCampaignProgress" },
		{ "ChannelCharityCampaignProgress.ToolTip", "\"channel.charity_campaign.progress\"" },
		{ "ChannelCharityCampaignStart.Comment", "/** \"channel.charity_campaign.start\" */" },
		{ "ChannelCharityCampaignStart.Name", "ETclStreamEventType::ChannelCharityCampaignStart" },
		{ "ChannelCharityCampaignStart.ToolTip", "\"channel.charity_campaign.start\"" },
		{ "ChannelCharityCampaignStop.Comment", "/** \"channel.charity_campaign.stop\" */" },
		{ "ChannelCharityCampaignStop.Name", "ETclStreamEventType::ChannelCharityCampaignStop" },
		{ "ChannelCharityCampaignStop.ToolTip", "\"channel.charity_campaign.stop\"" },
		{ "ChannelChatClear.Comment", "/** \"channel.chat.clear\" */" },
		{ "ChannelChatClear.Name", "ETclStreamEventType::ChannelChatClear" },
		{ "ChannelChatClear.ToolTip", "\"channel.chat.clear\"" },
		{ "ChannelChatClearUserMessages.Comment", "/** \"channel.chat.clear_user_messages\" */" },
		{ "ChannelChatClearUserMessages.Name", "ETclStreamEventType::ChannelChatClearUserMessages" },
		{ "ChannelChatClearUserMessages.ToolTip", "\"channel.chat.clear_user_messages\"" },
		{ "ChannelChatMessage.Comment", "/** \"channel.chat.message\" */" },
		{ "ChannelChatMessage.Name", "ETclStreamEventType::ChannelChatMessage" },
		{ "ChannelChatMessage.ToolTip", "\"channel.chat.message\"" },
		{ "ChannelChatMessageDelete.Comment", "/** \"channel.chat.message_delete\" */" },
		{ "ChannelChatMessageDelete.Name", "ETclStreamEventType::ChannelChatMessageDelete" },
		{ "ChannelChatMessageDelete.ToolTip", "\"channel.chat.message_delete\"" },
		{ "ChannelChatSettingsUpdate.Comment", "/** \"channel.chat_settings.update\" */" },
		{ "ChannelChatSettingsUpdate.Name", "ETclStreamEventType::ChannelChatSettingsUpdate" },
		{ "ChannelChatSettingsUpdate.ToolTip", "\"channel.chat_settings.update\"" },
		{ "ChannelCheer.Comment", "/** \"channel.cheer\" */" },
		{ "ChannelCheer.Name", "ETclStreamEventType::ChannelCheer" },
		{ "ChannelCheer.ToolTip", "\"channel.cheer\"" },
		{ "ChannelCustomPowerUpRedemptionAdd.Comment", "/** \"channel.custom_power_up_redemption.add\" */" },
		{ "ChannelCustomPowerUpRedemptionAdd.Name", "ETclStreamEventType::ChannelCustomPowerUpRedemptionAdd" },
		{ "ChannelCustomPowerUpRedemptionAdd.ToolTip", "\"channel.custom_power_up_redemption.add\"" },
		{ "ChannelFollow.Comment", "/** \"channel.follow\" */" },
		{ "ChannelFollow.Name", "ETclStreamEventType::ChannelFollow" },
		{ "ChannelFollow.ToolTip", "\"channel.follow\"" },
		{ "ChannelFollowed.Comment", "/** \"channel.followed\" */" },
		{ "ChannelFollowed.Name", "ETclStreamEventType::ChannelFollowed" },
		{ "ChannelFollowed.ToolTip", "\"channel.followed\"" },
		{ "ChannelGoalBegin.Comment", "/** \"channel.goal.begin\" */" },
		{ "ChannelGoalBegin.Name", "ETclStreamEventType::ChannelGoalBegin" },
		{ "ChannelGoalBegin.ToolTip", "\"channel.goal.begin\"" },
		{ "ChannelGoalEnd.Comment", "/** \"channel.goal.end\" */" },
		{ "ChannelGoalEnd.Name", "ETclStreamEventType::ChannelGoalEnd" },
		{ "ChannelGoalEnd.ToolTip", "\"channel.goal.end\"" },
		{ "ChannelGoalProgress.Comment", "/** \"channel.goal.progress\" */" },
		{ "ChannelGoalProgress.Name", "ETclStreamEventType::ChannelGoalProgress" },
		{ "ChannelGoalProgress.ToolTip", "\"channel.goal.progress\"" },
		{ "ChannelHypeTrainBegin.Comment", "/** \"channel.hype_train.begin\" */" },
		{ "ChannelHypeTrainBegin.Name", "ETclStreamEventType::ChannelHypeTrainBegin" },
		{ "ChannelHypeTrainBegin.ToolTip", "\"channel.hype_train.begin\"" },
		{ "ChannelHypeTrainEnd.Comment", "/** \"channel.hype_train.end\" */" },
		{ "ChannelHypeTrainEnd.Name", "ETclStreamEventType::ChannelHypeTrainEnd" },
		{ "ChannelHypeTrainEnd.ToolTip", "\"channel.hype_train.end\"" },
		{ "ChannelHypeTrainProgress.Comment", "/** \"channel.hype_train.progress\" */" },
		{ "ChannelHypeTrainProgress.Name", "ETclStreamEventType::ChannelHypeTrainProgress" },
		{ "ChannelHypeTrainProgress.ToolTip", "\"channel.hype_train.progress\"" },
		{ "ChannelModeratorAdd.Comment", "/** \"channel.moderator.add\" */" },
		{ "ChannelModeratorAdd.Name", "ETclStreamEventType::ChannelModeratorAdd" },
		{ "ChannelModeratorAdd.ToolTip", "\"channel.moderator.add\"" },
		{ "ChannelModeratorRemove.Comment", "/** \"channel.moderator.remove\" */" },
		{ "ChannelModeratorRemove.Name", "ETclStreamEventType::ChannelModeratorRemove" },
		{ "ChannelModeratorRemove.ToolTip", "\"channel.moderator.remove\"" },
		{ "ChannelPollBegin.Comment", "/** \"channel.poll.begin\" */" },
		{ "ChannelPollBegin.Name", "ETclStreamEventType::ChannelPollBegin" },
		{ "ChannelPollBegin.ToolTip", "\"channel.poll.begin\"" },
		{ "ChannelPollEnd.Comment", "/** \"channel.poll.end\" */" },
		{ "ChannelPollEnd.Name", "ETclStreamEventType::ChannelPollEnd" },
		{ "ChannelPollEnd.ToolTip", "\"channel.poll.end\"" },
		{ "ChannelPollProgress.Comment", "/** \"channel.poll.progress\" */" },
		{ "ChannelPollProgress.Name", "ETclStreamEventType::ChannelPollProgress" },
		{ "ChannelPollProgress.ToolTip", "\"channel.poll.progress\"" },
		{ "ChannelPredictionBegin.Comment", "/** \"channel.prediction.begin\" */" },
		{ "ChannelPredictionBegin.Name", "ETclStreamEventType::ChannelPredictionBegin" },
		{ "ChannelPredictionBegin.ToolTip", "\"channel.prediction.begin\"" },
		{ "ChannelPredictionEnd.Comment", "/** \"channel.prediction.end\" */" },
		{ "ChannelPredictionEnd.Name", "ETclStreamEventType::ChannelPredictionEnd" },
		{ "ChannelPredictionEnd.ToolTip", "\"channel.prediction.end\"" },
		{ "ChannelPredictionLock.Comment", "/** \"channel.prediction.lock\" */" },
		{ "ChannelPredictionLock.Name", "ETclStreamEventType::ChannelPredictionLock" },
		{ "ChannelPredictionLock.ToolTip", "\"channel.prediction.lock\"" },
		{ "ChannelPredictionProgress.Comment", "/** \"channel.prediction.progress\" */" },
		{ "ChannelPredictionProgress.Name", "ETclStreamEventType::ChannelPredictionProgress" },
		{ "ChannelPredictionProgress.ToolTip", "\"channel.prediction.progress\"" },
		{ "ChannelRaid.Comment", "/** \"channel.raid\" */" },
		{ "ChannelRaid.Name", "ETclStreamEventType::ChannelRaid" },
		{ "ChannelRaid.ToolTip", "\"channel.raid\"" },
		{ "ChannelRewardRedemptionUpdated.Comment", "/** \"channel.reward.redemption.updated\" */" },
		{ "ChannelRewardRedemptionUpdated.Name", "ETclStreamEventType::ChannelRewardRedemptionUpdated" },
		{ "ChannelRewardRedemptionUpdated.ToolTip", "\"channel.reward.redemption.updated\"" },
		{ "ChannelSharedChatBegin.Comment", "/** \"channel.shared_chat.begin\" */" },
		{ "ChannelSharedChatBegin.Name", "ETclStreamEventType::ChannelSharedChatBegin" },
		{ "ChannelSharedChatBegin.ToolTip", "\"channel.shared_chat.begin\"" },
		{ "ChannelSharedChatEnd.Comment", "/** \"channel.shared_chat.end\" */" },
		{ "ChannelSharedChatEnd.Name", "ETclStreamEventType::ChannelSharedChatEnd" },
		{ "ChannelSharedChatEnd.ToolTip", "\"channel.shared_chat.end\"" },
		{ "ChannelSharedChatUpdate.Comment", "/** \"channel.shared_chat.update\" */" },
		{ "ChannelSharedChatUpdate.Name", "ETclStreamEventType::ChannelSharedChatUpdate" },
		{ "ChannelSharedChatUpdate.ToolTip", "\"channel.shared_chat.update\"" },
		{ "ChannelShieldModeBegin.Comment", "/** \"channel.shield_mode.begin\" */" },
		{ "ChannelShieldModeBegin.Name", "ETclStreamEventType::ChannelShieldModeBegin" },
		{ "ChannelShieldModeBegin.ToolTip", "\"channel.shield_mode.begin\"" },
		{ "ChannelShieldModeEnd.Comment", "/** \"channel.shield_mode.end\" */" },
		{ "ChannelShieldModeEnd.Name", "ETclStreamEventType::ChannelShieldModeEnd" },
		{ "ChannelShieldModeEnd.ToolTip", "\"channel.shield_mode.end\"" },
		{ "ChannelShoutoutCreate.Comment", "/** \"channel.shoutout.create\" */" },
		{ "ChannelShoutoutCreate.Name", "ETclStreamEventType::ChannelShoutoutCreate" },
		{ "ChannelShoutoutCreate.ToolTip", "\"channel.shoutout.create\"" },
		{ "ChannelShoutoutReceive.Comment", "/** \"channel.shoutout.receive\" */" },
		{ "ChannelShoutoutReceive.Name", "ETclStreamEventType::ChannelShoutoutReceive" },
		{ "ChannelShoutoutReceive.ToolTip", "\"channel.shoutout.receive\"" },
		{ "ChannelSubscribe.Comment", "/** \"channel.subscribe\" */" },
		{ "ChannelSubscribe.Name", "ETclStreamEventType::ChannelSubscribe" },
		{ "ChannelSubscribe.ToolTip", "\"channel.subscribe\"" },
		{ "ChannelSubscriptionEnd.Comment", "/** \"channel.subscription.end\" */" },
		{ "ChannelSubscriptionEnd.Name", "ETclStreamEventType::ChannelSubscriptionEnd" },
		{ "ChannelSubscriptionEnd.ToolTip", "\"channel.subscription.end\"" },
		{ "ChannelSubscriptionGift.Comment", "/** \"channel.subscription.gift\" */" },
		{ "ChannelSubscriptionGift.Name", "ETclStreamEventType::ChannelSubscriptionGift" },
		{ "ChannelSubscriptionGift.ToolTip", "\"channel.subscription.gift\"" },
		{ "ChannelSubscriptionGifts.Comment", "/** \"channel.subscription.gifts\" */" },
		{ "ChannelSubscriptionGifts.Name", "ETclStreamEventType::ChannelSubscriptionGifts" },
		{ "ChannelSubscriptionGifts.ToolTip", "\"channel.subscription.gifts\"" },
		{ "ChannelSubscriptionMessage.Comment", "/** \"channel.subscription.message\" */" },
		{ "ChannelSubscriptionMessage.Name", "ETclStreamEventType::ChannelSubscriptionMessage" },
		{ "ChannelSubscriptionMessage.ToolTip", "\"channel.subscription.message\"" },
		{ "ChannelSubscriptionNew.Comment", "/** \"channel.subscription.new\" */" },
		{ "ChannelSubscriptionNew.Name", "ETclStreamEventType::ChannelSubscriptionNew" },
		{ "ChannelSubscriptionNew.ToolTip", "\"channel.subscription.new\"" },
		{ "ChannelSubscriptionRenewal.Comment", "/** \"channel.subscription.renewal\" */" },
		{ "ChannelSubscriptionRenewal.Name", "ETclStreamEventType::ChannelSubscriptionRenewal" },
		{ "ChannelSubscriptionRenewal.ToolTip", "\"channel.subscription.renewal\"" },
		{ "ChannelSuspiciousUserMessage.Comment", "/** \"channel.suspicious_user.message\" */" },
		{ "ChannelSuspiciousUserMessage.Name", "ETclStreamEventType::ChannelSuspiciousUserMessage" },
		{ "ChannelSuspiciousUserMessage.ToolTip", "\"channel.suspicious_user.message\"" },
		{ "ChannelSuspiciousUserUpdate.Comment", "/** \"channel.suspicious_user.update\" */" },
		{ "ChannelSuspiciousUserUpdate.Name", "ETclStreamEventType::ChannelSuspiciousUserUpdate" },
		{ "ChannelSuspiciousUserUpdate.ToolTip", "\"channel.suspicious_user.update\"" },
		{ "ChannelUnban.Comment", "/** \"channel.unban\" */" },
		{ "ChannelUnban.Name", "ETclStreamEventType::ChannelUnban" },
		{ "ChannelUnban.ToolTip", "\"channel.unban\"" },
		{ "ChannelUnbanRequestCreate.Comment", "/** \"channel.unban_request.create\" */" },
		{ "ChannelUnbanRequestCreate.Name", "ETclStreamEventType::ChannelUnbanRequestCreate" },
		{ "ChannelUnbanRequestCreate.ToolTip", "\"channel.unban_request.create\"" },
		{ "ChannelUnbanRequestResolve.Comment", "/** \"channel.unban_request.resolve\" */" },
		{ "ChannelUnbanRequestResolve.Name", "ETclStreamEventType::ChannelUnbanRequestResolve" },
		{ "ChannelUnbanRequestResolve.ToolTip", "\"channel.unban_request.resolve\"" },
		{ "ChannelUpdate.Comment", "/** \"channel.update\" */" },
		{ "ChannelUpdate.Name", "ETclStreamEventType::ChannelUpdate" },
		{ "ChannelUpdate.ToolTip", "\"channel.update\"" },
		{ "ChannelVipAdd.Comment", "/** \"channel.vip.add\" */" },
		{ "ChannelVipAdd.Name", "ETclStreamEventType::ChannelVipAdd" },
		{ "ChannelVipAdd.ToolTip", "\"channel.vip.add\"" },
		{ "ChannelVipRemove.Comment", "/** \"channel.vip.remove\" */" },
		{ "ChannelVipRemove.Name", "ETclStreamEventType::ChannelVipRemove" },
		{ "ChannelVipRemove.ToolTip", "\"channel.vip.remove\"" },
		{ "ChannelWarningAcknowledge.Comment", "/** \"channel.warning.acknowledge\" */" },
		{ "ChannelWarningAcknowledge.Name", "ETclStreamEventType::ChannelWarningAcknowledge" },
		{ "ChannelWarningAcknowledge.ToolTip", "\"channel.warning.acknowledge\"" },
		{ "ChannelWarningSend.Comment", "/** \"channel.warning.send\" */" },
		{ "ChannelWarningSend.Name", "ETclStreamEventType::ChannelWarningSend" },
		{ "ChannelWarningSend.ToolTip", "\"channel.warning.send\"" },
		{ "ChatMessageSent.Comment", "/** \"chat.message.sent\" */" },
		{ "ChatMessageSent.Name", "ETclStreamEventType::ChatMessageSent" },
		{ "ChatMessageSent.ToolTip", "\"chat.message.sent\"" },
		{ "Comment", "/** All stream event types, regardless of platform. */" },
		{ "DisplayName", "StreamEventType" },
		{ "LivestreamMetadataUpdated.Comment", "/** \"livestream.metadata.updated\" */" },
		{ "LivestreamMetadataUpdated.Name", "ETclStreamEventType::LivestreamMetadataUpdated" },
		{ "LivestreamMetadataUpdated.ToolTip", "\"livestream.metadata.updated\"" },
		{ "LivestreamStatusUpdated.Comment", "/** \"livestream.status.updated\" */" },
		{ "LivestreamStatusUpdated.Name", "ETclStreamEventType::LivestreamStatusUpdated" },
		{ "LivestreamStatusUpdated.ToolTip", "\"livestream.status.updated\"" },
		{ "ModerationBanned.Comment", "/** \"moderation.banned\" */" },
		{ "ModerationBanned.Name", "ETclStreamEventType::ModerationBanned" },
		{ "ModerationBanned.ToolTip", "\"moderation.banned\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEventType.h" },
		{ "StreamOffline.Comment", "/** \"stream.offline\" */" },
		{ "StreamOffline.Name", "ETclStreamEventType::StreamOffline" },
		{ "StreamOffline.ToolTip", "\"stream.offline\"" },
		{ "StreamOnline.Comment", "/** \"stream.online\" */" },
		{ "StreamOnline.Name", "ETclStreamEventType::StreamOnline" },
		{ "StreamOnline.ToolTip", "\"stream.online\"" },
		{ "ToolTip", "All stream event types, regardless of platform." },
		{ "UserUpdate.Comment", "/** \"user.update\" */" },
		{ "UserUpdate.Name", "ETclStreamEventType::UserUpdate" },
		{ "UserUpdate.ToolTip", "\"user.update\"" },
		{ "UserWhisperMessage.Comment", "/** \"user.whisper.message\" */" },
		{ "UserWhisperMessage.Name", "ETclStreamEventType::UserWhisperMessage" },
		{ "UserWhisperMessage.ToolTip", "\"user.whisper.message\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclStreamEventType::ChannelAdBreakBegin", (int64)ETclStreamEventType::ChannelAdBreakBegin },
		{ "ETclStreamEventType::ChannelBan", (int64)ETclStreamEventType::ChannelBan },
		{ "ETclStreamEventType::ChannelBitsUse", (int64)ETclStreamEventType::ChannelBitsUse },
		{ "ETclStreamEventType::ChannelChannelPointsAutomaticRewardRedemptionAdd", (int64)ETclStreamEventType::ChannelChannelPointsAutomaticRewardRedemptionAdd },
		{ "ETclStreamEventType::ChannelChannelPointsCustomRewardAdd", (int64)ETclStreamEventType::ChannelChannelPointsCustomRewardAdd },
		{ "ETclStreamEventType::ChannelChannelPointsCustomRewardRemove", (int64)ETclStreamEventType::ChannelChannelPointsCustomRewardRemove },
		{ "ETclStreamEventType::ChannelChannelPointsCustomRewardUpdate", (int64)ETclStreamEventType::ChannelChannelPointsCustomRewardUpdate },
		{ "ETclStreamEventType::ChannelChannelPointsCustomRewardRedemptionAdd", (int64)ETclStreamEventType::ChannelChannelPointsCustomRewardRedemptionAdd },
		{ "ETclStreamEventType::ChannelChannelPointsCustomRewardRedemptionUpdate", (int64)ETclStreamEventType::ChannelChannelPointsCustomRewardRedemptionUpdate },
		{ "ETclStreamEventType::ChannelCharityCampaignDonate", (int64)ETclStreamEventType::ChannelCharityCampaignDonate },
		{ "ETclStreamEventType::ChannelCharityCampaignProgress", (int64)ETclStreamEventType::ChannelCharityCampaignProgress },
		{ "ETclStreamEventType::ChannelCharityCampaignStart", (int64)ETclStreamEventType::ChannelCharityCampaignStart },
		{ "ETclStreamEventType::ChannelCharityCampaignStop", (int64)ETclStreamEventType::ChannelCharityCampaignStop },
		{ "ETclStreamEventType::ChannelChatClear", (int64)ETclStreamEventType::ChannelChatClear },
		{ "ETclStreamEventType::ChannelChatClearUserMessages", (int64)ETclStreamEventType::ChannelChatClearUserMessages },
		{ "ETclStreamEventType::ChannelChatMessage", (int64)ETclStreamEventType::ChannelChatMessage },
		{ "ETclStreamEventType::ChannelChatMessageDelete", (int64)ETclStreamEventType::ChannelChatMessageDelete },
		{ "ETclStreamEventType::ChannelChatSettingsUpdate", (int64)ETclStreamEventType::ChannelChatSettingsUpdate },
		{ "ETclStreamEventType::ChannelCheer", (int64)ETclStreamEventType::ChannelCheer },
		{ "ETclStreamEventType::ChannelFollow", (int64)ETclStreamEventType::ChannelFollow },
		{ "ETclStreamEventType::ChannelGoalBegin", (int64)ETclStreamEventType::ChannelGoalBegin },
		{ "ETclStreamEventType::ChannelGoalEnd", (int64)ETclStreamEventType::ChannelGoalEnd },
		{ "ETclStreamEventType::ChannelGoalProgress", (int64)ETclStreamEventType::ChannelGoalProgress },
		{ "ETclStreamEventType::ChannelHypeTrainBegin", (int64)ETclStreamEventType::ChannelHypeTrainBegin },
		{ "ETclStreamEventType::ChannelHypeTrainEnd", (int64)ETclStreamEventType::ChannelHypeTrainEnd },
		{ "ETclStreamEventType::ChannelHypeTrainProgress", (int64)ETclStreamEventType::ChannelHypeTrainProgress },
		{ "ETclStreamEventType::ChannelModeratorAdd", (int64)ETclStreamEventType::ChannelModeratorAdd },
		{ "ETclStreamEventType::ChannelModeratorRemove", (int64)ETclStreamEventType::ChannelModeratorRemove },
		{ "ETclStreamEventType::ChannelPollBegin", (int64)ETclStreamEventType::ChannelPollBegin },
		{ "ETclStreamEventType::ChannelPollEnd", (int64)ETclStreamEventType::ChannelPollEnd },
		{ "ETclStreamEventType::ChannelPollProgress", (int64)ETclStreamEventType::ChannelPollProgress },
		{ "ETclStreamEventType::ChannelPredictionBegin", (int64)ETclStreamEventType::ChannelPredictionBegin },
		{ "ETclStreamEventType::ChannelPredictionEnd", (int64)ETclStreamEventType::ChannelPredictionEnd },
		{ "ETclStreamEventType::ChannelPredictionLock", (int64)ETclStreamEventType::ChannelPredictionLock },
		{ "ETclStreamEventType::ChannelPredictionProgress", (int64)ETclStreamEventType::ChannelPredictionProgress },
		{ "ETclStreamEventType::ChannelRaid", (int64)ETclStreamEventType::ChannelRaid },
		{ "ETclStreamEventType::ChannelSharedChatBegin", (int64)ETclStreamEventType::ChannelSharedChatBegin },
		{ "ETclStreamEventType::ChannelSharedChatEnd", (int64)ETclStreamEventType::ChannelSharedChatEnd },
		{ "ETclStreamEventType::ChannelSharedChatUpdate", (int64)ETclStreamEventType::ChannelSharedChatUpdate },
		{ "ETclStreamEventType::ChannelShieldModeBegin", (int64)ETclStreamEventType::ChannelShieldModeBegin },
		{ "ETclStreamEventType::ChannelShieldModeEnd", (int64)ETclStreamEventType::ChannelShieldModeEnd },
		{ "ETclStreamEventType::ChannelShoutoutCreate", (int64)ETclStreamEventType::ChannelShoutoutCreate },
		{ "ETclStreamEventType::ChannelShoutoutReceive", (int64)ETclStreamEventType::ChannelShoutoutReceive },
		{ "ETclStreamEventType::ChannelSubscribe", (int64)ETclStreamEventType::ChannelSubscribe },
		{ "ETclStreamEventType::ChannelSubscriptionEnd", (int64)ETclStreamEventType::ChannelSubscriptionEnd },
		{ "ETclStreamEventType::ChannelSubscriptionGift", (int64)ETclStreamEventType::ChannelSubscriptionGift },
		{ "ETclStreamEventType::ChannelSubscriptionMessage", (int64)ETclStreamEventType::ChannelSubscriptionMessage },
		{ "ETclStreamEventType::ChannelSuspiciousUserMessage", (int64)ETclStreamEventType::ChannelSuspiciousUserMessage },
		{ "ETclStreamEventType::ChannelSuspiciousUserUpdate", (int64)ETclStreamEventType::ChannelSuspiciousUserUpdate },
		{ "ETclStreamEventType::ChannelUnban", (int64)ETclStreamEventType::ChannelUnban },
		{ "ETclStreamEventType::ChannelUnbanRequestCreate", (int64)ETclStreamEventType::ChannelUnbanRequestCreate },
		{ "ETclStreamEventType::ChannelUnbanRequestResolve", (int64)ETclStreamEventType::ChannelUnbanRequestResolve },
		{ "ETclStreamEventType::ChannelUpdate", (int64)ETclStreamEventType::ChannelUpdate },
		{ "ETclStreamEventType::ChannelVipAdd", (int64)ETclStreamEventType::ChannelVipAdd },
		{ "ETclStreamEventType::ChannelVipRemove", (int64)ETclStreamEventType::ChannelVipRemove },
		{ "ETclStreamEventType::ChannelWarningAcknowledge", (int64)ETclStreamEventType::ChannelWarningAcknowledge },
		{ "ETclStreamEventType::ChannelWarningSend", (int64)ETclStreamEventType::ChannelWarningSend },
		{ "ETclStreamEventType::StreamOffline", (int64)ETclStreamEventType::StreamOffline },
		{ "ETclStreamEventType::StreamOnline", (int64)ETclStreamEventType::StreamOnline },
		{ "ETclStreamEventType::UserUpdate", (int64)ETclStreamEventType::UserUpdate },
		{ "ETclStreamEventType::UserWhisperMessage", (int64)ETclStreamEventType::UserWhisperMessage },
		{ "ETclStreamEventType::ChannelFollowed", (int64)ETclStreamEventType::ChannelFollowed },
		{ "ETclStreamEventType::ChannelRewardRedemptionUpdated", (int64)ETclStreamEventType::ChannelRewardRedemptionUpdated },
		{ "ETclStreamEventType::ChannelSubscriptionGifts", (int64)ETclStreamEventType::ChannelSubscriptionGifts },
		{ "ETclStreamEventType::ChannelSubscriptionNew", (int64)ETclStreamEventType::ChannelSubscriptionNew },
		{ "ETclStreamEventType::ChannelSubscriptionRenewal", (int64)ETclStreamEventType::ChannelSubscriptionRenewal },
		{ "ETclStreamEventType::ChatMessageSent", (int64)ETclStreamEventType::ChatMessageSent },
		{ "ETclStreamEventType::LivestreamMetadataUpdated", (int64)ETclStreamEventType::LivestreamMetadataUpdated },
		{ "ETclStreamEventType::LivestreamStatusUpdated", (int64)ETclStreamEventType::LivestreamStatusUpdated },
		{ "ETclStreamEventType::ModerationBanned", (int64)ETclStreamEventType::ModerationBanned },
		{ "ETclStreamEventType::ChannelCustomPowerUpRedemptionAdd", (int64)ETclStreamEventType::ChannelCustomPowerUpRedemptionAdd },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclStreamEventType",
	"ETclStreamEventType",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclStreamEventType;
UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclStreamEventType.OuterSingleton)
		{
			ZRIE_ETclStreamEventType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclStreamEventType, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclStreamEventType"));
		}
		return ZRIE_ETclStreamEventType.OuterSingleton;
	}
	if (!ZRIE_ETclStreamEventType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclStreamEventType.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclStreamEventType.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclStreamEventType *********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclStreamEventType, TEXT("ETclStreamEventType"), &ZRIE_ETclStreamEventType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3473880704U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_h__Script_Tentacle_85aab9147b4d36ca474bb46400aeabae37dd5c52{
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
