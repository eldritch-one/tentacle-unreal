// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTimerState.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTimerState() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTimerState();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclTimerState ************************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTimerState;
static UEnum* ETclTimerState_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclTimerState.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclTimerState.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTimerState, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTimerState"));
	}
	return Z_Registration_Info_UEnum_ETclTimerState.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTimerState>()
{
	return ETclTimerState_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclTimerState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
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
}; // struct Z_Construct_UEnum_Tentacle_ETclTimerState_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTimerState_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTimerState",
	"ETclTimerState",
	Z_Construct_UEnum_Tentacle_ETclTimerState_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTimerState_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTimerState_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTimerState_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclTimerState()
{
	if (!Z_Registration_Info_UEnum_ETclTimerState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTimerState.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTimerState_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclTimerState.InnerSingleton;
}
// ********** End Enum ETclTimerState **************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerState_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclTimerState_StaticEnum, TEXT("ETclTimerState"), &Z_Registration_Info_UEnum_ETclTimerState, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 362349911U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerState_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerState_h__Script_Tentacle_1946985491{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerState_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerState_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
