// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Enums/TclTwitchBitLevel.h"

#ifdef TENTACLE_TclTwitchBitLevel_generated_h
#error "TclTwitchBitLevel.generated.h already included, missing '#pragma once' in TclTwitchBitLevel.h"
#endif
#define TENTACLE_TclTwitchBitLevel_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FTclTwitchBitLevel ************************************************
struct Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics;
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclTwitchBitLevel(ETypeConstructPhase);

#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h_24_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FTclTwitchBitLevel(ETypeConstructPhase::Inner); } \
	typedef FTableRowBase Super;


struct FTclTwitchBitLevel;
// ********** End ScriptStruct FTclTwitchBitLevel **************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h

// ********** Begin Enum ETclTwitchBitLevelType ****************************************************
#define FOREACH_ENUM_ETCLTWITCHBITLEVELTYPE(op) \
	op(ETclTwitchBitLevelType::One) \
	op(ETclTwitchBitLevelType::OneHundred) \
	op(ETclTwitchBitLevelType::OneThousand) \
	op(ETclTwitchBitLevelType::FiveThousand) \
	op(ETclTwitchBitLevelType::TenThousand) 

enum class ETclTwitchBitLevelType : uint8;
template<> struct TIsUEnumClass<ETclTwitchBitLevelType> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchBitLevelType>();
// ********** End Enum ETclTwitchBitLevelType ******************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
