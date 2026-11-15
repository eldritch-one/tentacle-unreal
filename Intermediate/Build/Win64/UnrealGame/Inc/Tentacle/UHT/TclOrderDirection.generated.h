// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclOrderDirection.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef TENTACLE_TclOrderDirection_generated_h
#error "TclOrderDirection.generated.h already included, missing '#pragma once' in TclOrderDirection.h"
#endif
#define TENTACLE_TclOrderDirection_generated_h

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclOrderDirection_h


#define FOREACH_ENUM_ETCLORDERDIRECTION(op) \
	op(ETclOrderDirection::Asc) \
	op(ETclOrderDirection::Desc) 

enum class ETclOrderDirection : uint8;
template<> struct TIsUEnumClass<ETclOrderDirection> { enum { Value = true }; };
template<> TENTACLE_API UEnum* StaticEnum<ETclOrderDirection>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
