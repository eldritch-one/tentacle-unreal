// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclStreamEventType_Twitch.h"

#ifdef TENTACLE_TclStreamEventType_Twitch_generated_h
#error "TclStreamEventType_Twitch.generated.h already included, missing '#pragma once' in TclStreamEventType_Twitch.h"
#endif
#define TENTACLE_TclStreamEventType_Twitch_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Twitch_h

// ********** Begin Enum ETclStreamEventType_Twitch ************************************************
#define FOREACH_ENUM_ETCLSTREAMEVENTTYPE_TWITCH(op) \
	op(ETclStreamEventType_Twitch::ChannelAdBreakBegin) \
	op(ETclStreamEventType_Twitch::ChannelBan) \
	op(ETclStreamEventType_Twitch::ChannelBitsUse) \
	op(ETclStreamEventType_Twitch::ChannelChannelPointsAutomaticRewardRedemptionAdd) \
	op(ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardAdd) \
	op(ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardRemove) \
	op(ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardUpdate) \
	op(ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardRedemptionAdd) \
	op(ETclStreamEventType_Twitch::ChannelChannelPointsCustomRewardRedemptionUpdate) \
	op(ETclStreamEventType_Twitch::ChannelCharityCampaignDonate) \
	op(ETclStreamEventType_Twitch::ChannelCharityCampaignProgress) \
	op(ETclStreamEventType_Twitch::ChannelCharityCampaignStart) \
	op(ETclStreamEventType_Twitch::ChannelCharityCampaignStop) \
	op(ETclStreamEventType_Twitch::ChannelChatClear) \
	op(ETclStreamEventType_Twitch::ChannelChatClearUserMessages) \
	op(ETclStreamEventType_Twitch::ChannelChatMessage) \
	op(ETclStreamEventType_Twitch::ChannelChatMessageDelete) \
	op(ETclStreamEventType_Twitch::ChannelChatSettingsUpdate) \
	op(ETclStreamEventType_Twitch::ChannelCheer) \
	op(ETclStreamEventType_Twitch::ChannelFollow) \
	op(ETclStreamEventType_Twitch::ChannelGoalBegin) \
	op(ETclStreamEventType_Twitch::ChannelGoalEnd) \
	op(ETclStreamEventType_Twitch::ChannelGoalProgress) \
	op(ETclStreamEventType_Twitch::ChannelHypeTrainBegin) \
	op(ETclStreamEventType_Twitch::ChannelHypeTrainEnd) \
	op(ETclStreamEventType_Twitch::ChannelHypeTrainProgress) \
	op(ETclStreamEventType_Twitch::ChannelModeratorAdd) \
	op(ETclStreamEventType_Twitch::ChannelModeratorRemove) \
	op(ETclStreamEventType_Twitch::ChannelPollBegin) \
	op(ETclStreamEventType_Twitch::ChannelPollEnd) \
	op(ETclStreamEventType_Twitch::ChannelPollProgress) \
	op(ETclStreamEventType_Twitch::ChannelPredictionBegin) \
	op(ETclStreamEventType_Twitch::ChannelPredictionEnd) \
	op(ETclStreamEventType_Twitch::ChannelPredictionLock) \
	op(ETclStreamEventType_Twitch::ChannelPredictionProgress) \
	op(ETclStreamEventType_Twitch::ChannelRaid) \
	op(ETclStreamEventType_Twitch::ChannelSharedChatBegin) \
	op(ETclStreamEventType_Twitch::ChannelSharedChatEnd) \
	op(ETclStreamEventType_Twitch::ChannelSharedChatUpdate) \
	op(ETclStreamEventType_Twitch::ChannelShieldModeBegin) \
	op(ETclStreamEventType_Twitch::ChannelShieldModeEnd) \
	op(ETclStreamEventType_Twitch::ChannelShoutoutCreate) \
	op(ETclStreamEventType_Twitch::ChannelShoutoutReceive) \
	op(ETclStreamEventType_Twitch::ChannelSubscribe) \
	op(ETclStreamEventType_Twitch::ChannelSubscriptionEnd) \
	op(ETclStreamEventType_Twitch::ChannelSubscriptionGift) \
	op(ETclStreamEventType_Twitch::ChannelSubscriptionMessage) \
	op(ETclStreamEventType_Twitch::ChannelSuspiciousUserMessage) \
	op(ETclStreamEventType_Twitch::ChannelSuspiciousUserUpdate) \
	op(ETclStreamEventType_Twitch::ChannelUnban) \
	op(ETclStreamEventType_Twitch::ChannelUnbanRequestCreate) \
	op(ETclStreamEventType_Twitch::ChannelUnbanRequestResolve) \
	op(ETclStreamEventType_Twitch::ChannelUpdate) \
	op(ETclStreamEventType_Twitch::ChannelVipAdd) \
	op(ETclStreamEventType_Twitch::ChannelVipRemove) \
	op(ETclStreamEventType_Twitch::ChannelWarningAcknowledge) \
	op(ETclStreamEventType_Twitch::ChannelWarningSend) \
	op(ETclStreamEventType_Twitch::StreamOffline) \
	op(ETclStreamEventType_Twitch::StreamOnline) \
	op(ETclStreamEventType_Twitch::UserUpdate) \
	op(ETclStreamEventType_Twitch::UserWhisperMessage) \
	op(ETclStreamEventType_Twitch::ChannelCustomPowerUpRedemptionAdd) 

enum class ETclStreamEventType_Twitch : uint8;
template<> struct TIsUEnumClass<ETclStreamEventType_Twitch> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclStreamEventType_Twitch>();
// ********** End Enum ETclStreamEventType_Twitch **************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
