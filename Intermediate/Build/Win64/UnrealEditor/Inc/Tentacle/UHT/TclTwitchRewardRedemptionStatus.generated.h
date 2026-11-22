// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclTwitchRewardRedemptionStatus.h"

#ifdef TENTACLE_TclTwitchRewardRedemptionStatus_generated_h
#error "TclTwitchRewardRedemptionStatus.generated.h already included, missing '#pragma once' in TclTwitchRewardRedemptionStatus.h"
#endif
#define TENTACLE_TclTwitchRewardRedemptionStatus_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardRedemptionStatus_h

// ********** Begin Enum ETclTwitchRewardRedemptionStatus ******************************************
#define FOREACH_ENUM_ETCLTWITCHREWARDREDEMPTIONSTATUS(op) \
	op(ETclTwitchRewardRedemptionStatus::Unfulfilled) \
	op(ETclTwitchRewardRedemptionStatus::Unknown) \
	op(ETclTwitchRewardRedemptionStatus::Fulfilled) \
	op(ETclTwitchRewardRedemptionStatus::Canceled) 

enum class ETclTwitchRewardRedemptionStatus : uint8;
template<> struct TIsUEnumClass<ETclTwitchRewardRedemptionStatus> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchRewardRedemptionStatus>();
// ********** End Enum ETclTwitchRewardRedemptionStatus ********************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
