// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclCustomEventTriggerOp_String.h"

#ifdef TENTACLE_TclCustomEventTriggerOp_String_generated_h
#error "TclCustomEventTriggerOp_String.generated.h already included, missing '#pragma once' in TclCustomEventTriggerOp_String.h"
#endif
#define TENTACLE_TclCustomEventTriggerOp_String_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_String_h

// ********** Begin Enum ETclCustomEventTriggerOp_String *******************************************
#define FOREACH_ENUM_ETCLCUSTOMEVENTTRIGGEROP_STRING(op) \
	op(ETclCustomEventTriggerOp_String::Equal) \
	op(ETclCustomEventTriggerOp_String::NotEqual) \
	op(ETclCustomEventTriggerOp_String::Contains) \
	op(ETclCustomEventTriggerOp_String::StartsWith) \
	op(ETclCustomEventTriggerOp_String::EndsWith) 

enum class ETclCustomEventTriggerOp_String : uint8;
template<> struct TIsUEnumClass<ETclCustomEventTriggerOp_String> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomEventTriggerOp_String>();
// ********** End Enum ETclCustomEventTriggerOp_String *********************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
