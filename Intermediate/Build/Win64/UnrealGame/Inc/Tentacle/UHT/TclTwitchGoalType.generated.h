// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclTwitchGoalType.h"

#ifdef TENTACLE_TclTwitchGoalType_generated_h
#error "TclTwitchGoalType.generated.h already included, missing '#pragma once' in TclTwitchGoalType.h"
#endif
#define TENTACLE_TclTwitchGoalType_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchGoalType_h

// ********** Begin Enum ETclTwitchGoalType ********************************************************
#define FOREACH_ENUM_ETCLTWITCHGOALTYPE(op) \
	op(ETclTwitchGoalType::Follow) \
	op(ETclTwitchGoalType::Subscription) \
	op(ETclTwitchGoalType::SubscriptionCount) \
	op(ETclTwitchGoalType::NewSubscription) \
	op(ETclTwitchGoalType::NewSubscriptionCount) 

enum class ETclTwitchGoalType : uint8;
template<> struct TIsUEnumClass<ETclTwitchGoalType> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchGoalType>();
// ********** End Enum ETclTwitchGoalType **********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
