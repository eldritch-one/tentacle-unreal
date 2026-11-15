// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/TclBotCommandPermission.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef TENTACLE_TclBotCommandPermission_generated_h
#error "TclBotCommandPermission.generated.h already included, missing '#pragma once' in TclBotCommandPermission.h"
#endif
#define TENTACLE_TclBotCommandPermission_generated_h

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandPermission_h


#define FOREACH_ENUM_ETCLBOTCOMMANDPERMISSION(op) \
	op(ETclBotCommandPermission::Broadcaster) \
	op(ETclBotCommandPermission::Moderator) \
	op(ETclBotCommandPermission::Subscriber) \
	op(ETclBotCommandPermission::Vip) \
	op(ETclBotCommandPermission::Everyone) 

enum class ETclBotCommandPermission : uint8;
template<> struct TIsUEnumClass<ETclBotCommandPermission> { enum { Value = true }; };
template<> TENTACLE_API UEnum* StaticEnum<ETclBotCommandPermission>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
