// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Utilities/TclConnectionStatus.h"

#ifdef TENTACLE_TclConnectionStatus_generated_h
#error "TclConnectionStatus.generated.h already included, missing '#pragma once' in TclConnectionStatus.h"
#endif
#define TENTACLE_TclConnectionStatus_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclConnectionStatus_h

// ********** Begin Enum ETclConnectionStatus ******************************************************
#define FOREACH_ENUM_ETCLCONNECTIONSTATUS(op) \
	op(ETclConnectionStatus::Disconnected) \
	op(ETclConnectionStatus::Connected) 

enum class ETclConnectionStatus : uint8;
template<> struct TIsUEnumClass<ETclConnectionStatus> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclConnectionStatus>();
// ********** End Enum ETclConnectionStatus ********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
