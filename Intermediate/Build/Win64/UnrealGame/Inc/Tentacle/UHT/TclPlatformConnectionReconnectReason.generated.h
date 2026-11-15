// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclPlatformConnectionReconnectReason.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef TENTACLE_TclPlatformConnectionReconnectReason_generated_h
#error "TclPlatformConnectionReconnectReason.generated.h already included, missing '#pragma once' in TclPlatformConnectionReconnectReason.h"
#endif
#define TENTACLE_TclPlatformConnectionReconnectReason_generated_h

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionReconnectReason_h


#define FOREACH_ENUM_ETCLPLATFORMCONNECTIONRECONNECTREASON(op) \
	op(ETclPlatformConnectionReconnectReason::Expired) \
	op(ETclPlatformConnectionReconnectReason::RefreshFailed) 

enum class ETclPlatformConnectionReconnectReason : uint8;
template<> struct TIsUEnumClass<ETclPlatformConnectionReconnectReason> { enum { Value = true }; };
template<> TENTACLE_API UEnum* StaticEnum<ETclPlatformConnectionReconnectReason>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
