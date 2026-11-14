// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclViewerActivityType.h"

#ifdef TENTACLE_TclViewerActivityType_generated_h
#error "TclViewerActivityType.generated.h already included, missing '#pragma once' in TclViewerActivityType.h"
#endif
#define TENTACLE_TclViewerActivityType_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerActivityType_h

// ********** Begin Enum ETclViewerActivityType ****************************************************
#define FOREACH_ENUM_ETCLVIEWERACTIVITYTYPE(op) \
	op(ETclViewerActivityType::Joined) \
	op(ETclViewerActivityType::Left) 

enum class ETclViewerActivityType : uint8;
template<> struct TIsUEnumClass<ETclViewerActivityType> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclViewerActivityType>();
// ********** End Enum ETclViewerActivityType ******************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
