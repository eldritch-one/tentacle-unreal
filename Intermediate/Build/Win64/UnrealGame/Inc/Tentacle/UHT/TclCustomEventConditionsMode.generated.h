// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclCustomEventConditionsMode.h"

#ifdef TENTACLE_TclCustomEventConditionsMode_generated_h
#error "TclCustomEventConditionsMode.generated.h already included, missing '#pragma once' in TclCustomEventConditionsMode.h"
#endif
#define TENTACLE_TclCustomEventConditionsMode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventConditionsMode_h

// ********** Begin Enum ETclCustomEventConditionsMode *********************************************
#define FOREACH_ENUM_ETCLCUSTOMEVENTCONDITIONSMODE(op) \
	op(ETclCustomEventConditionsMode::Any) \
	op(ETclCustomEventConditionsMode::All) 

enum class ETclCustomEventConditionsMode : uint8;
template<> struct TIsUEnumClass<ETclCustomEventConditionsMode> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomEventConditionsMode>();
// ********** End Enum ETclCustomEventConditionsMode ***********************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
