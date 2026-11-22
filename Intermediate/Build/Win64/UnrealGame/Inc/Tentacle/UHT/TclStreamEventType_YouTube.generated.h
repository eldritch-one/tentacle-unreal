// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclStreamEventType_YouTube.h"

#ifdef TENTACLE_TclStreamEventType_YouTube_generated_h
#error "TclStreamEventType_YouTube.generated.h already included, missing '#pragma once' in TclStreamEventType_YouTube.h"
#endif
#define TENTACLE_TclStreamEventType_YouTube_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_YouTube_h

// ********** Begin Enum ETclStreamEventType_YouTube ***********************************************
#define FOREACH_ENUM_ETCLSTREAMEVENTTYPE_YOUTUBE(op) \
	op(ETclStreamEventType_YouTube::ChatEndedEvent) \
	op(ETclStreamEventType_YouTube::GiftMembershipReceivedEvent) \
	op(ETclStreamEventType_YouTube::MemberMilestoneChatEvent) \
	op(ETclStreamEventType_YouTube::MembershipGiftingEvent) \
	op(ETclStreamEventType_YouTube::MessageDeletedEvent) \
	op(ETclStreamEventType_YouTube::NewSponsorEvent) \
	op(ETclStreamEventType_YouTube::SponsorOnlyModeEndedEvent) \
	op(ETclStreamEventType_YouTube::SponsorOnlyModeStartedEvent) \
	op(ETclStreamEventType_YouTube::SuperChatEvent) \
	op(ETclStreamEventType_YouTube::SuperStickerEvent) \
	op(ETclStreamEventType_YouTube::TextMessageEvent) \
	op(ETclStreamEventType_YouTube::UserBannedEvent) 

enum class ETclStreamEventType_YouTube : uint8;
template<> struct TIsUEnumClass<ETclStreamEventType_YouTube> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclStreamEventType_YouTube>();
// ********** End Enum ETclStreamEventType_YouTube *************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
