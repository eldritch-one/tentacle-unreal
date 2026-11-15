// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformConnectionStatus.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclPlatformConnectionStatus() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclPlatformConnectionStatus **********************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclPlatformConnectionStatus;
static UEnum* ETclPlatformConnectionStatus_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclPlatformConnectionStatus.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclPlatformConnectionStatus.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclPlatformConnectionStatus"));
	}
	return Z_Registration_Info_UEnum_ETclPlatformConnectionStatus.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclPlatformConnectionStatus>()
{
	return ETclPlatformConnectionStatus_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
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
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclPlatformConnectionStatus::Disconnected", (int64)ETclPlatformConnectionStatus::Disconnected },
		{ "ETclPlatformConnectionStatus::Connecting", (int64)ETclPlatformConnectionStatus::Connecting },
		{ "ETclPlatformConnectionStatus::Connected", (int64)ETclPlatformConnectionStatus::Connected },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclPlatformConnectionStatus",
	"ETclPlatformConnectionStatus",
	Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus()
{
	if (!Z_Registration_Info_UEnum_ETclPlatformConnectionStatus.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclPlatformConnectionStatus.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclPlatformConnectionStatus.InnerSingleton;
}
// ********** End Enum ETclPlatformConnectionStatus ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionStatus_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclPlatformConnectionStatus_StaticEnum, TEXT("ETclPlatformConnectionStatus"), &Z_Registration_Info_UEnum_ETclPlatformConnectionStatus, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 960658061U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionStatus_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionStatus_h__Script_Tentacle_608909465{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionStatus_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionStatus_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
