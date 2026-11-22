// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclBotCommandTriggerType.h"

#ifdef TENTACLE_TclBotCommandTriggerType_generated_h
#error "TclBotCommandTriggerType.generated.h already included, missing '#pragma once' in TclBotCommandTriggerType.h"
#endif
#define TENTACLE_TclBotCommandTriggerType_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandTriggerType_h

// ********** Begin Enum ETclBotCommandTriggerType *************************************************
#define FOREACH_ENUM_ETCLBOTCOMMANDTRIGGERTYPE(op) \
	op(ETclBotCommandTriggerType::Command) \
	op(ETclBotCommandTriggerType::Phrase) 

enum class ETclBotCommandTriggerType : uint8;
template<> struct TIsUEnumClass<ETclBotCommandTriggerType> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclBotCommandTriggerType>();
// ********** End Enum ETclBotCommandTriggerType ***************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
