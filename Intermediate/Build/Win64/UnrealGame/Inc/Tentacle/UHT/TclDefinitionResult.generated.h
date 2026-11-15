// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclDefinitionResult.h"

#ifdef TENTACLE_TclDefinitionResult_generated_h
#error "TclDefinitionResult.generated.h already included, missing '#pragma once' in TclDefinitionResult.h"
#endif
#define TENTACLE_TclDefinitionResult_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclDefinitionResult_h

// ********** Begin Enum ETclDefinitionResult ******************************************************
#define FOREACH_ENUM_ETCLDEFINITIONRESULT(op) \
	op(ETclDefinitionResult::Success) \
	op(ETclDefinitionResult::NotFound) \
	op(ETclDefinitionResult::NameTaken) \
	op(ETclDefinitionResult::Failed) 

enum class ETclDefinitionResult : uint8;
template<> struct TIsUEnumClass<ETclDefinitionResult> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclDefinitionResult>();
// ********** End Enum ETclDefinitionResult ********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
