// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclStreamEventType_Kick.h"

#ifdef TENTACLE_TclStreamEventType_Kick_generated_h
#error "TclStreamEventType_Kick.generated.h already included, missing '#pragma once' in TclStreamEventType_Kick.h"
#endif
#define TENTACLE_TclStreamEventType_Kick_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Kick_h

// ********** Begin Enum ETclStreamEventType_Kick **************************************************
#define FOREACH_ENUM_ETCLSTREAMEVENTTYPE_KICK(op) \
	op(ETclStreamEventType_Kick::ChannelFollowed) \
	op(ETclStreamEventType_Kick::ChannelRewardRedemptionUpdated) \
	op(ETclStreamEventType_Kick::ChannelSubscriptionGifts) \
	op(ETclStreamEventType_Kick::ChannelSubscriptionNew) \
	op(ETclStreamEventType_Kick::ChannelSubscriptionRenewal) \
	op(ETclStreamEventType_Kick::ChatMessageSent) \
	op(ETclStreamEventType_Kick::LivestreamMetadataUpdated) \
	op(ETclStreamEventType_Kick::LivestreamStatusUpdated) \
	op(ETclStreamEventType_Kick::ModerationBanned) \
	op(ETclStreamEventType_Kick::KicksGifted) 

enum class ETclStreamEventType_Kick : uint8;
template<> struct TIsUEnumClass<ETclStreamEventType_Kick> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclStreamEventType_Kick>();
// ********** End Enum ETclStreamEventType_Kick ****************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
