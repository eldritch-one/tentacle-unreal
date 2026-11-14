// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclEmojiSkinTone.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclEmojiSkinTone() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclEmojiSkinTone *********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclEmojiSkinTone;
static UEnum* ETclEmojiSkinTone_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclEmojiSkinTone.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclEmojiSkinTone.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclEmojiSkinTone"));
	}
	return Z_Registration_Info_UEnum_ETclEmojiSkinTone.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclEmojiSkinTone>()
{
	return ETclEmojiSkinTone_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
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
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclEmojiSkinTone::Default", (int64)ETclEmojiSkinTone::Default },
		{ "ETclEmojiSkinTone::Light", (int64)ETclEmojiSkinTone::Light },
		{ "ETclEmojiSkinTone::MediumLight", (int64)ETclEmojiSkinTone::MediumLight },
		{ "ETclEmojiSkinTone::Medium", (int64)ETclEmojiSkinTone::Medium },
		{ "ETclEmojiSkinTone::MediumDark", (int64)ETclEmojiSkinTone::MediumDark },
		{ "ETclEmojiSkinTone::Dark", (int64)ETclEmojiSkinTone::Dark },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclEmojiSkinTone",
	"ETclEmojiSkinTone",
	Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone()
{
	if (!Z_Registration_Info_UEnum_ETclEmojiSkinTone.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclEmojiSkinTone.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclEmojiSkinTone.InnerSingleton;
}
// ********** End Enum ETclEmojiSkinTone ***********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiSkinTone_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclEmojiSkinTone_StaticEnum, TEXT("ETclEmojiSkinTone"), &Z_Registration_Info_UEnum_ETclEmojiSkinTone, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1998531601U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiSkinTone_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiSkinTone_h__Script_Tentacle_1885075882{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiSkinTone_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiSkinTone_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
