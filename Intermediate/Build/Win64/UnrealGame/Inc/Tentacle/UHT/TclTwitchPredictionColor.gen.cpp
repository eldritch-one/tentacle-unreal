// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchPredictionColor.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchPredictionColor() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchPredictionColor;
	static UEnum* ETclTwitchPredictionColor_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclTwitchPredictionColor.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclTwitchPredictionColor.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchPredictionColor"));
		}
		return Z_Registration_Info_UEnum_ETclTwitchPredictionColor.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclTwitchPredictionColor>()
	{
		return ETclTwitchPredictionColor_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor_Statics::Enumerators[] = {
		{ "ETclTwitchPredictionColor::Blue", (int64)ETclTwitchPredictionColor::Blue },
		{ "ETclTwitchPredictionColor::Pink", (int64)ETclTwitchPredictionColor::Pink },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor_Statics::Enum_MetaDataParams[] = {
		{ "Blue.Comment", "/** \"blue\" */" },
		{ "Blue.Name", "ETclTwitchPredictionColor::Blue" },
		{ "Blue.ToolTip", "\"blue\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch prediction outcome color. */" },
		{ "DisplayName", "TwitchPredictionColor" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionColor.h" },
		{ "Pink.Comment", "/** \"pink\" */" },
		{ "Pink.Name", "ETclTwitchPredictionColor::Pink" },
		{ "Pink.ToolTip", "\"pink\"" },
		{ "ToolTip", "Twitch prediction outcome color." },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclTwitchPredictionColor",
		"ETclTwitchPredictionColor",
		Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor()
	{
		if (!Z_Registration_Info_UEnum_ETclTwitchPredictionColor.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchPredictionColor.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclTwitchPredictionColor.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionColor_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionColor_h_Statics::EnumInfo[] = {
		{ ETclTwitchPredictionColor_StaticEnum, TEXT("ETclTwitchPredictionColor"), &Z_Registration_Info_UEnum_ETclTwitchPredictionColor, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3681266356U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionColor_h_3467462387(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionColor_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionColor_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
