// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclTwitchSuspiciousUserLowTrustStatus.h"

#ifdef TENTACLE_TclTwitchSuspiciousUserLowTrustStatus_generated_h
#error "TclTwitchSuspiciousUserLowTrustStatus.generated.h already included, missing '#pragma once' in TclTwitchSuspiciousUserLowTrustStatus.h"
#endif
#define TENTACLE_TclTwitchSuspiciousUserLowTrustStatus_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSuspiciousUserLowTrustStatus_h

// ********** Begin Enum ETclTwitchSuspiciousUserLowTrustStatus ************************************
#define FOREACH_ENUM_ETCLTWITCHSUSPICIOUSUSERLOWTRUSTSTATUS(op) \
	op(ETclTwitchSuspiciousUserLowTrustStatus::NoTreatment) \
	op(ETclTwitchSuspiciousUserLowTrustStatus::ActiveMonitoring) \
	op(ETclTwitchSuspiciousUserLowTrustStatus::Restricted) \
	op(ETclTwitchSuspiciousUserLowTrustStatus::None) 

enum class ETclTwitchSuspiciousUserLowTrustStatus : uint8;
template<> struct TIsUEnumClass<ETclTwitchSuspiciousUserLowTrustStatus> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchSuspiciousUserLowTrustStatus>();
// ********** End Enum ETclTwitchSuspiciousUserLowTrustStatus **************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
