// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclKickChatMessageType.h"

#ifdef TENTACLE_TclKickChatMessageType_generated_h
#error "TclKickChatMessageType.generated.h already included, missing '#pragma once' in TclKickChatMessageType.h"
#endif
#define TENTACLE_TclKickChatMessageType_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickChatMessageType_h

// ********** Begin Enum ETclKickChatMessageType ***************************************************
#define FOREACH_ENUM_ETCLKICKCHATMESSAGETYPE(op) \
	op(ETclKickChatMessageType::User) \
	op(ETclKickChatMessageType::Bot) 

enum class ETclKickChatMessageType : uint8;
template<> struct TIsUEnumClass<ETclKickChatMessageType> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclKickChatMessageType>();
// ********** End Enum ETclKickChatMessageType *****************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
