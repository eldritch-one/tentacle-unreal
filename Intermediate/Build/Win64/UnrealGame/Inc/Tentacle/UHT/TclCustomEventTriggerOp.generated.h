// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclCustomEventTriggerOp.h"

#ifdef TENTACLE_TclCustomEventTriggerOp_generated_h
#error "TclCustomEventTriggerOp.generated.h already included, missing '#pragma once' in TclCustomEventTriggerOp.h"
#endif
#define TENTACLE_TclCustomEventTriggerOp_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_h

// ********** Begin Enum ETclCustomEventTriggerOp **************************************************
#define FOREACH_ENUM_ETCLCUSTOMEVENTTRIGGEROP(op) \
	op(ETclCustomEventTriggerOp::IsTrue) \
	op(ETclCustomEventTriggerOp::IsFalse) \
	op(ETclCustomEventTriggerOp::Equal) \
	op(ETclCustomEventTriggerOp::NotEqual) \
	op(ETclCustomEventTriggerOp::Contains) \
	op(ETclCustomEventTriggerOp::StartsWith) \
	op(ETclCustomEventTriggerOp::EndsWith) \
	op(ETclCustomEventTriggerOp::GreaterThan) \
	op(ETclCustomEventTriggerOp::LessThan) \
	op(ETclCustomEventTriggerOp::GreaterThanOrEqual) \
	op(ETclCustomEventTriggerOp::LessThanOrEqual) 

enum class ETclCustomEventTriggerOp : uint8;
template<> struct TIsUEnumClass<ETclCustomEventTriggerOp> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomEventTriggerOp>();
// ********** End Enum ETclCustomEventTriggerOp ****************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
