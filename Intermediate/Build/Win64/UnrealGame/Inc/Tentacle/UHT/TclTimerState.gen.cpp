// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTimerState.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTimerState() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTimerState(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTimerState ************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTimerState_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTimerState>()
{
	return Z_Construct_UEnum_Tentacle_ETclTimerState(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Whether a timer is counting down: `\"stopped\"` has no countdown, `\"running\"`\ncounts down to its next fire, and `\"paused\"` holds the time it had left. A\nrunning timer that only runs while live holds its countdown while the stream\nis offline and stays `\"running\"`. */" },
		{ "DisplayName", "TimerState" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerState.h" },
		{ "Paused.Comment", "/** \"paused\" */" },
		{ "Paused.Name", "ETclTimerState::Paused" },
		{ "Paused.ToolTip", "\"paused\"" },
		{ "Running.Comment", "/** \"running\" */" },
		{ "Running.Name", "ETclTimerState::Running" },
		{ "Running.ToolTip", "\"running\"" },
		{ "Stopped.Comment", "/** \"stopped\" */" },
		{ "Stopped.Name", "ETclTimerState::Stopped" },
		{ "Stopped.ToolTip", "\"stopped\"" },
		{ "ToolTip", "Whether a timer is counting down: `\"stopped\"` has no countdown, `\"running\"`\ncounts down to its next fire, and `\"paused\"` holds the time it had left. A\nrunning timer that only runs while live holds its countdown while the stream\nis offline and stays `\"running\"`." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTimerState::Stopped", (int64)ETclTimerState::Stopped },
		{ "ETclTimerState::Running", (int64)ETclTimerState::Running },
		{ "ETclTimerState::Paused", (int64)ETclTimerState::Paused },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTimerState",
	"ETclTimerState",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTimerState;
UEnum* Z_Construct_UEnum_Tentacle_ETclTimerState(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTimerState.OuterSingleton)
		{
			ZRIE_ETclTimerState.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTimerState, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTimerState"));
		}
		return ZRIE_ETclTimerState.OuterSingleton;
	}
	if (!ZRIE_ETclTimerState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTimerState.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTimerState.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTimerState **************************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerState_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTimerState, TEXT("ETclTimerState"), &ZRIE_ETclTimerState, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4174678416U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerState_h__Script_Tentacle_b54ebe06bc4c2555b85902a4707f17060fc756a7{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
