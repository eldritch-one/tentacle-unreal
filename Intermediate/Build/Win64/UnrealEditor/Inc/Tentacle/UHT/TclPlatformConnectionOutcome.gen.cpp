// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformConnectionOutcome.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclPlatformConnectionOutcome() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionOutcome();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclPlatformConnectionOutcome *********************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclPlatformConnectionOutcome;
static UEnum* ETclPlatformConnectionOutcome_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclPlatformConnectionOutcome.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclPlatformConnectionOutcome.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionOutcome, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclPlatformConnectionOutcome"));
	}
	return Z_Registration_Info_UEnum_ETclPlatformConnectionOutcome.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclPlatformConnectionOutcome>()
{
	return ETclPlatformConnectionOutcome_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclPlatformConnectionOutcome_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Cancelled.Comment", "/** \"cancelled\" */" },
		{ "Cancelled.Name", "ETclPlatformConnectionOutcome::Cancelled" },
		{ "Cancelled.ToolTip", "\"cancelled\"" },
		{ "Comment", "/** How a sign-in attempt ended. */" },
		{ "Connected.Comment", "/** \"connected\" */" },
		{ "Connected.Name", "ETclPlatformConnectionOutcome::Connected" },
		{ "Connected.ToolTip", "\"connected\"" },
		{ "Denied.Comment", "/** \"denied\" */" },
		{ "Denied.Name", "ETclPlatformConnectionOutcome::Denied" },
		{ "Denied.ToolTip", "\"denied\"" },
		{ "DisplayName", "PlatformConnectionOutcome" },
		{ "Error.Comment", "/** \"error\" */" },
		{ "Error.Name", "ETclPlatformConnectionOutcome::Error" },
		{ "Error.ToolTip", "\"error\"" },
		{ "Expired.Comment", "/** \"expired\" */" },
		{ "Expired.Name", "ETclPlatformConnectionOutcome::Expired" },
		{ "Expired.ToolTip", "\"expired\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionOutcome.h" },
		{ "ToolTip", "How a sign-in attempt ended." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclPlatformConnectionOutcome::Denied", (int64)ETclPlatformConnectionOutcome::Denied },
		{ "ETclPlatformConnectionOutcome::Connected", (int64)ETclPlatformConnectionOutcome::Connected },
		{ "ETclPlatformConnectionOutcome::Expired", (int64)ETclPlatformConnectionOutcome::Expired },
		{ "ETclPlatformConnectionOutcome::Cancelled", (int64)ETclPlatformConnectionOutcome::Cancelled },
		{ "ETclPlatformConnectionOutcome::Error", (int64)ETclPlatformConnectionOutcome::Error },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclPlatformConnectionOutcome_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclPlatformConnectionOutcome_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclPlatformConnectionOutcome",
	"ETclPlatformConnectionOutcome",
	Z_Construct_UEnum_Tentacle_ETclPlatformConnectionOutcome_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionOutcome_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionOutcome_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclPlatformConnectionOutcome_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionOutcome()
{
	if (!Z_Registration_Info_UEnum_ETclPlatformConnectionOutcome.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclPlatformConnectionOutcome.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclPlatformConnectionOutcome_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclPlatformConnectionOutcome.InnerSingleton;
}
// ********** End Enum ETclPlatformConnectionOutcome ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionOutcome_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclPlatformConnectionOutcome_StaticEnum, TEXT("ETclPlatformConnectionOutcome"), &Z_Registration_Info_UEnum_ETclPlatformConnectionOutcome, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1450442524U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionOutcome_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionOutcome_h__Script_Tentacle_4053755142{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionOutcome_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionOutcome_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
