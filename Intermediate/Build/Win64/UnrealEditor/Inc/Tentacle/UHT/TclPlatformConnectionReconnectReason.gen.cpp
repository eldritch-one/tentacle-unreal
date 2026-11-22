// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformConnectionReconnectReason.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclPlatformConnectionReconnectReason() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclPlatformConnectionReconnectReason *************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclPlatformConnectionReconnectReason;
static UEnum* ETclPlatformConnectionReconnectReason_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclPlatformConnectionReconnectReason.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclPlatformConnectionReconnectReason.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclPlatformConnectionReconnectReason"));
	}
	return Z_Registration_Info_UEnum_ETclPlatformConnectionReconnectReason.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclPlatformConnectionReconnectReason>()
{
	return ETclPlatformConnectionReconnectReason_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Why a connected account has to sign in again. */" },
		{ "DisplayName", "PlatformConnectionReconnectReason" },
		{ "Expired.Comment", "/** \"expired\" */" },
		{ "Expired.Name", "ETclPlatformConnectionReconnectReason::Expired" },
		{ "Expired.ToolTip", "\"expired\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionReconnectReason.h" },
		{ "RefreshFailed.Comment", "/** \"refresh_failed\" */" },
		{ "RefreshFailed.Name", "ETclPlatformConnectionReconnectReason::RefreshFailed" },
		{ "RefreshFailed.ToolTip", "\"refresh_failed\"" },
		{ "ToolTip", "Why a connected account has to sign in again." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclPlatformConnectionReconnectReason::Expired", (int64)ETclPlatformConnectionReconnectReason::Expired },
		{ "ETclPlatformConnectionReconnectReason::RefreshFailed", (int64)ETclPlatformConnectionReconnectReason::RefreshFailed },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclPlatformConnectionReconnectReason",
	"ETclPlatformConnectionReconnectReason",
	Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason()
{
	if (!Z_Registration_Info_UEnum_ETclPlatformConnectionReconnectReason.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclPlatformConnectionReconnectReason.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclPlatformConnectionReconnectReason.InnerSingleton;
}
// ********** End Enum ETclPlatformConnectionReconnectReason ***************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionReconnectReason_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclPlatformConnectionReconnectReason_StaticEnum, TEXT("ETclPlatformConnectionReconnectReason"), &Z_Registration_Info_UEnum_ETclPlatformConnectionReconnectReason, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1177072698U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionReconnectReason_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionReconnectReason_h__Script_Tentacle_3412211049{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionReconnectReason_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionReconnectReason_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
