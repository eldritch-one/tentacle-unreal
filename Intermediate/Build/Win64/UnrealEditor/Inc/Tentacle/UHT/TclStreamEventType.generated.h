// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclStreamEventType.h"

#ifdef TENTACLE_TclStreamEventType_generated_h
#error "TclStreamEventType.generated.h already included, missing '#pragma once' in TclStreamEventType.h"
#endif
#define TENTACLE_TclStreamEventType_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_h

// ********** Begin Enum ETclStreamEventType *******************************************************
#define FOREACH_ENUM_ETCLSTREAMEVENTTYPE(op) \
	op(ETclStreamEventType::ChannelAdBreakBegin) \
	op(ETclStreamEventType::ChannelBan) \
	op(ETclStreamEventType::ChannelBitsUse) \
	op(ETclStreamEventType::ChannelChannelPointsAutomaticRewardRedemptionAdd) \
	op(ETclStreamEventType::ChannelChannelPointsCustomRewardAdd) \
	op(ETclStreamEventType::ChannelChannelPointsCustomRewardRemove) \
	op(ETclStreamEventType::ChannelChannelPointsCustomRewardUpdate) \
	op(ETclStreamEventType::ChannelChannelPointsCustomRewardRedemptionAdd) \
	op(ETclStreamEventType::ChannelChannelPointsCustomRewardRedemptionUpdate) \
	op(ETclStreamEventType::ChannelCharityCampaignDonate) \
	op(ETclStreamEventType::ChannelCharityCampaignProgress) \
	op(ETclStreamEventType::ChannelCharityCampaignStart) \
	op(ETclStreamEventType::ChannelCharityCampaignStop) \
	op(ETclStreamEventType::ChannelChatClear) \
	op(ETclStreamEventType::ChannelChatClearUserMessages) \
	op(ETclStreamEventType::ChannelChatMessage) \
	op(ETclStreamEventType::ChannelChatMessageDelete) \
	op(ETclStreamEventType::ChannelChatSettingsUpdate) \
	op(ETclStreamEventType::ChannelCheer) \
	op(ETclStreamEventType::ChannelFollow) \
	op(ETclStreamEventType::ChannelGoalBegin) \
	op(ETclStreamEventType::ChannelGoalEnd) \
	op(ETclStreamEventType::ChannelGoalProgress) \
	op(ETclStreamEventType::ChannelHypeTrainBegin) \
	op(ETclStreamEventType::ChannelHypeTrainEnd) \
	op(ETclStreamEventType::ChannelHypeTrainProgress) \
	op(ETclStreamEventType::ChannelModeratorAdd) \
	op(ETclStreamEventType::ChannelModeratorRemove) \
	op(ETclStreamEventType::ChannelPollBegin) \
	op(ETclStreamEventType::ChannelPollEnd) \
	op(ETclStreamEventType::ChannelPollProgress) \
	op(ETclStreamEventType::ChannelPredictionBegin) \
	op(ETclStreamEventType::ChannelPredictionEnd) \
	op(ETclStreamEventType::ChannelPredictionLock) \
	op(ETclStreamEventType::ChannelPredictionProgress) \
	op(ETclStreamEventType::ChannelRaid) \
	op(ETclStreamEventType::ChannelSharedChatBegin) \
	op(ETclStreamEventType::ChannelSharedChatEnd) \
	op(ETclStreamEventType::ChannelSharedChatUpdate) \
	op(ETclStreamEventType::ChannelShieldModeBegin) \
	op(ETclStreamEventType::ChannelShieldModeEnd) \
	op(ETclStreamEventType::ChannelShoutoutCreate) \
	op(ETclStreamEventType::ChannelShoutoutReceive) \
	op(ETclStreamEventType::ChannelSubscribe) \
	op(ETclStreamEventType::ChannelSubscriptionEnd) \
	op(ETclStreamEventType::ChannelSubscriptionGift) \
	op(ETclStreamEventType::ChannelSubscriptionMessage) \
	op(ETclStreamEventType::ChannelSuspiciousUserMessage) \
	op(ETclStreamEventType::ChannelSuspiciousUserUpdate) \
	op(ETclStreamEventType::ChannelUnban) \
	op(ETclStreamEventType::ChannelUnbanRequestCreate) \
	op(ETclStreamEventType::ChannelUnbanRequestResolve) \
	op(ETclStreamEventType::ChannelUpdate) \
	op(ETclStreamEventType::ChannelVipAdd) \
	op(ETclStreamEventType::ChannelVipRemove) \
	op(ETclStreamEventType::ChannelWarningAcknowledge) \
	op(ETclStreamEventType::ChannelWarningSend) \
	op(ETclStreamEventType::StreamOffline) \
	op(ETclStreamEventType::StreamOnline) \
	op(ETclStreamEventType::UserUpdate) \
	op(ETclStreamEventType::UserWhisperMessage) \
	op(ETclStreamEventType::ChannelFollowed) \
	op(ETclStreamEventType::ChannelRewardRedemptionUpdated) \
	op(ETclStreamEventType::ChannelSubscriptionGifts) \
	op(ETclStreamEventType::ChannelSubscriptionNew) \
	op(ETclStreamEventType::ChannelSubscriptionRenewal) \
	op(ETclStreamEventType::ChatMessageSent) \
	op(ETclStreamEventType::LivestreamMetadataUpdated) \
	op(ETclStreamEventType::LivestreamStatusUpdated) \
	op(ETclStreamEventType::ModerationBanned) \
	op(ETclStreamEventType::ChannelCustomPowerUpRedemptionAdd) \
	op(ETclStreamEventType::ChatEndedEvent) \
	op(ETclStreamEventType::GiftMembershipReceivedEvent) \
	op(ETclStreamEventType::MemberMilestoneChatEvent) \
	op(ETclStreamEventType::MembershipGiftingEvent) \
	op(ETclStreamEventType::MessageDeletedEvent) \
	op(ETclStreamEventType::NewSponsorEvent) \
	op(ETclStreamEventType::SponsorOnlyModeEndedEvent) \
	op(ETclStreamEventType::SponsorOnlyModeStartedEvent) \
	op(ETclStreamEventType::SuperChatEvent) \
	op(ETclStreamEventType::SuperStickerEvent) \
	op(ETclStreamEventType::TextMessageEvent) \
	op(ETclStreamEventType::UserBannedEvent) \
	op(ETclStreamEventType::KicksGifted) 

enum class ETclStreamEventType : uint8;
template<> struct TIsUEnumClass<ETclStreamEventType> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclStreamEventType>();
// ********** End Enum ETclStreamEventType *********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
