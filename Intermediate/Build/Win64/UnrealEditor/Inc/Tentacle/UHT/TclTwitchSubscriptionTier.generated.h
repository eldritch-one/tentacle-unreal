// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclTwitchSubscriptionTier.h"

#ifdef TENTACLE_TclTwitchSubscriptionTier_generated_h
#error "TclTwitchSubscriptionTier.generated.h already included, missing '#pragma once' in TclTwitchSubscriptionTier.h"
#endif
#define TENTACLE_TclTwitchSubscriptionTier_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSubscriptionTier_h

// ********** Begin Enum ETclTwitchSubscriptionTier ************************************************
#define FOREACH_ENUM_ETCLTWITCHSUBSCRIPTIONTIER(op) \
	op(ETclTwitchSubscriptionTier::None) \
	op(ETclTwitchSubscriptionTier::V_1000) \
	op(ETclTwitchSubscriptionTier::V_2000) \
	op(ETclTwitchSubscriptionTier::V_3000) 

enum class ETclTwitchSubscriptionTier : uint8;
template<> struct TIsUEnumClass<ETclTwitchSubscriptionTier> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchSubscriptionTier>();
// ********** End Enum ETclTwitchSubscriptionTier **************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
