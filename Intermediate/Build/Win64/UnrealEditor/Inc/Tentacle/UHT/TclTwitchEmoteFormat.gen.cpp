// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchEmoteFormat.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchEmoteFormat() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteFormat();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclTwitchEmoteFormat *****************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchEmoteFormat;
static UEnum* ETclTwitchEmoteFormat_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchEmoteFormat.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclTwitchEmoteFormat.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteFormat, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchEmoteFormat"));
	}
	return Z_Registration_Info_UEnum_ETclTwitchEmoteFormat.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchEmoteFormat>()
{
	return ETclTwitchEmoteFormat_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclTwitchEmoteFormat_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Animated.Comment", "/** \"animated\" */" },
		{ "Animated.Name", "ETclTwitchEmoteFormat::Animated" },
		{ "Animated.ToolTip", "\"animated\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch emote format. */" },
		{ "DisplayName", "TwitchEmoteFormat" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchEmoteFormat.h" },
		{ "Static.Comment", "/** \"static\" */" },
		{ "Static.Name", "ETclTwitchEmoteFormat::Static" },
		{ "Static.ToolTip", "\"static\"" },
		{ "ToolTip", "Twitch emote format." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchEmoteFormat::Static", (int64)ETclTwitchEmoteFormat::Static },
		{ "ETclTwitchEmoteFormat::Animated", (int64)ETclTwitchEmoteFormat::Animated },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclTwitchEmoteFormat_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchEmoteFormat_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchEmoteFormat",
	"ETclTwitchEmoteFormat",
	Z_Construct_UEnum_Tentacle_ETclTwitchEmoteFormat_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteFormat_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteFormat_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTwitchEmoteFormat_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteFormat()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchEmoteFormat.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchEmoteFormat.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchEmoteFormat_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclTwitchEmoteFormat.InnerSingleton;
}
// ********** End Enum ETclTwitchEmoteFormat *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteFormat_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclTwitchEmoteFormat_StaticEnum, TEXT("ETclTwitchEmoteFormat"), &Z_Registration_Info_UEnum_ETclTwitchEmoteFormat, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4047000424U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteFormat_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteFormat_h__Script_Tentacle_3254107856{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteFormat_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteFormat_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
