// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclCustomControlEventType.h"

#ifdef TENTACLE_TclCustomControlEventType_generated_h
#error "TclCustomControlEventType.generated.h already included, missing '#pragma once' in TclCustomControlEventType.h"
#endif
#define TENTACLE_TclCustomControlEventType_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEventType_h

// ********** Begin Enum ETclCustomControlEventType ************************************************
#define FOREACH_ENUM_ETCLCUSTOMCONTROLEVENTTYPE(op) \
	op(ETclCustomControlEventType::ValueChange) \
	op(ETclCustomControlEventType::ValueCommit) \
	op(ETclCustomControlEventType::Click) \
	op(ETclCustomControlEventType::MouseDown) \
	op(ETclCustomControlEventType::MouseUp) 

enum class ETclCustomControlEventType : uint8;
template<> struct TIsUEnumClass<ETclCustomControlEventType> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomControlEventType>();
// ********** End Enum ETclCustomControlEventType **************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
