// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchSuspiciousUserLowTrustStatus.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchSuspiciousUserLowTrustStatus() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchSuspiciousUserLowTrustStatus();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclTwitchSuspiciousUserLowTrustStatus ************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchSuspiciousUserLowTrustStatus;
static UEnum* ETclTwitchSuspiciousUserLowTrustStatus_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchSuspiciousUserLowTrustStatus.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclTwitchSuspiciousUserLowTrustStatus.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchSuspiciousUserLowTrustStatus, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchSuspiciousUserLowTrustStatus"));
	}
	return Z_Registration_Info_UEnum_ETclTwitchSuspiciousUserLowTrustStatus.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchSuspiciousUserLowTrustStatus>()
{
	return ETclTwitchSuspiciousUserLowTrustStatus_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclTwitchSuspiciousUserLowTrustStatus_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "ActiveMonitoring.Comment", "/** \"active_monitoring\" */" },
		{ "ActiveMonitoring.Name", "ETclTwitchSuspiciousUserLowTrustStatus::ActiveMonitoring" },
		{ "ActiveMonitoring.ToolTip", "\"active_monitoring\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** Low-trust treatment status of a Twitch suspicious user: `none` once Twitch stops treating them as suspicious. */" },
		{ "DisplayName", "TwitchSuspiciousUserLowTrustStatus" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSuspiciousUserLowTrustStatus.h" },
		{ "None.Comment", "/** \"none\" */" },
		{ "None.Name", "ETclTwitchSuspiciousUserLowTrustStatus::None" },
		{ "None.ToolTip", "\"none\"" },
		{ "NoTreatment.Comment", "/** \"no_treatment\" */" },
		{ "NoTreatment.Name", "ETclTwitchSuspiciousUserLowTrustStatus::NoTreatment" },
		{ "NoTreatment.ToolTip", "\"no_treatment\"" },
		{ "Restricted.Comment", "/** \"restricted\" */" },
		{ "Restricted.Name", "ETclTwitchSuspiciousUserLowTrustStatus::Restricted" },
		{ "Restricted.ToolTip", "\"restricted\"" },
		{ "ToolTip", "Low-trust treatment status of a Twitch suspicious user: `none` once Twitch stops treating them as suspicious." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchSuspiciousUserLowTrustStatus::NoTreatment", (int64)ETclTwitchSuspiciousUserLowTrustStatus::NoTreatment },
		{ "ETclTwitchSuspiciousUserLowTrustStatus::ActiveMonitoring", (int64)ETclTwitchSuspiciousUserLowTrustStatus::ActiveMonitoring },
		{ "ETclTwitchSuspiciousUserLowTrustStatus::Restricted", (int64)ETclTwitchSuspiciousUserLowTrustStatus::Restricted },
		{ "ETclTwitchSuspiciousUserLowTrustStatus::None", (int64)ETclTwitchSuspiciousUserLowTrustStatus::None },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclTwitchSuspiciousUserLowTrustStatus_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchSuspiciousUserLowTrustStatus_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchSuspiciousUserLowTrustStatus",
	"ETclTwitchSuspiciousUserLowTrustStatus",
	Z_Construct_UEnum_Tentacle_ETclTwitchSuspiciousUserLowTrustStatus_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchSuspiciousUserLowTrustStatus_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchSuspiciousUserLowTrustStatus_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTwitchSuspiciousUserLowTrustStatus_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchSuspiciousUserLowTrustStatus()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchSuspiciousUserLowTrustStatus.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchSuspiciousUserLowTrustStatus.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchSuspiciousUserLowTrustStatus_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclTwitchSuspiciousUserLowTrustStatus.InnerSingleton;
}
// ********** End Enum ETclTwitchSuspiciousUserLowTrustStatus **************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSuspiciousUserLowTrustStatus_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclTwitchSuspiciousUserLowTrustStatus_StaticEnum, TEXT("ETclTwitchSuspiciousUserLowTrustStatus"), &Z_Registration_Info_UEnum_ETclTwitchSuspiciousUserLowTrustStatus, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3512087441U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSuspiciousUserLowTrustStatus_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSuspiciousUserLowTrustStatus_h__Script_Tentacle_2936216712{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSuspiciousUserLowTrustStatus_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSuspiciousUserLowTrustStatus_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
