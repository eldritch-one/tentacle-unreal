// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclCustomEventTriggerOp_Enum.h"

#ifdef TENTACLE_TclCustomEventTriggerOp_Enum_generated_h
#error "TclCustomEventTriggerOp_Enum.generated.h already included, missing '#pragma once' in TclCustomEventTriggerOp_Enum.h"
#endif
#define TENTACLE_TclCustomEventTriggerOp_Enum_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Enum_h

// ********** Begin Enum ETclCustomEventTriggerOp_Enum *********************************************
#define FOREACH_ENUM_ETCLCUSTOMEVENTTRIGGEROP_ENUM(op) \
	op(ETclCustomEventTriggerOp_Enum::Equal) \
	op(ETclCustomEventTriggerOp_Enum::NotEqual) 

enum class ETclCustomEventTriggerOp_Enum : uint8;
template<> struct TIsUEnumClass<ETclCustomEventTriggerOp_Enum> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomEventTriggerOp_Enum>();
// ********** End Enum ETclCustomEventTriggerOp_Enum ***********************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
