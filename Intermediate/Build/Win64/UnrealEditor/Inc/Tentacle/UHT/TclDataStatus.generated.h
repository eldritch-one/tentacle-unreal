// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Utilities/TclDataStatus.h"

#ifdef TENTACLE_TclDataStatus_generated_h
#error "TclDataStatus.generated.h already included, missing '#pragma once' in TclDataStatus.h"
#endif
#define TENTACLE_TclDataStatus_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FTclDataStatus ****************************************************
struct Z_Construct_UScriptStruct_FTclDataStatus_Statics;
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclDataStatus(ETypeConstructPhase);

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h_55_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FTclDataStatus_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FTclDataStatus(ETypeConstructPhase::Inner); }


struct FTclDataStatus;
// ********** End ScriptStruct FTclDataStatus ******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h

// ********** Begin Enum ETclDataState *************************************************************
#define FOREACH_ENUM_ETCLDATASTATE(op) \
	op(ETclDataState::NotReported) \
	op(ETclDataState::Saved) \
	op(ETclDataState::Temporary) 

enum class ETclDataState : uint8;
template<> struct TIsUEnumClass<ETclDataState> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclDataState>();
// ********** End Enum ETclDataState ***************************************************************

// ********** Begin Enum ETclDataTemporaryReason ***************************************************
#define FOREACH_ENUM_ETCLDATATEMPORARYREASON(op) \
	op(ETclDataTemporaryReason::None) \
	op(ETclDataTemporaryReason::NewerVersion) \
	op(ETclDataTemporaryReason::OpenFailed) \
	op(ETclDataTemporaryReason::InUse) \
	op(ETclDataTemporaryReason::NoDataFolder) 

enum class ETclDataTemporaryReason : uint8;
template<> struct TIsUEnumClass<ETclDataTemporaryReason> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclDataTemporaryReason>();
// ********** End Enum ETclDataTemporaryReason *****************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
