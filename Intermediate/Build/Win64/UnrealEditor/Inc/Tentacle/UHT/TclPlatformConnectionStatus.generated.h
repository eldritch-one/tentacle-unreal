// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclPlatformConnectionStatus.h"

#ifdef TENTACLE_TclPlatformConnectionStatus_generated_h
#error "TclPlatformConnectionStatus.generated.h already included, missing '#pragma once' in TclPlatformConnectionStatus.h"
#endif
#define TENTACLE_TclPlatformConnectionStatus_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionStatus_h

// ********** Begin Enum ETclPlatformConnectionStatus **********************************************
#define FOREACH_ENUM_ETCLPLATFORMCONNECTIONSTATUS(op) \
	op(ETclPlatformConnectionStatus::Disconnected) \
	op(ETclPlatformConnectionStatus::Connecting) \
	op(ETclPlatformConnectionStatus::Connected) 

enum class ETclPlatformConnectionStatus : uint8;
template<> struct TIsUEnumClass<ETclPlatformConnectionStatus> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclPlatformConnectionStatus>();
// ********** End Enum ETclPlatformConnectionStatus ************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
