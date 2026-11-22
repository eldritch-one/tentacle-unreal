// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclStreamEventType_NonChat.h"

#ifdef TENTACLE_TclStreamEventType_NonChat_generated_h
#error "TclStreamEventType_NonChat.generated.h already included, missing '#pragma once' in TclStreamEventType_NonChat.h"
#endif
#define TENTACLE_TclStreamEventType_NonChat_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_NonChat_h

// ********** Begin Enum ETclStreamEventType_NonChat ***********************************************
#define FOREACH_ENUM_ETCLSTREAMEVENTTYPE_NONCHAT(op) \
	op(ETclStreamEventType_NonChat::ChannelAdBreakBegin) \
	op(ETclStreamEventType_NonChat::ChannelBan) \
	op(ETclStreamEventType_NonChat::ChannelBitsUse) \
	op(ETclStreamEventType_NonChat::ChannelChannelPointsAutomaticRewardRedemptionAdd) \
	op(ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardAdd) \
	op(ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardRemove) \
	op(ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardUpdate) \
	op(ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardRedemptionAdd) \
	op(ETclStreamEventType_NonChat::ChannelChannelPointsCustomRewardRedemptionUpdate) \
	op(ETclStreamEventType_NonChat::ChannelCharityCampaignDonate) \
	op(ETclStreamEventType_NonChat::ChannelCharityCampaignProgress) \
	op(ETclStreamEventType_NonChat::ChannelCharityCampaignStart) \
	op(ETclStreamEventType_NonChat::ChannelCharityCampaignStop) \
	op(ETclStreamEventType_NonChat::ChannelChatClear) \
	op(ETclStreamEventType_NonChat::ChannelChatClearUserMessages) \
	op(ETclStreamEventType_NonChat::ChannelChatMessageDelete) \
	op(ETclStreamEventType_NonChat::ChannelChatSettingsUpdate) \
	op(ETclStreamEventType_NonChat::ChannelCheer) \
	op(ETclStreamEventType_NonChat::ChannelFollow) \
	op(ETclStreamEventType_NonChat::ChannelGoalBegin) \
	op(ETclStreamEventType_NonChat::ChannelGoalEnd) \
	op(ETclStreamEventType_NonChat::ChannelGoalProgress) \
	op(ETclStreamEventType_NonChat::ChannelHypeTrainBegin) \
	op(ETclStreamEventType_NonChat::ChannelHypeTrainEnd) \
	op(ETclStreamEventType_NonChat::ChannelHypeTrainProgress) \
	op(ETclStreamEventType_NonChat::ChannelModeratorAdd) \
	op(ETclStreamEventType_NonChat::ChannelModeratorRemove) \
	op(ETclStreamEventType_NonChat::ChannelPollBegin) \
	op(ETclStreamEventType_NonChat::ChannelPollEnd) \
	op(ETclStreamEventType_NonChat::ChannelPollProgress) \
	op(ETclStreamEventType_NonChat::ChannelPredictionBegin) \
	op(ETclStreamEventType_NonChat::ChannelPredictionEnd) \
	op(ETclStreamEventType_NonChat::ChannelPredictionLock) \
	op(ETclStreamEventType_NonChat::ChannelPredictionProgress) \
	op(ETclStreamEventType_NonChat::ChannelRaid) \
	op(ETclStreamEventType_NonChat::ChannelSharedChatBegin) \
	op(ETclStreamEventType_NonChat::ChannelSharedChatEnd) \
	op(ETclStreamEventType_NonChat::ChannelSharedChatUpdate) \
	op(ETclStreamEventType_NonChat::ChannelShieldModeBegin) \
	op(ETclStreamEventType_NonChat::ChannelShieldModeEnd) \
	op(ETclStreamEventType_NonChat::ChannelShoutoutCreate) \
	op(ETclStreamEventType_NonChat::ChannelShoutoutReceive) \
	op(ETclStreamEventType_NonChat::ChannelSubscribe) \
	op(ETclStreamEventType_NonChat::ChannelSubscriptionEnd) \
	op(ETclStreamEventType_NonChat::ChannelSubscriptionGift) \
	op(ETclStreamEventType_NonChat::ChannelSubscriptionMessage) \
	op(ETclStreamEventType_NonChat::ChannelSuspiciousUserMessage) \
	op(ETclStreamEventType_NonChat::ChannelSuspiciousUserUpdate) \
	op(ETclStreamEventType_NonChat::ChannelUnban) \
	op(ETclStreamEventType_NonChat::ChannelUnbanRequestCreate) \
	op(ETclStreamEventType_NonChat::ChannelUnbanRequestResolve) \
	op(ETclStreamEventType_NonChat::ChannelUpdate) \
	op(ETclStreamEventType_NonChat::ChannelVipAdd) \
	op(ETclStreamEventType_NonChat::ChannelVipRemove) \
	op(ETclStreamEventType_NonChat::ChannelWarningAcknowledge) \
	op(ETclStreamEventType_NonChat::ChannelWarningSend) \
	op(ETclStreamEventType_NonChat::StreamOffline) \
	op(ETclStreamEventType_NonChat::StreamOnline) \
	op(ETclStreamEventType_NonChat::UserUpdate) \
	op(ETclStreamEventType_NonChat::UserWhisperMessage) \
	op(ETclStreamEventType_NonChat::ChannelFollowed) \
	op(ETclStreamEventType_NonChat::ChannelRewardRedemptionUpdated) \
	op(ETclStreamEventType_NonChat::ChannelSubscriptionGifts) \
	op(ETclStreamEventType_NonChat::ChannelSubscriptionNew) \
	op(ETclStreamEventType_NonChat::ChannelSubscriptionRenewal) \
	op(ETclStreamEventType_NonChat::LivestreamMetadataUpdated) \
	op(ETclStreamEventType_NonChat::LivestreamStatusUpdated) \
	op(ETclStreamEventType_NonChat::ModerationBanned) \
	op(ETclStreamEventType_NonChat::ChannelCustomPowerUpRedemptionAdd) \
	op(ETclStreamEventType_NonChat::ChatEndedEvent) \
	op(ETclStreamEventType_NonChat::GiftMembershipReceivedEvent) \
	op(ETclStreamEventType_NonChat::MemberMilestoneChatEvent) \
	op(ETclStreamEventType_NonChat::MembershipGiftingEvent) \
	op(ETclStreamEventType_NonChat::MessageDeletedEvent) \
	op(ETclStreamEventType_NonChat::NewSponsorEvent) \
	op(ETclStreamEventType_NonChat::SponsorOnlyModeEndedEvent) \
	op(ETclStreamEventType_NonChat::SponsorOnlyModeStartedEvent) \
	op(ETclStreamEventType_NonChat::SuperChatEvent) \
	op(ETclStreamEventType_NonChat::SuperStickerEvent) \
	op(ETclStreamEventType_NonChat::UserBannedEvent) \
	op(ETclStreamEventType_NonChat::KicksGifted) 

enum class ETclStreamEventType_NonChat : uint8;
template<> struct TIsUEnumClass<ETclStreamEventType_NonChat> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclStreamEventType_NonChat>();
// ********** End Enum ETclStreamEventType_NonChat *************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
