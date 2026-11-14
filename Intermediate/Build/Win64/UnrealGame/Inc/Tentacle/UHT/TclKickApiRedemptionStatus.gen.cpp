// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclKickApiRedemptionStatus.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclKickApiRedemptionStatus() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclKickApiRedemptionStatus ***********************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclKickApiRedemptionStatus;
static UEnum* ETclKickApiRedemptionStatus_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclKickApiRedemptionStatus.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclKickApiRedemptionStatus.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclKickApiRedemptionStatus"));
	}
	return Z_Registration_Info_UEnum_ETclKickApiRedemptionStatus.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclKickApiRedemptionStatus>()
{
	return ETclKickApiRedemptionStatus_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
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
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclKickApiRedemptionStatus::Pending", (int64)ETclKickApiRedemptionStatus::Pending },
		{ "ETclKickApiRedemptionStatus::Accepted", (int64)ETclKickApiRedemptionStatus::Accepted },
		{ "ETclKickApiRedemptionStatus::Rejected", (int64)ETclKickApiRedemptionStatus::Rejected },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclKickApiRedemptionStatus",
	"ETclKickApiRedemptionStatus",
	Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus()
{
	if (!Z_Registration_Info_UEnum_ETclKickApiRedemptionStatus.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclKickApiRedemptionStatus.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclKickApiRedemptionStatus_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclKickApiRedemptionStatus.InnerSingleton;
}
// ********** End Enum ETclKickApiRedemptionStatus *************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickApiRedemptionStatus_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclKickApiRedemptionStatus_StaticEnum, TEXT("ETclKickApiRedemptionStatus"), &Z_Registration_Info_UEnum_ETclKickApiRedemptionStatus, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2248273219U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickApiRedemptionStatus_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickApiRedemptionStatus_h__Script_Tentacle_3561870109{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickApiRedemptionStatus_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickApiRedemptionStatus_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
