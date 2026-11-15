// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventConditionsMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomEventConditionsMode() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclCustomEventConditionsMode *********************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclCustomEventConditionsMode;
static UEnum* ETclCustomEventConditionsMode_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclCustomEventConditionsMode.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclCustomEventConditionsMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclCustomEventConditionsMode"));
	}
	return Z_Registration_Info_UEnum_ETclCustomEventConditionsMode.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomEventConditionsMode>()
{
	return ETclCustomEventConditionsMode_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "All.Comment", "/** \"all\" */" },
		{ "All.Name", "ETclCustomEventConditionsMode::All" },
		{ "All.ToolTip", "\"all\"" },
		{ "Any.Comment", "/** \"any\" */" },
		{ "Any.Name", "ETclCustomEventConditionsMode::Any" },
		{ "Any.ToolTip", "\"any\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** How a custom event combines its conditions: `\"any\"` fires when at least one\ncondition matches, `\"all\"` only when every condition matches the same\nincoming event. */" },
		{ "DisplayName", "CustomEventConditionsMode" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventConditionsMode.h" },
		{ "ToolTip", "How a custom event combines its conditions: `\"any\"` fires when at least one\ncondition matches, `\"all\"` only when every condition matches the same\nincoming event." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclCustomEventConditionsMode::Any", (int64)ETclCustomEventConditionsMode::Any },
		{ "ETclCustomEventConditionsMode::All", (int64)ETclCustomEventConditionsMode::All },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclCustomEventConditionsMode",
	"ETclCustomEventConditionsMode",
	Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode()
{
	if (!Z_Registration_Info_UEnum_ETclCustomEventConditionsMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclCustomEventConditionsMode.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclCustomEventConditionsMode.InnerSingleton;
}
// ********** End Enum ETclCustomEventConditionsMode ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventConditionsMode_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclCustomEventConditionsMode_StaticEnum, TEXT("ETclCustomEventConditionsMode"), &Z_Registration_Info_UEnum_ETclCustomEventConditionsMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 819519381U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventConditionsMode_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventConditionsMode_h__Script_Tentacle_2540355808{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventConditionsMode_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventConditionsMode_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
