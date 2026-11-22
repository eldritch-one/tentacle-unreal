// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclTwitchUnbanRequestStatus.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef TENTACLE_TclTwitchUnbanRequestStatus_generated_h
#error "TclTwitchUnbanRequestStatus.generated.h already included, missing '#pragma once' in TclTwitchUnbanRequestStatus.h"
#endif
#define TENTACLE_TclTwitchUnbanRequestStatus_generated_h

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUnbanRequestStatus_h


#define FOREACH_ENUM_ETCLTWITCHUNBANREQUESTSTATUS(op) \
	op(ETclTwitchUnbanRequestStatus::Canceled) \
	op(ETclTwitchUnbanRequestStatus::Approved) \
	op(ETclTwitchUnbanRequestStatus::Denied) 

enum class ETclTwitchUnbanRequestStatus : uint8;
template<> struct TIsUEnumClass<ETclTwitchUnbanRequestStatus> { enum { Value = true }; };
template<> TENTACLE_API UEnum* StaticEnum<ETclTwitchUnbanRequestStatus>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
