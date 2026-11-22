// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamPlatform.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamPlatform() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclStreamPlatform ********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclStreamPlatform;
static UEnum* ETclStreamPlatform_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclStreamPlatform.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclStreamPlatform.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclStreamPlatform, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclStreamPlatform"));
	}
	return Z_Registration_Info_UEnum_ETclStreamPlatform.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclStreamPlatform>()
{
	return ETclStreamPlatform_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Streaming platform. */" },
		{ "DisplayName", "StreamPlatform" },
		{ "Kick.Comment", "/** \"kick\" */" },
		{ "Kick.Name", "ETclStreamPlatform::Kick" },
		{ "Kick.ToolTip", "\"kick\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamPlatform.h" },
		{ "ToolTip", "Streaming platform." },
		{ "Twitch.Comment", "/** \"twitch\" */" },
		{ "Twitch.Name", "ETclStreamPlatform::Twitch" },
		{ "Twitch.ToolTip", "\"twitch\"" },
		{ "YouTube.Comment", "/** \"youtube\" */" },
		{ "YouTube.Name", "ETclStreamPlatform::YouTube" },
		{ "YouTube.ToolTip", "\"youtube\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclStreamPlatform::Twitch", (int64)ETclStreamPlatform::Twitch },
		{ "ETclStreamPlatform::Kick", (int64)ETclStreamPlatform::Kick },
		{ "ETclStreamPlatform::YouTube", (int64)ETclStreamPlatform::YouTube },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclStreamPlatform",
	"ETclStreamPlatform",
	Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform()
{
	if (!Z_Registration_Info_UEnum_ETclStreamPlatform.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclStreamPlatform.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclStreamPlatform.InnerSingleton;
}
// ********** End Enum ETclStreamPlatform **********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamPlatform_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclStreamPlatform_StaticEnum, TEXT("ETclStreamPlatform"), &Z_Registration_Info_UEnum_ETclStreamPlatform, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2218283217U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamPlatform_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamPlatform_h__Script_Tentacle_2982390703{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamPlatform_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamPlatform_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
