// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclTwitchBroadcasterType.h"

#ifdef TENTACLE_TclTwitchBroadcasterType_generated_h
#error "TclTwitchBroadcasterType.generated.h already included, missing '#pragma once' in TclTwitchBroadcasterType.h"
#endif
#define TENTACLE_TclTwitchBroadcasterType_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchBroadcasterType_h

// ********** Begin Enum ETclTwitchBroadcasterType *************************************************
#define FOREACH_ENUM_ETCLTWITCHBROADCASTERTYPE(op) \
	op(ETclTwitchBroadcasterType::None) \
	op(ETclTwitchBroadcasterType::Partner) \
	op(ETclTwitchBroadcasterType::Affiliate) 

enum class ETclTwitchBroadcasterType : uint8;
template<> struct TIsUEnumClass<ETclTwitchBroadcasterType> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchBroadcasterType>();
// ********** End Enum ETclTwitchBroadcasterType ***************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
