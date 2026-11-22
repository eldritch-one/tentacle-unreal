// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclStreamEventType_Chat.h"

#ifdef TENTACLE_TclStreamEventType_Chat_generated_h
#error "TclStreamEventType_Chat.generated.h already included, missing '#pragma once' in TclStreamEventType_Chat.h"
#endif
#define TENTACLE_TclStreamEventType_Chat_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Chat_h

// ********** Begin Enum ETclStreamEventType_Chat **************************************************
#define FOREACH_ENUM_ETCLSTREAMEVENTTYPE_CHAT(op) \
	op(ETclStreamEventType_Chat::ChannelChatMessage) \
	op(ETclStreamEventType_Chat::ChatMessageSent) \
	op(ETclStreamEventType_Chat::TextMessageEvent) 

enum class ETclStreamEventType_Chat : uint8;
template<> struct TIsUEnumClass<ETclStreamEventType_Chat> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclStreamEventType_Chat>();
// ********** End Enum ETclStreamEventType_Chat ****************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
