// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclTwitchChatMessageType.h"

#ifdef TENTACLE_TclTwitchChatMessageType_generated_h
#error "TclTwitchChatMessageType.generated.h already included, missing '#pragma once' in TclTwitchChatMessageType.h"
#endif
#define TENTACLE_TclTwitchChatMessageType_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageType_h

// ********** Begin Enum ETclTwitchChatMessageType *************************************************
#define FOREACH_ENUM_ETCLTWITCHCHATMESSAGETYPE(op) \
	op(ETclTwitchChatMessageType::Text) \
	op(ETclTwitchChatMessageType::ChannelPointsHighlighted) \
	op(ETclTwitchChatMessageType::ChannelPointsSubOnly) \
	op(ETclTwitchChatMessageType::UserIntro) \
	op(ETclTwitchChatMessageType::PowerUpsMessageEffect) \
	op(ETclTwitchChatMessageType::PowerUpsGigantifiedEmote) 

enum class ETclTwitchChatMessageType : uint8;
template<> struct TIsUEnumClass<ETclTwitchChatMessageType> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchChatMessageType>();
// ********** End Enum ETclTwitchChatMessageType ***************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
