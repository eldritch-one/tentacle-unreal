// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclKickApiRedemptionStatus.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef TENTACLE_TclKickApiRedemptionStatus_generated_h
#error "TclKickApiRedemptionStatus.generated.h already included, missing '#pragma once' in TclKickApiRedemptionStatus.h"
#endif
#define TENTACLE_TclKickApiRedemptionStatus_generated_h

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickApiRedemptionStatus_h


#define FOREACH_ENUM_ETCLKICKAPIREDEMPTIONSTATUS(op) \
	op(ETclKickApiRedemptionStatus::Pending) \
	op(ETclKickApiRedemptionStatus::Accepted) \
	op(ETclKickApiRedemptionStatus::Rejected) 

enum class ETclKickApiRedemptionStatus : uint8;
template<> struct TIsUEnumClass<ETclKickApiRedemptionStatus> { enum { Value = true }; };
template<> TENTACLE_API UEnum* StaticEnum<ETclKickApiRedemptionStatus>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
