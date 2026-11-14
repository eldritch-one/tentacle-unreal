// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchUnbanRequestStatus.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchUnbanRequestStatus() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclTwitchUnbanRequestStatus **********************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchUnbanRequestStatus;
static UEnum* ETclTwitchUnbanRequestStatus_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchUnbanRequestStatus.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclTwitchUnbanRequestStatus.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchUnbanRequestStatus"));
	}
	return Z_Registration_Info_UEnum_ETclTwitchUnbanRequestStatus.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchUnbanRequestStatus>()
{
	return ETclTwitchUnbanRequestStatus_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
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
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchUnbanRequestStatus::Canceled", (int64)ETclTwitchUnbanRequestStatus::Canceled },
		{ "ETclTwitchUnbanRequestStatus::Approved", (int64)ETclTwitchUnbanRequestStatus::Approved },
		{ "ETclTwitchUnbanRequestStatus::Denied", (int64)ETclTwitchUnbanRequestStatus::Denied },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus_Statics 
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
// ********** End Enum ETclTwitchUnbanRequestStatus ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUnbanRequestStatus_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclTwitchUnbanRequestStatus_StaticEnum, TEXT("ETclTwitchUnbanRequestStatus"), &Z_Registration_Info_UEnum_ETclTwitchUnbanRequestStatus, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2352307735U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUnbanRequestStatus_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUnbanRequestStatus_h__Script_Tentacle_1828010401{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUnbanRequestStatus_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUnbanRequestStatus_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
