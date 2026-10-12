// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclCustomEventTriggerOp_Number.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef TENTACLE_TclCustomEventTriggerOp_Number_generated_h
#error "TclCustomEventTriggerOp_Number.generated.h already included, missing '#pragma once' in TclCustomEventTriggerOp_Number.h"
#endif
#define TENTACLE_TclCustomEventTriggerOp_Number_generated_h

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Number_h


#define FOREACH_ENUM_ETCLCUSTOMEVENTTRIGGEROP_NUMBER(op) \
	op(ETclCustomEventTriggerOp_Number::Equal) \
	op(ETclCustomEventTriggerOp_Number::NotEqual) \
	op(ETclCustomEventTriggerOp_Number::GreaterThan) \
	op(ETclCustomEventTriggerOp_Number::LessThan) \
	op(ETclCustomEventTriggerOp_Number::GreaterThanOrEqual) \
	op(ETclCustomEventTriggerOp_Number::LessThanOrEqual) 

enum class ETclCustomEventTriggerOp_Number : uint8;
template<> struct TIsUEnumClass<ETclCustomEventTriggerOp_Number> { enum { Value = true }; };
template<> TENTACLE_API UEnum* StaticEnum<ETclCustomEventTriggerOp_Number>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
