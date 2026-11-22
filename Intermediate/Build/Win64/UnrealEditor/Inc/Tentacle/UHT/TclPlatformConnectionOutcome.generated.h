// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclPlatformConnectionOutcome.h"

#ifdef TENTACLE_TclPlatformConnectionOutcome_generated_h
#error "TclPlatformConnectionOutcome.generated.h already included, missing '#pragma once' in TclPlatformConnectionOutcome.h"
#endif
#define TENTACLE_TclPlatformConnectionOutcome_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionOutcome_h

// ********** Begin Enum ETclPlatformConnectionOutcome *********************************************
#define FOREACH_ENUM_ETCLPLATFORMCONNECTIONOUTCOME(op) \
	op(ETclPlatformConnectionOutcome::Denied) \
	op(ETclPlatformConnectionOutcome::Connected) \
	op(ETclPlatformConnectionOutcome::Expired) \
	op(ETclPlatformConnectionOutcome::Cancelled) \
	op(ETclPlatformConnectionOutcome::Error) 

enum class ETclPlatformConnectionOutcome : uint8;
template<> struct TIsUEnumClass<ETclPlatformConnectionOutcome> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclPlatformConnectionOutcome>();
// ********** End Enum ETclPlatformConnectionOutcome ***********************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
