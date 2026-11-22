// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclEmojiImageSet.h"

#ifdef TENTACLE_TclEmojiImageSet_generated_h
#error "TclEmojiImageSet.generated.h already included, missing '#pragma once' in TclEmojiImageSet.h"
#endif
#define TENTACLE_TclEmojiImageSet_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiImageSet_h

// ********** Begin Enum ETclEmojiImageSet *********************************************************
#define FOREACH_ENUM_ETCLEMOJIIMAGESET(op) \
	op(ETclEmojiImageSet::Noto) \
	op(ETclEmojiImageSet::Twemoji) \
	op(ETclEmojiImageSet::OpenMoji) 

enum class ETclEmojiImageSet : uint8;
template<> struct TIsUEnumClass<ETclEmojiImageSet> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclEmojiImageSet>();
// ********** End Enum ETclEmojiImageSet ***********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
