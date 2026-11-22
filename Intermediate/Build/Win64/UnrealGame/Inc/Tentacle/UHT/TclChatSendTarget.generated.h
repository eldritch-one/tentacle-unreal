// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Enums/TclChatSendTarget.h"

#ifdef TENTACLE_TclChatSendTarget_generated_h
#error "TclChatSendTarget.generated.h already included, missing '#pragma once' in TclChatSendTarget.h"
#endif
#define TENTACLE_TclChatSendTarget_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "Templates/NoDestroy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclChatSendTarget_h

// ********** Begin Enum ETclChatSendTarget ********************************************************
#define FOREACH_ENUM_ETCLCHATSENDTARGET(op) \
	op(ETclChatSendTarget::AllConnected) \
	op(ETclChatSendTarget::Twitch) \
	op(ETclChatSendTarget::Kick) \
	op(ETclChatSendTarget::YouTube) 

enum class ETclChatSendTarget : uint8;
template<> struct TIsUEnumClass<ETclChatSendTarget> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclChatSendTarget>();
// ********** End Enum ETclChatSendTarget **********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
