// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/TclDefinitionChange.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class ETclDefinitionResult : uint8;
#ifdef TENTACLE_TclDefinitionChange_generated_h
#error "TclDefinitionChange.generated.h already included, missing '#pragma once' in TclDefinitionChange.h"
#endif
#define TENTACLE_TclDefinitionChange_generated_h

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclDefinitionChange_h_19_DELEGATE \
struct _Script_Tentacle_eventTclOnDefinitionComplete_Parms \
{ \
	ETclDefinitionResult Result; \
}; \
static inline void FTclOnDefinitionComplete_DelegateWrapper(const FScriptDelegate& TclOnDefinitionComplete, ETclDefinitionResult Result) \
{ \
	_Script_Tentacle_eventTclOnDefinitionComplete_Parms Parms; \
	Parms.Result=Result; \
	TclOnDefinitionComplete.ProcessDelegate<UObject>(&Parms); \
}


#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclDefinitionChange_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
