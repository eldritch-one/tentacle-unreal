// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/TclSignInState.h"

#ifdef TENTACLE_TclSignInState_generated_h
#error "TclSignInState.generated.h already included, missing '#pragma once' in TclSignInState.h"
#endif
#define TENTACLE_TclSignInState_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FTclSignInState ***************************************************
struct Z_Construct_UScriptStruct_FTclSignInState_Statics;
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclSignInState(ETypeConstructPhase);

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInState_h_42_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FTclSignInState_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FTclSignInState(ETypeConstructPhase::Inner); }


struct FTclSignInState;
// ********** End ScriptStruct FTclSignInState *****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInState_h

// ********** Begin Enum ETclSignInStage ***********************************************************
#define FOREACH_ENUM_ETCLSIGNINSTAGE(op) \
	op(ETclSignInStage::Unavailable) \
	op(ETclSignInStage::Waiting) \
	op(ETclSignInStage::NotConnected) \
	op(ETclSignInStage::SigningIn) \
	op(ETclSignInStage::Connecting) \
	op(ETclSignInStage::Connected) \
	op(ETclSignInStage::NeedsReconnect) 

enum class ETclSignInStage : uint8;
template<> struct TIsUEnumClass<ETclSignInStage> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclSignInStage>();
// ********** End Enum ETclSignInStage *************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
