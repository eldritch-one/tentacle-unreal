// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchUnbanRequestStatus.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchUnbanRequestStatus() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchUnbanRequestStatus;
	static UEnum* ETclTwitchUnbanRequestStatus_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclTwitchUnbanRequestStatus.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclTwitchUnbanRequestStatus.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchUnbanRequestStatus"));
		}
		return Z_Registration_Info_UEnum_ETclTwitchUnbanRequestStatus.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclTwitchUnbanRequestStatus>()
	{
		return ETclTwitchUnbanRequestStatus_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus_Statics::Enumerators[] = {
		{ "ETclTwitchUnbanRequestStatus::Canceled", (int64)ETclTwitchUnbanRequestStatus::Canceled },
		{ "ETclTwitchUnbanRequestStatus::Approved", (int64)ETclTwitchUnbanRequestStatus::Approved },
		{ "ETclTwitchUnbanRequestStatus::Denied", (int64)ETclTwitchUnbanRequestStatus::Denied },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus_Statics::Enum_MetaDataParams[] = {
		{ "Approved.Comment", "/** \"approved\" */" },
		{ "Approved.Name", "ETclTwitchUnbanRequestStatus::Approved" },
		{ "Approved.ToolTip", "\"approved\"" },
		{ "BlueprintType", "true" },
		{ "Canceled.Comment", "/** \"canceled\" */" },
		{ "Canceled.Name", "ETclTwitchUnbanRequestStatus::Canceled" },
		{ "Canceled.ToolTip", "\"canceled\"" },
		{ "Comment", "/** Resolution status of a Twitch unban request. */" },
		{ "Denied.Comment", "/** \"denied\" */" },
		{ "Denied.Name", "ETclTwitchUnbanRequestStatus::Denied" },
		{ "Denied.ToolTip", "\"denied\"" },
		{ "DisplayName", "TwitchUnbanRequestStatus" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUnbanRequestStatus.h" },
		{ "ToolTip", "Resolution status of a Twitch unban request." },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclTwitchUnbanRequestStatus",
		"ETclTwitchUnbanRequestStatus",
		Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus()
	{
		if (!Z_Registration_Info_UEnum_ETclTwitchUnbanRequestStatus.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchUnbanRequestStatus.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclTwitchUnbanRequestStatus.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUnbanRequestStatus_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUnbanRequestStatus_h_Statics::EnumInfo[] = {
		{ ETclTwitchUnbanRequestStatus_StaticEnum, TEXT("ETclTwitchUnbanRequestStatus"), &Z_Registration_Info_UEnum_ETclTwitchUnbanRequestStatus, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2659110236U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUnbanRequestStatus_h_1448797720(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUnbanRequestStatus_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUnbanRequestStatus_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
