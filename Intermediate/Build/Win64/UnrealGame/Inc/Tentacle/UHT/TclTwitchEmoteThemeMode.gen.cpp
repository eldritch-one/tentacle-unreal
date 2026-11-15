// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchEmoteThemeMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchEmoteThemeMode() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclTwitchEmoteThemeMode **************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchEmoteThemeMode;
static UEnum* ETclTwitchEmoteThemeMode_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchEmoteThemeMode.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclTwitchEmoteThemeMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchEmoteThemeMode"));
	}
	return Z_Registration_Info_UEnum_ETclTwitchEmoteThemeMode.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchEmoteThemeMode>()
{
	return ETclTwitchEmoteThemeMode_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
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
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchEmoteThemeMode::Light", (int64)ETclTwitchEmoteThemeMode::Light },
		{ "ETclTwitchEmoteThemeMode::Dark", (int64)ETclTwitchEmoteThemeMode::Dark },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchEmoteThemeMode",
	"ETclTwitchEmoteThemeMode",
	Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchEmoteThemeMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchEmoteThemeMode.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclTwitchEmoteThemeMode.InnerSingleton;
}
// ********** End Enum ETclTwitchEmoteThemeMode ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteThemeMode_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclTwitchEmoteThemeMode_StaticEnum, TEXT("ETclTwitchEmoteThemeMode"), &Z_Registration_Info_UEnum_ETclTwitchEmoteThemeMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2632590900U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteThemeMode_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteThemeMode_h__Script_Tentacle_4209496790{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteThemeMode_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteThemeMode_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
