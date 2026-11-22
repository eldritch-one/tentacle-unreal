// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEventType_Twitch.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEventType_Twitch() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_Twitch();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclStreamEventType_Twitch ************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclStreamEventType_Twitch;
static UEnum* ETclStreamEventType_Twitch_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclStreamEventType_Twitch.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclStreamEventType_Twitch.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclStreamEventType_Twitch, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclStreamEventType_Twitch"));
	}
	return Z_Registration_Info_UEnum_ETclStreamEventType_Twitch.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclStreamEventType_Twitch>()
{
	return ETclStreamEventType_Twitch_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclStreamEventType_Twitch_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ChannelAdBreakBegin.Comment", "/** \"channel.ad_break.begin\" */" },
		{ "ChannelAdBreakBegin.Name", "ETclStreamEventType_Twitch::ChannelAdBreakBegin" },
		{ "ChannelAdBreakBegin.ToolTip", "\"channel.ad_break.begin\"" },
		{ "ChannelBan.Comment", "/** \"channel.ban\" */" },
		{ "ChannelBan.Name", "ETclStreamEventType_Twitch::ChannelBan" },
		{ "ChannelBan.ToolTip", "\"channel.ban\"" },
		{ "ChannelBitsUse.Comment", "/** \"channel.bits.use\" */" },
		{ "ChannelBitsUse.Name", "ETclStreamEventType_Twitch::ChannelBitsUse" },
		{ "ChannelBitsUse.ToolTip", "\"channel.bits.use\"" },
		{ "ChannelChannelPointsAutomaticRewardRedemptionAdd.Comment", "/** \"channel.channel_points_automatic_reward_redemption.add\" */" },
		{ "ChannelChannelPointsAutomaticRewardRedemptionAdd.Name", "ETclStreamEventType_Twitch::ChannelChannelPointsAutomaticRewardRedemptionAdd" },
		{ "ChannelChannelPointsAutomaticRewardRedemptionAdd.ToolTip", "\"channel.channel_points_automatic_reward_redemption.add\"" },
		{ "ChannelChannelPointsCustomRewardAdd.Comment", "/** \"channel.channel_points_custom_reward.add\" */" },
		{ "ChannelChannelPointsCustomRewardAdd.Name", "ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardAdd" },
		{ "ChannelChannelPointsCustomRewardAdd.ToolTip", "\"channel.channel_points_custom_reward.add\"" },
		{ "ChannelChannelPointsCustomRewardRedemptionAdd.Comment", "/** \"channel.channel_points_custom_reward_redemption.add\" */" },
		{ "ChannelChannelPointsCustomRewardRedemptionAdd.Name", "ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardRedemptionAdd" },
		{ "ChannelChannelPointsCustomRewardRedemptionAdd.ToolTip", "\"channel.channel_points_custom_reward_redemption.add\"" },
		{ "ChannelChannelPointsCustomRewardRedemptionUpdate.Comment", "/** \"channel.channel_points_custom_reward_redemption.update\" */" },
		{ "ChannelChannelPointsCustomRewardRedemptionUpdate.Name", "ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardRedemptionUpdate" },
		{ "ChannelChannelPointsCustomRewardRedemptionUpdate.ToolTip", "\"channel.channel_points_custom_reward_redemption.update\"" },
		{ "ChannelChannelPointsCustomRewardRemove.Comment", "/** \"channel.channel_points_custom_reward.remove\" */" },
		{ "ChannelChannelPointsCustomRewardRemove.Name", "ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardRemove" },
		{ "ChannelChannelPointsCustomRewardRemove.ToolTip", "\"channel.channel_points_custom_reward.remove\"" },
		{ "ChannelChannelPointsCustomRewardUpdate.Comment", "/** \"channel.channel_points_custom_reward.update\" */" },
		{ "ChannelChannelPointsCustomRewardUpdate.Name", "ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardUpdate" },
		{ "ChannelChannelPointsCustomRewardUpdate.ToolTip", "\"channel.channel_points_custom_reward.update\"" },
		{ "ChannelCharityCampaignDonate.Comment", "/** \"channel.charity_campaign.donate\" */" },
		{ "ChannelCharityCampaignDonate.Name", "ETclStreamEventType_Twitch::ChannelCharityCampaignDonate" },
		{ "ChannelCharityCampaignDonate.ToolTip", "\"channel.charity_campaign.donate\"" },
		{ "ChannelCharityCampaignProgress.Comment", "/** \"channel.charity_campaign.progress\" */" },
		{ "ChannelCharityCampaignProgress.Name", "ETclStreamEventType_Twitch::ChannelCharityCampaignProgress" },
		{ "ChannelCharityCampaignProgress.ToolTip", "\"channel.charity_campaign.progress\"" },
		{ "ChannelCharityCampaignStart.Comment", "/** \"channel.charity_campaign.start\" */" },
		{ "ChannelCharityCampaignStart.Name", "ETclStreamEventType_Twitch::ChannelCharityCampaignStart" },
		{ "ChannelCharityCampaignStart.ToolTip", "\"channel.charity_campaign.start\"" },
		{ "ChannelCharityCampaignStop.Comment", "/** \"channel.charity_campaign.stop\" */" },
		{ "ChannelCharityCampaignStop.Name", "ETclStreamEventType_Twitch::ChannelCharityCampaignStop" },
		{ "ChannelCharityCampaignStop.ToolTip", "\"channel.charity_campaign.stop\"" },
		{ "ChannelChatClear.Comment", "/** \"channel.chat.clear\" */" },
		{ "ChannelChatClear.Name", "ETclStreamEventType_Twitch::ChannelChatClear" },
		{ "ChannelChatClear.ToolTip", "\"channel.chat.clear\"" },
		{ "ChannelChatClearUserMessages.Comment", "/** \"channel.chat.clear_user_messages\" */" },
		{ "ChannelChatClearUserMessages.Name", "ETclStreamEventType_Twitch::ChannelChatClearUserMessages" },
		{ "ChannelChatClearUserMessages.ToolTip", "\"channel.chat.clear_user_messages\"" },
		{ "ChannelChatMessage.Comment", "/** \"channel.chat.message\" */" },
		{ "ChannelChatMessage.Name", "ETclStreamEventType_Twitch::ChannelChatMessage" },
		{ "ChannelChatMessage.ToolTip", "\"channel.chat.message\"" },
		{ "ChannelChatMessageDelete.Comment", "/** \"channel.chat.message_delete\" */" },
		{ "ChannelChatMessageDelete.Name", "ETclStreamEventType_Twitch::ChannelChatMessageDelete" },
		{ "ChannelChatMessageDelete.ToolTip", "\"channel.chat.message_delete\"" },
		{ "ChannelChatSettingsUpdate.Comment", "/** \"channel.chat_settings.update\" */" },
		{ "ChannelChatSettingsUpdate.Name", "ETclStreamEventType_Twitch::ChannelChatSettingsUpdate" },
		{ "ChannelChatSettingsUpdate.ToolTip", "\"channel.chat_settings.update\"" },
		{ "ChannelCheer.Comment", "/** \"channel.cheer\" */" },
		{ "ChannelCheer.Name", "ETclStreamEventType_Twitch::ChannelCheer" },
		{ "ChannelCheer.ToolTip", "\"channel.cheer\"" },
		{ "ChannelCustomPowerUpRedemptionAdd.Comment", "/** \"channel.custom_power_up_redemption.add\" */" },
		{ "ChannelCustomPowerUpRedemptionAdd.Name", "ETclStreamEventType_Twitch::ChannelCustomPowerUpRedemptionAdd" },
		{ "ChannelCustomPowerUpRedemptionAdd.ToolTip", "\"channel.custom_power_up_redemption.add\"" },
		{ "ChannelFollow.Comment", "/** \"channel.follow\" */" },
		{ "ChannelFollow.Name", "ETclStreamEventType_Twitch::ChannelFollow" },
		{ "ChannelFollow.ToolTip", "\"channel.follow\"" },
		{ "ChannelGoalBegin.Comment", "/** \"channel.goal.begin\" */" },
		{ "ChannelGoalBegin.Name", "ETclStreamEventType_Twitch::ChannelGoalBegin" },
		{ "ChannelGoalBegin.ToolTip", "\"channel.goal.begin\"" },
		{ "ChannelGoalEnd.Comment", "/** \"channel.goal.end\" */" },
		{ "ChannelGoalEnd.Name", "ETclStreamEventType_Twitch::ChannelGoalEnd" },
		{ "ChannelGoalEnd.ToolTip", "\"channel.goal.end\"" },
		{ "ChannelGoalProgress.Comment", "/** \"channel.goal.progress\" */" },
		{ "ChannelGoalProgress.Name", "ETclStreamEventType_Twitch::ChannelGoalProgress" },
		{ "ChannelGoalProgress.ToolTip", "\"channel.goal.progress\"" },
		{ "ChannelHypeTrainBegin.Comment", "/** \"channel.hype_train.begin\" */" },
		{ "ChannelHypeTrainBegin.Name", "ETclStreamEventType_Twitch::ChannelHypeTrainBegin" },
		{ "ChannelHypeTrainBegin.ToolTip", "\"channel.hype_train.begin\"" },
		{ "ChannelHypeTrainEnd.Comment", "/** \"channel.hype_train.end\" */" },
		{ "ChannelHypeTrainEnd.Name", "ETclStreamEventType_Twitch::ChannelHypeTrainEnd" },
		{ "ChannelHypeTrainEnd.ToolTip", "\"channel.hype_train.end\"" },
		{ "ChannelHypeTrainProgress.Comment", "/** \"channel.hype_train.progress\" */" },
		{ "ChannelHypeTrainProgress.Name", "ETclStreamEventType_Twitch::ChannelHypeTrainProgress" },
		{ "ChannelHypeTrainProgress.ToolTip", "\"channel.hype_train.progress\"" },
		{ "ChannelModeratorAdd.Comment", "/** \"channel.moderator.add\" */" },
		{ "ChannelModeratorAdd.Name", "ETclStreamEventType_Twitch::ChannelModeratorAdd" },
		{ "ChannelModeratorAdd.ToolTip", "\"channel.moderator.add\"" },
		{ "ChannelModeratorRemove.Comment", "/** \"channel.moderator.remove\" */" },
		{ "ChannelModeratorRemove.Name", "ETclStreamEventType_Twitch::ChannelModeratorRemove" },
		{ "ChannelModeratorRemove.ToolTip", "\"channel.moderator.remove\"" },
		{ "ChannelPollBegin.Comment", "/** \"channel.poll.begin\" */" },
		{ "ChannelPollBegin.Name", "ETclStreamEventType_Twitch::ChannelPollBegin" },
		{ "ChannelPollBegin.ToolTip", "\"channel.poll.begin\"" },
		{ "ChannelPollEnd.Comment", "/** \"channel.poll.end\" */" },
		{ "ChannelPollEnd.Name", "ETclStreamEventType_Twitch::ChannelPollEnd" },
		{ "ChannelPollEnd.ToolTip", "\"channel.poll.end\"" },
		{ "ChannelPollProgress.Comment", "/** \"channel.poll.progress\" */" },
		{ "ChannelPollProgress.Name", "ETclStreamEventType_Twitch::ChannelPollProgress" },
		{ "ChannelPollProgress.ToolTip", "\"channel.poll.progress\"" },
		{ "ChannelPredictionBegin.Comment", "/** \"channel.prediction.begin\" */" },
		{ "ChannelPredictionBegin.Name", "ETclStreamEventType_Twitch::ChannelPredictionBegin" },
		{ "ChannelPredictionBegin.ToolTip", "\"channel.prediction.begin\"" },
		{ "ChannelPredictionEnd.Comment", "/** \"channel.prediction.end\" */" },
		{ "ChannelPredictionEnd.Name", "ETclStreamEventType_Twitch::ChannelPredictionEnd" },
		{ "ChannelPredictionEnd.ToolTip", "\"channel.prediction.end\"" },
		{ "ChannelPredictionLock.Comment", "/** \"channel.prediction.lock\" */" },
		{ "ChannelPredictionLock.Name", "ETclStreamEventType_Twitch::ChannelPredictionLock" },
		{ "ChannelPredictionLock.ToolTip", "\"channel.prediction.lock\"" },
		{ "ChannelPredictionProgress.Comment", "/** \"channel.prediction.progress\" */" },
		{ "ChannelPredictionProgress.Name", "ETclStreamEventType_Twitch::ChannelPredictionProgress" },
		{ "ChannelPredictionProgress.ToolTip", "\"channel.prediction.progress\"" },
		{ "ChannelRaid.Comment", "/** \"channel.raid\" */" },
		{ "ChannelRaid.Name", "ETclStreamEventType_Twitch::ChannelRaid" },
		{ "ChannelRaid.ToolTip", "\"channel.raid\"" },
		{ "ChannelSharedChatBegin.Comment", "/** \"channel.shared_chat.begin\" */" },
		{ "ChannelSharedChatBegin.Name", "ETclStreamEventType_Twitch::ChannelSharedChatBegin" },
		{ "ChannelSharedChatBegin.ToolTip", "\"channel.shared_chat.begin\"" },
		{ "ChannelSharedChatEnd.Comment", "/** \"channel.shared_chat.end\" */" },
		{ "ChannelSharedChatEnd.Name", "ETclStreamEventType_Twitch::ChannelSharedChatEnd" },
		{ "ChannelSharedChatEnd.ToolTip", "\"channel.shared_chat.end\"" },
		{ "ChannelSharedChatUpdate.Comment", "/** \"channel.shared_chat.update\" */" },
		{ "ChannelSharedChatUpdate.Name", "ETclStreamEventType_Twitch::ChannelSharedChatUpdate" },
		{ "ChannelSharedChatUpdate.ToolTip", "\"channel.shared_chat.update\"" },
		{ "ChannelShieldModeBegin.Comment", "/** \"channel.shield_mode.begin\" */" },
		{ "ChannelShieldModeBegin.Name", "ETclStreamEventType_Twitch::ChannelShieldModeBegin" },
		{ "ChannelShieldModeBegin.ToolTip", "\"channel.shield_mode.begin\"" },
		{ "ChannelShieldModeEnd.Comment", "/** \"channel.shield_mode.end\" */" },
		{ "ChannelShieldModeEnd.Name", "ETclStreamEventType_Twitch::ChannelShieldModeEnd" },
		{ "ChannelShieldModeEnd.ToolTip", "\"channel.shield_mode.end\"" },
		{ "ChannelShoutoutCreate.Comment", "/** \"channel.shoutout.create\" */" },
		{ "ChannelShoutoutCreate.Name", "ETclStreamEventType_Twitch::ChannelShoutoutCreate" },
		{ "ChannelShoutoutCreate.ToolTip", "\"channel.shoutout.create\"" },
		{ "ChannelShoutoutReceive.Comment", "/** \"channel.shoutout.receive\" */" },
		{ "ChannelShoutoutReceive.Name", "ETclStreamEventType_Twitch::ChannelShoutoutReceive" },
		{ "ChannelShoutoutReceive.ToolTip", "\"channel.shoutout.receive\"" },
		{ "ChannelSubscribe.Comment", "/** \"channel.subscribe\" */" },
		{ "ChannelSubscribe.Name", "ETclStreamEventType_Twitch::ChannelSubscribe" },
		{ "ChannelSubscribe.ToolTip", "\"channel.subscribe\"" },
		{ "ChannelSubscriptionEnd.Comment", "/** \"channel.subscription.end\" */" },
		{ "ChannelSubscriptionEnd.Name", "ETclStreamEventType_Twitch::ChannelSubscriptionEnd" },
		{ "ChannelSubscriptionEnd.ToolTip", "\"channel.subscription.end\"" },
		{ "ChannelSubscriptionGift.Comment", "/** \"channel.subscription.gift\" */" },
		{ "ChannelSubscriptionGift.Name", "ETclStreamEventType_Twitch::ChannelSubscriptionGift" },
		{ "ChannelSubscriptionGift.ToolTip", "\"channel.subscription.gift\"" },
		{ "ChannelSubscriptionMessage.Comment", "/** \"channel.subscription.message\" */" },
		{ "ChannelSubscriptionMessage.Name", "ETclStreamEventType_Twitch::ChannelSubscriptionMessage" },
		{ "ChannelSubscriptionMessage.ToolTip", "\"channel.subscription.message\"" },
		{ "ChannelSuspiciousUserMessage.Comment", "/** \"channel.suspicious_user.message\" */" },
		{ "ChannelSuspiciousUserMessage.Name", "ETclStreamEventType_Twitch::ChannelSuspiciousUserMessage" },
		{ "ChannelSuspiciousUserMessage.ToolTip", "\"channel.suspicious_user.message\"" },
		{ "ChannelSuspiciousUserUpdate.Comment", "/** \"channel.suspicious_user.update\" */" },
		{ "ChannelSuspiciousUserUpdate.Name", "ETclStreamEventType_Twitch::ChannelSuspiciousUserUpdate" },
		{ "ChannelSuspiciousUserUpdate.ToolTip", "\"channel.suspicious_user.update\"" },
		{ "ChannelUnban.Comment", "/** \"channel.unban\" */" },
		{ "ChannelUnban.Name", "ETclStreamEventType_Twitch::ChannelUnban" },
		{ "ChannelUnban.ToolTip", "\"channel.unban\"" },
		{ "ChannelUnbanRequestCreate.Comment", "/** \"channel.unban_request.create\" */" },
		{ "ChannelUnbanRequestCreate.Name", "ETclStreamEventType_Twitch::ChannelUnbanRequestCreate" },
		{ "ChannelUnbanRequestCreate.ToolTip", "\"channel.unban_request.create\"" },
		{ "ChannelUnbanRequestResolve.Comment", "/** \"channel.unban_request.resolve\" */" },
		{ "ChannelUnbanRequestResolve.Name", "ETclStreamEventType_Twitch::ChannelUnbanRequestResolve" },
		{ "ChannelUnbanRequestResolve.ToolTip", "\"channel.unban_request.resolve\"" },
		{ "ChannelUpdate.Comment", "/** \"channel.update\" */" },
		{ "ChannelUpdate.Name", "ETclStreamEventType_Twitch::ChannelUpdate" },
		{ "ChannelUpdate.ToolTip", "\"channel.update\"" },
		{ "ChannelVipAdd.Comment", "/** \"channel.vip.add\" */" },
		{ "ChannelVipAdd.Name", "ETclStreamEventType_Twitch::ChannelVipAdd" },
		{ "ChannelVipAdd.ToolTip", "\"channel.vip.add\"" },
		{ "ChannelVipRemove.Comment", "/** \"channel.vip.remove\" */" },
		{ "ChannelVipRemove.Name", "ETclStreamEventType_Twitch::ChannelVipRemove" },
		{ "ChannelVipRemove.ToolTip", "\"channel.vip.remove\"" },
		{ "ChannelWarningAcknowledge.Comment", "/** \"channel.warning.acknowledge\" */" },
		{ "ChannelWarningAcknowledge.Name", "ETclStreamEventType_Twitch::ChannelWarningAcknowledge" },
		{ "ChannelWarningAcknowledge.ToolTip", "\"channel.warning.acknowledge\"" },
		{ "ChannelWarningSend.Comment", "/** \"channel.warning.send\" */" },
		{ "ChannelWarningSend.Name", "ETclStreamEventType_Twitch::ChannelWarningSend" },
		{ "ChannelWarningSend.ToolTip", "\"channel.warning.send\"" },
		{ "Comment", "/** Twitch event type (all supported EventSub types). */" },
		{ "DisplayName", "StreamEventType_Twitch" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEventType_Twitch.h" },
		{ "StreamOffline.Comment", "/** \"stream.offline\" */" },
		{ "StreamOffline.Name", "ETclStreamEventType_Twitch::StreamOffline" },
		{ "StreamOffline.ToolTip", "\"stream.offline\"" },
		{ "StreamOnline.Comment", "/** \"stream.online\" */" },
		{ "StreamOnline.Name", "ETclStreamEventType_Twitch::StreamOnline" },
		{ "StreamOnline.ToolTip", "\"stream.online\"" },
		{ "ToolTip", "Twitch event type (all supported EventSub types)." },
		{ "UserUpdate.Comment", "/** \"user.update\" */" },
		{ "UserUpdate.Name", "ETclStreamEventType_Twitch::UserUpdate" },
		{ "UserUpdate.ToolTip", "\"user.update\"" },
		{ "UserWhisperMessage.Comment", "/** \"user.whisper.message\" */" },
		{ "UserWhisperMessage.Name", "ETclStreamEventType_Twitch::UserWhisperMessage" },
		{ "UserWhisperMessage.ToolTip", "\"user.whisper.message\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclStreamEventType_Twitch::ChannelAdBreakBegin", (int64)ETclStreamEventType_Twitch::ChannelAdBreakBegin },
		{ "ETclStreamEventType_Twitch::ChannelBan", (int64)ETclStreamEventType_Twitch::ChannelBan },
		{ "ETclStreamEventType_Twitch::ChannelBitsUse", (int64)ETclStreamEventType_Twitch::ChannelBitsUse },
		{ "ETclStreamEventType_Twitch::ChannelChannelPointsAutomaticRewardRedemptionAdd", (int64)ETclStreamEventType_Twitch::ChannelChannelPointsAutomaticRewardRedemptionAdd },
		{ "ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardAdd", (int64)ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardAdd },
		{ "ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardRemove", (int64)ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardRemove },
		{ "ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardUpdate", (int64)ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardUpdate },
		{ "ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardRedemptionAdd", (int64)ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardRedemptionAdd },
		{ "ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardRedemptionUpdate", (int64)ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardRedemptionUpdate },
		{ "ETclStreamEventType_Twitch::ChannelCharityCampaignDonate", (int64)ETclStreamEventType_Twitch::ChannelCharityCampaignDonate },
		{ "ETclStreamEventType_Twitch::ChannelCharityCampaignProgress", (int64)ETclStreamEventType_Twitch::ChannelCharityCampaignProgress },
		{ "ETclStreamEventType_Twitch::ChannelCharityCampaignStart", (int64)ETclStreamEventType_Twitch::ChannelCharityCampaignStart },
		{ "ETclStreamEventType_Twitch::ChannelCharityCampaignStop", (int64)ETclStreamEventType_Twitch::ChannelCharityCampaignStop },
		{ "ETclStreamEventType_Twitch::ChannelChatClear", (int64)ETclStreamEventType_Twitch::ChannelChatClear },
		{ "ETclStreamEventType_Twitch::ChannelChatClearUserMessages", (int64)ETclStreamEventType_Twitch::ChannelChatClearUserMessages },
		{ "ETclStreamEventType_Twitch::ChannelChatMessage", (int64)ETclStreamEventType_Twitch::ChannelChatMessage },
		{ "ETclStreamEventType_Twitch::ChannelChatMessageDelete", (int64)ETclStreamEventType_Twitch::ChannelChatMessageDelete },
		{ "ETclStreamEventType_Twitch::ChannelChatSettingsUpdate", (int64)ETclStreamEventType_Twitch::ChannelChatSettingsUpdate },
		{ "ETclStreamEventType_Twitch::ChannelCheer", (int64)ETclStreamEventType_Twitch::ChannelCheer },
		{ "ETclStreamEventType_Twitch::ChannelFollow", (int64)ETclStreamEventType_Twitch::ChannelFollow },
		{ "ETclStreamEventType_Twitch::ChannelGoalBegin", (int64)ETclStreamEventType_Twitch::ChannelGoalBegin },
		{ "ETclStreamEventType_Twitch::ChannelGoalEnd", (int64)ETclStreamEventType_Twitch::ChannelGoalEnd },
		{ "ETclStreamEventType_Twitch::ChannelGoalProgress", (int64)ETclStreamEventType_Twitch::ChannelGoalProgress },
		{ "ETclStreamEventType_Twitch::ChannelHypeTrainBegin", (int64)ETclStreamEventType_Twitch::ChannelHypeTrainBegin },
		{ "ETclStreamEventType_Twitch::ChannelHypeTrainEnd", (int64)ETclStreamEventType_Twitch::ChannelHypeTrainEnd },
		{ "ETclStreamEventType_Twitch::ChannelHypeTrainProgress", (int64)ETclStreamEventType_Twitch::ChannelHypeTrainProgress },
		{ "ETclStreamEventType_Twitch::ChannelModeratorAdd", (int64)ETclStreamEventType_Twitch::ChannelModeratorAdd },
		{ "ETclStreamEventType_Twitch::ChannelModeratorRemove", (int64)ETclStreamEventType_Twitch::ChannelModeratorRemove },
		{ "ETclStreamEventType_Twitch::ChannelPollBegin", (int64)ETclStreamEventType_Twitch::ChannelPollBegin },
		{ "ETclStreamEventType_Twitch::ChannelPollEnd", (int64)ETclStreamEventType_Twitch::ChannelPollEnd },
		{ "ETclStreamEventType_Twitch::ChannelPollProgress", (int64)ETclStreamEventType_Twitch::ChannelPollProgress },
		{ "ETclStreamEventType_Twitch::ChannelPredictionBegin", (int64)ETclStreamEventType_Twitch::ChannelPredictionBegin },
		{ "ETclStreamEventType_Twitch::ChannelPredictionEnd", (int64)ETclStreamEventType_Twitch::ChannelPredictionEnd },
		{ "ETclStreamEventType_Twitch::ChannelPredictionLock", (int64)ETclStreamEventType_Twitch::ChannelPredictionLock },
		{ "ETclStreamEventType_Twitch::ChannelPredictionProgress", (int64)ETclStreamEventType_Twitch::ChannelPredictionProgress },
		{ "ETclStreamEventType_Twitch::ChannelRaid", (int64)ETclStreamEventType_Twitch::ChannelRaid },
		{ "ETclStreamEventType_Twitch::ChannelSharedChatBegin", (int64)ETclStreamEventType_Twitch::ChannelSharedChatBegin },
		{ "ETclStreamEventType_Twitch::ChannelSharedChatEnd", (int64)ETclStreamEventType_Twitch::ChannelSharedChatEnd },
		{ "ETclStreamEventType_Twitch::ChannelSharedChatUpdate", (int64)ETclStreamEventType_Twitch::ChannelSharedChatUpdate },
		{ "ETclStreamEventType_Twitch::ChannelShieldModeBegin", (int64)ETclStreamEventType_Twitch::ChannelShieldModeBegin },
		{ "ETclStreamEventType_Twitch::ChannelShieldModeEnd", (int64)ETclStreamEventType_Twitch::ChannelShieldModeEnd },
		{ "ETclStreamEventType_Twitch::ChannelShoutoutCreate", (int64)ETclStreamEventType_Twitch::ChannelShoutoutCreate },
		{ "ETclStreamEventType_Twitch::ChannelShoutoutReceive", (int64)ETclStreamEventType_Twitch::ChannelShoutoutReceive },
		{ "ETclStreamEventType_Twitch::ChannelSubscribe", (int64)ETclStreamEventType_Twitch::ChannelSubscribe },
		{ "ETclStreamEventType_Twitch::ChannelSubscriptionEnd", (int64)ETclStreamEventType_Twitch::ChannelSubscriptionEnd },
		{ "ETclStreamEventType_Twitch::ChannelSubscriptionGift", (int64)ETclStreamEventType_Twitch::ChannelSubscriptionGift },
		{ "ETclStreamEventType_Twitch::ChannelSubscriptionMessage", (int64)ETclStreamEventType_Twitch::ChannelSubscriptionMessage },
		{ "ETclStreamEventType_Twitch::ChannelSuspiciousUserMessage", (int64)ETclStreamEventType_Twitch::ChannelSuspiciousUserMessage },
		{ "ETclStreamEventType_Twitch::ChannelSuspiciousUserUpdate", (int64)ETclStreamEventType_Twitch::ChannelSuspiciousUserUpdate },
		{ "ETclStreamEventType_Twitch::ChannelUnban", (int64)ETclStreamEventType_Twitch::ChannelUnban },
		{ "ETclStreamEventType_Twitch::ChannelUnbanRequestCreate", (int64)ETclStreamEventType_Twitch::ChannelUnbanRequestCreate },
		{ "ETclStreamEventType_Twitch::ChannelUnbanRequestResolve", (int64)ETclStreamEventType_Twitch::ChannelUnbanRequestResolve },
		{ "ETclStreamEventType_Twitch::ChannelUpdate", (int64)ETclStreamEventType_Twitch::ChannelUpdate },
		{ "ETclStreamEventType_Twitch::ChannelVipAdd", (int64)ETclStreamEventType_Twitch::ChannelVipAdd },
		{ "ETclStreamEventType_Twitch::ChannelVipRemove", (int64)ETclStreamEventType_Twitch::ChannelVipRemove },
		{ "ETclStreamEventType_Twitch::ChannelWarningAcknowledge", (int64)ETclStreamEventType_Twitch::ChannelWarningAcknowledge },
		{ "ETclStreamEventType_Twitch::ChannelWarningSend", (int64)ETclStreamEventType_Twitch::ChannelWarningSend },
		{ "ETclStreamEventType_Twitch::StreamOffline", (int64)ETclStreamEventType_Twitch::StreamOffline },
		{ "ETclStreamEventType_Twitch::StreamOnline", (int64)ETclStreamEventType_Twitch::StreamOnline },
		{ "ETclStreamEventType_Twitch::UserUpdate", (int64)ETclStreamEventType_Twitch::UserUpdate },
		{ "ETclStreamEventType_Twitch::UserWhisperMessage", (int64)ETclStreamEventType_Twitch::UserWhisperMessage },
		{ "ETclStreamEventType_Twitch::ChannelCustomPowerUpRedemptionAdd", (int64)ETclStreamEventType_Twitch::ChannelCustomPowerUpRedemptionAdd },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclStreamEventType_Twitch_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclStreamEventType_Twitch_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclStreamEventType_Twitch",
	"ETclStreamEventType_Twitch",
	Z_Construct_UEnum_Tentacle_ETclStreamEventType_Twitch_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclStreamEventType_Twitch_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclStreamEventType_Twitch_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclStreamEventType_Twitch_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_Twitch()
{
	if (!Z_Registration_Info_UEnum_ETclStreamEventType_Twitch.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclStreamEventType_Twitch.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclStreamEventType_Twitch_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclStreamEventType_Twitch.InnerSingleton;
}
// ********** End Enum ETclStreamEventType_Twitch **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Twitch_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclStreamEventType_Twitch_StaticEnum, TEXT("ETclStreamEventType_Twitch"), &Z_Registration_Info_UEnum_ETclStreamEventType_Twitch, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3201662952U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Twitch_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Twitch_h__Script_Tentacle_2690936323{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Twitch_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Twitch_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
