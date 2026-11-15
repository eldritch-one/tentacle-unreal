// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformConnectionStatus.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclPlatformConnectionStatus() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclPlatformConnectionStatus;
	static UEnum* ETclPlatformConnectionStatus_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclPlatformConnectionStatus.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclPlatformConnectionStatus.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclPlatformConnectionStatus"));
		}
		return Z_Registration_Info_UEnum_ETclPlatformConnectionStatus.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclPlatformConnectionStatus>()
	{
		return ETclPlatformConnectionStatus_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics::Enumerators[] = {
		{ "ETclPlatformConnectionStatus::Disconnected", (int64)ETclPlatformConnectionStatus::Disconnected },
		{ "ETclPlatformConnectionStatus::Connecting", (int64)ETclPlatformConnectionStatus::Connecting },
		{ "ETclPlatformConnectionStatus::Connected", (int64)ETclPlatformConnectionStatus::Connected },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Where a platform's live connection stands. */" },
		{ "Connected.Comment", "/** \"connected\" */" },
		{ "Connected.Name", "ETclPlatformConnectionStatus::Connected" },
		{ "Connected.ToolTip", "\"connected\"" },
		{ "Connecting.Comment", "/** \"connecting\" */" },
		{ "Connecting.Name", "ETclPlatformConnectionStatus::Connecting" },
		{ "Connecting.ToolTip", "\"connecting\"" },
		{ "Disconnected.Comment", "/** \"disconnected\" */" },
		{ "Disconnected.Name", "ETclPlatformConnectionStatus::Disconnected" },
		{ "Disconnected.ToolTip", "\"disconnected\"" },
		{ "DisplayName", "PlatformConnectionStatus" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionStatus.h" },
		{ "ToolTip", "Where a platform's live connection stands." },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclPlatformConnectionStatus",
		"ETclPlatformConnectionStatus",
		Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus()
	{
		if (!Z_Registration_Info_UEnum_ETclPlatformConnectionStatus.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclPlatformConnectionStatus.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclPlatformConnectionStatus.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionStatus_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionStatus_h_Statics::EnumInfo[] = {
		{ ETclPlatformConnectionStatus_StaticEnum, TEXT("ETclPlatformConnectionStatus"), &Z_Registration_Info_UEnum_ETclPlatformConnectionStatus, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3434524286U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionStatus_h_3154165073(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionStatus_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionStatus_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
