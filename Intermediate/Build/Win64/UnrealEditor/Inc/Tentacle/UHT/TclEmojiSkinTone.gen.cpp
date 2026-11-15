// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclEmojiSkinTone.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclEmojiSkinTone() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclEmojiSkinTone;
	static UEnum* ETclEmojiSkinTone_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclEmojiSkinTone.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclEmojiSkinTone.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclEmojiSkinTone"));
		}
		return Z_Registration_Info_UEnum_ETclEmojiSkinTone.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclEmojiSkinTone>()
	{
		return ETclEmojiSkinTone_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics::Enumerators[] = {
		{ "ETclEmojiSkinTone::Default", (int64)ETclEmojiSkinTone::Default },
		{ "ETclEmojiSkinTone::Light", (int64)ETclEmojiSkinTone::Light },
		{ "ETclEmojiSkinTone::MediumLight", (int64)ETclEmojiSkinTone::MediumLight },
		{ "ETclEmojiSkinTone::Medium", (int64)ETclEmojiSkinTone::Medium },
		{ "ETclEmojiSkinTone::MediumDark", (int64)ETclEmojiSkinTone::MediumDark },
		{ "ETclEmojiSkinTone::Dark", (int64)ETclEmojiSkinTone::Dark },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A skin tone an emoji was sent with, under Unicode's own (CLDR) names.\n\n`default` is the absence of one: an emoji sent without a tone carries no\nskin tones at all, so this value never appears on a chat message. */" },
		{ "Dark.Comment", "/** \"dark\" */" },
		{ "Dark.Name", "ETclEmojiSkinTone::Dark" },
		{ "Dark.ToolTip", "\"dark\"" },
		{ "Default.Comment", "/** \"default\" */" },
		{ "Default.Name", "ETclEmojiSkinTone::Default" },
		{ "Default.ToolTip", "\"default\"" },
		{ "DisplayName", "EmojiSkinTone" },
		{ "Light.Comment", "/** \"light\" */" },
		{ "Light.Name", "ETclEmojiSkinTone::Light" },
		{ "Light.ToolTip", "\"light\"" },
		{ "Medium.Comment", "/** \"medium\" */" },
		{ "Medium.Name", "ETclEmojiSkinTone::Medium" },
		{ "Medium.ToolTip", "\"medium\"" },
		{ "MediumDark.Comment", "/** \"medium_dark\" */" },
		{ "MediumDark.Name", "ETclEmojiSkinTone::MediumDark" },
		{ "MediumDark.ToolTip", "\"medium_dark\"" },
		{ "MediumLight.Comment", "/** \"medium_light\" */" },
		{ "MediumLight.Name", "ETclEmojiSkinTone::MediumLight" },
		{ "MediumLight.ToolTip", "\"medium_light\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclEmojiSkinTone.h" },
		{ "ToolTip", "A skin tone an emoji was sent with, under Unicode's own (CLDR) names.\n\n`default` is the absence of one: an emoji sent without a tone carries no\nskin tones at all, so this value never appears on a chat message." },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclEmojiSkinTone",
		"ETclEmojiSkinTone",
		Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone()
	{
		if (!Z_Registration_Info_UEnum_ETclEmojiSkinTone.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclEmojiSkinTone.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclEmojiSkinTone.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiSkinTone_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiSkinTone_h_Statics::EnumInfo[] = {
		{ ETclEmojiSkinTone_StaticEnum, TEXT("ETclEmojiSkinTone"), &Z_Registration_Info_UEnum_ETclEmojiSkinTone, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 380802849U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiSkinTone_h_1425245028(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiSkinTone_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiSkinTone_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
