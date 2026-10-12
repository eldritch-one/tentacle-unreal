// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclViewerPropertyType.h"

#ifdef TENTACLE_TclViewerPropertyType_generated_h
#error "TclViewerPropertyType.generated.h already included, missing '#pragma once' in TclViewerPropertyType.h"
#endif
#define TENTACLE_TclViewerPropertyType_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyType_h

// ********** Begin Enum ETclViewerPropertyType ****************************************************
#define FOREACH_ENUM_ETCLVIEWERPROPERTYTYPE(op) \
	op(ETclViewerPropertyType::String) \
	op(ETclViewerPropertyType::Bool) \
	op(ETclViewerPropertyType::Float) \
	op(ETclViewerPropertyType::Int) 

enum class ETclViewerPropertyType : uint8;
template<> struct TIsUEnumClass<ETclViewerPropertyType> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclViewerPropertyType>();
// ********** End Enum ETclViewerPropertyType ******************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
