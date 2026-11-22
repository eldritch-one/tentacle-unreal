// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclTwitchUserType.h"

#ifdef TENTACLE_TclTwitchUserType_generated_h
#error "TclTwitchUserType.generated.h already included, missing '#pragma once' in TclTwitchUserType.h"
#endif
#define TENTACLE_TclTwitchUserType_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUserType_h

// ********** Begin Enum ETclTwitchUserType ********************************************************
#define FOREACH_ENUM_ETCLTWITCHUSERTYPE(op) \
	op(ETclTwitchUserType::None) \
	op(ETclTwitchUserType::Mod) \
	op(ETclTwitchUserType::Staff) \
	op(ETclTwitchUserType::Admin) \
	op(ETclTwitchUserType::GlobalMod) 

enum class ETclTwitchUserType : uint8;
template<> struct TIsUEnumClass<ETclTwitchUserType> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchUserType>();
// ********** End Enum ETclTwitchUserType **********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
