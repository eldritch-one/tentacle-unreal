// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamPlatform.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclStreamPlatform() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclStreamPlatform;
	static UEnum* ETclStreamPlatform_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclStreamPlatform.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclStreamPlatform.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclStreamPlatform, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclStreamPlatform"));
		}
		return Z_Registration_Info_UEnum_ETclStreamPlatform.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclStreamPlatform>()
	{
		return ETclStreamPlatform_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics::Enumerators[] = {
		{ "ETclStreamPlatform::Twitch", (int64)ETclStreamPlatform::Twitch },
		{ "ETclStreamPlatform::Kick", (int64)ETclStreamPlatform::Kick },
		{ "ETclStreamPlatform::YouTube", (int64)ETclStreamPlatform::YouTube },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics::Enum_MetaDataParams[] = {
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
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclStreamPlatform",
		"ETclStreamPlatform",
		Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform()
	{
		if (!Z_Registration_Info_UEnum_ETclStreamPlatform.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclStreamPlatform.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclStreamPlatform.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamPlatform_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamPlatform_h_Statics::EnumInfo[] = {
		{ ETclStreamPlatform_StaticEnum, TEXT("ETclStreamPlatform"), &Z_Registration_Info_UEnum_ETclStreamPlatform, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1427332255U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamPlatform_h_4133129141(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamPlatform_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamPlatform_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
