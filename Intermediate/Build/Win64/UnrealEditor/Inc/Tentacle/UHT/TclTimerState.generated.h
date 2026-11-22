// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclTimerState.h"

#ifdef TENTACLE_TclTimerState_generated_h
#error "TclTimerState.generated.h already included, missing '#pragma once' in TclTimerState.h"
#endif
#define TENTACLE_TclTimerState_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerState_h

// ********** Begin Enum ETclTimerState ************************************************************
#define FOREACH_ENUM_ETCLTIMERSTATE(op) \
	op(ETclTimerState::Stopped) \
	op(ETclTimerState::Running) \
	op(ETclTimerState::Paused) 

enum class ETclTimerState : uint8;
template<> struct TIsUEnumClass<ETclTimerState> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTimerState>();
// ********** End Enum ETclTimerState **************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
