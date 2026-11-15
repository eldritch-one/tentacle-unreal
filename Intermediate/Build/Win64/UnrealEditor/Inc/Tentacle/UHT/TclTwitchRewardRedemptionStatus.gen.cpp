// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchRewardRedemptionStatus.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchRewardRedemptionStatus() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclTwitchRewardRedemptionStatus ******************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchRewardRedemptionStatus;
static UEnum* ETclTwitchRewardRedemptionStatus_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchRewardRedemptionStatus.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclTwitchRewardRedemptionStatus.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchRewardRedemptionStatus"));
	}
	return Z_Registration_Info_UEnum_ETclTwitchRewardRedemptionStatus.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchRewardRedemptionStatus>()
{
	return ETclTwitchRewardRedemptionStatus_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Canceled.Comment", "/** \"canceled\" */" },
		{ "Canceled.Name", "ETclTwitchRewardRedemptionStatus::Canceled" },
		{ "Canceled.ToolTip", "\"canceled\"" },
		{ "Comment", "/** Twitch reward redemption status. */" },
		{ "DisplayName", "TwitchRewardRedemptionStatus" },
		{ "Fulfilled.Comment", "/** \"fulfilled\" */" },
		{ "Fulfilled.Name", "ETclTwitchRewardRedemptionStatus::Fulfilled" },
		{ "Fulfilled.ToolTip", "\"fulfilled\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchRewardRedemptionStatus.h" },
		{ "ToolTip", "Twitch reward redemption status." },
		{ "Unfulfilled.Comment", "/** \"unfulfilled\" */" },
		{ "Unfulfilled.Name", "ETclTwitchRewardRedemptionStatus::Unfulfilled" },
		{ "Unfulfilled.ToolTip", "\"unfulfilled\"" },
		{ "Unknown.Comment", "/** \"unknown\" */" },
		{ "Unknown.Name", "ETclTwitchRewardRedemptionStatus::Unknown" },
		{ "Unknown.ToolTip", "\"unknown\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchRewardRedemptionStatus::Unfulfilled", (int64)ETclTwitchRewardRedemptionStatus::Unfulfilled },
		{ "ETclTwitchRewardRedemptionStatus::Unknown", (int64)ETclTwitchRewardRedemptionStatus::Unknown },
		{ "ETclTwitchRewardRedemptionStatus::Fulfilled", (int64)ETclTwitchRewardRedemptionStatus::Fulfilled },
		{ "ETclTwitchRewardRedemptionStatus::Canceled", (int64)ETclTwitchRewardRedemptionStatus::Canceled },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchRewardRedemptionStatus",
	"ETclTwitchRewardRedemptionStatus",
	Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchRewardRedemptionStatus.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchRewardRedemptionStatus.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclTwitchRewardRedemptionStatus.InnerSingleton;
}
// ********** End Enum ETclTwitchRewardRedemptionStatus ********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardRedemptionStatus_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclTwitchRewardRedemptionStatus_StaticEnum, TEXT("ETclTwitchRewardRedemptionStatus"), &Z_Registration_Info_UEnum_ETclTwitchRewardRedemptionStatus, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3977300132U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardRedemptionStatus_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardRedemptionStatus_h__Script_Tentacle_1238385553{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardRedemptionStatus_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardRedemptionStatus_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
