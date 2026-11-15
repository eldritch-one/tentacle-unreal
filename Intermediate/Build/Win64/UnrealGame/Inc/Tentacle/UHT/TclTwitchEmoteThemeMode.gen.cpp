// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchEmoteThemeMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchEmoteThemeMode() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchEmoteThemeMode;
	static UEnum* ETclTwitchEmoteThemeMode_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclTwitchEmoteThemeMode.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclTwitchEmoteThemeMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchEmoteThemeMode"));
		}
		return Z_Registration_Info_UEnum_ETclTwitchEmoteThemeMode.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclTwitchEmoteThemeMode>()
	{
		return ETclTwitchEmoteThemeMode_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics::Enumerators[] = {
		{ "ETclTwitchEmoteThemeMode::Light", (int64)ETclTwitchEmoteThemeMode::Light },
		{ "ETclTwitchEmoteThemeMode::Dark", (int64)ETclTwitchEmoteThemeMode::Dark },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch emote theme mode. */" },
		{ "Dark.Comment", "/** \"dark\" */" },
		{ "Dark.Name", "ETclTwitchEmoteThemeMode::Dark" },
		{ "Dark.ToolTip", "\"dark\"" },
		{ "DisplayName", "TwitchEmoteThemeMode" },
		{ "Light.Comment", "/** \"light\" */" },
		{ "Light.Name", "ETclTwitchEmoteThemeMode::Light" },
		{ "Light.ToolTip", "\"light\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchEmoteThemeMode.h" },
		{ "ToolTip", "Twitch emote theme mode." },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclTwitchEmoteThemeMode",
		"ETclTwitchEmoteThemeMode",
		Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode()
	{
		if (!Z_Registration_Info_UEnum_ETclTwitchEmoteThemeMode.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchEmoteThemeMode.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclTwitchEmoteThemeMode.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteThemeMode_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteThemeMode_h_Statics::EnumInfo[] = {
		{ ETclTwitchEmoteThemeMode_StaticEnum, TEXT("ETclTwitchEmoteThemeMode"), &Z_Registration_Info_UEnum_ETclTwitchEmoteThemeMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1509469430U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteThemeMode_h_3114716092(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteThemeMode_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteThemeMode_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
