// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventConditionsMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclCustomEventConditionsMode() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclCustomEventConditionsMode;
	static UEnum* ETclCustomEventConditionsMode_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclCustomEventConditionsMode.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclCustomEventConditionsMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclCustomEventConditionsMode"));
		}
		return Z_Registration_Info_UEnum_ETclCustomEventConditionsMode.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclCustomEventConditionsMode>()
	{
		return ETclCustomEventConditionsMode_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode_Statics::Enumerators[] = {
		{ "ETclCustomEventConditionsMode::Any", (int64)ETclCustomEventConditionsMode::Any },
		{ "ETclCustomEventConditionsMode::All", (int64)ETclCustomEventConditionsMode::All },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode_Statics::Enum_MetaDataParams[] = {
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
#endif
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
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventConditionsMode_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventConditionsMode_h_Statics::EnumInfo[] = {
		{ ETclCustomEventConditionsMode_StaticEnum, TEXT("ETclCustomEventConditionsMode"), &Z_Registration_Info_UEnum_ETclCustomEventConditionsMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3936592620U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventConditionsMode_h_3641530840(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventConditionsMode_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventConditionsMode_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
