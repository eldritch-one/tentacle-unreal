// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclCustomEventTriggerOp_Boolean.h"

#ifdef TENTACLE_TclCustomEventTriggerOp_Boolean_generated_h
#error "TclCustomEventTriggerOp_Boolean.generated.h already included, missing '#pragma once' in TclCustomEventTriggerOp_Boolean.h"
#endif
#define TENTACLE_TclCustomEventTriggerOp_Boolean_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Boolean_h

// ********** Begin Enum ETclCustomEventTriggerOp_Boolean ******************************************
#define FOREACH_ENUM_ETCLCUSTOMEVENTTRIGGEROP_BOOLEAN(op) \
	op(ETclCustomEventTriggerOp_Boolean::IsTrue) \
	op(ETclCustomEventTriggerOp_Boolean::IsFalse) 

enum class ETclCustomEventTriggerOp_Boolean : uint8;
template<> struct TIsUEnumClass<ETclCustomEventTriggerOp_Boolean> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomEventTriggerOp_Boolean>();
// ********** End Enum ETclCustomEventTriggerOp_Boolean ********************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
