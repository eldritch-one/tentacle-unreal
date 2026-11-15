// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclKickApiRedemptionStatus.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclKickApiRedemptionStatus() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclKickApiRedemptionStatus;
	static UEnum* ETclKickApiRedemptionStatus_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclKickApiRedemptionStatus.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclKickApiRedemptionStatus.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclKickApiRedemptionStatus"));
		}
		return Z_Registration_Info_UEnum_ETclKickApiRedemptionStatus.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclKickApiRedemptionStatus>()
	{
		return ETclKickApiRedemptionStatus_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus_Statics::Enumerators[] = {
		{ "ETclKickApiRedemptionStatus::Pending", (int64)ETclKickApiRedemptionStatus::Pending },
		{ "ETclKickApiRedemptionStatus::Accepted", (int64)ETclKickApiRedemptionStatus::Accepted },
		{ "ETclKickApiRedemptionStatus::Rejected", (int64)ETclKickApiRedemptionStatus::Rejected },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus_Statics::Enum_MetaDataParams[] = {
		{ "Accepted.Comment", "/** \"accepted\" */" },
		{ "Accepted.Name", "ETclKickApiRedemptionStatus::Accepted" },
		{ "Accepted.ToolTip", "\"accepted\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** Where a channel reward redemption is up to. */" },
		{ "DisplayName", "KickApiRedemptionStatus" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickApiRedemptionStatus.h" },
		{ "Pending.Comment", "/** \"pending\" */" },
		{ "Pending.Name", "ETclKickApiRedemptionStatus::Pending" },
		{ "Pending.ToolTip", "\"pending\"" },
		{ "Rejected.Comment", "/** \"rejected\" */" },
		{ "Rejected.Name", "ETclKickApiRedemptionStatus::Rejected" },
		{ "Rejected.ToolTip", "\"rejected\"" },
		{ "ToolTip", "Where a channel reward redemption is up to." },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclKickApiRedemptionStatus",
		"ETclKickApiRedemptionStatus",
		Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus()
	{
		if (!Z_Registration_Info_UEnum_ETclKickApiRedemptionStatus.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclKickApiRedemptionStatus.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclKickApiRedemptionStatus.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickApiRedemptionStatus_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickApiRedemptionStatus_h_Statics::EnumInfo[] = {
		{ ETclKickApiRedemptionStatus_StaticEnum, TEXT("ETclKickApiRedemptionStatus"), &Z_Registration_Info_UEnum_ETclKickApiRedemptionStatus, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2638561543U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickApiRedemptionStatus_h_2461938613(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickApiRedemptionStatus_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickApiRedemptionStatus_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
