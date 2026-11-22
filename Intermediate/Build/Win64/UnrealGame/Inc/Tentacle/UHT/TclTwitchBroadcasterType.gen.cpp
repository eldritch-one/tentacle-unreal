// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchBroadcasterType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchBroadcasterType() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclTwitchBroadcasterType *************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchBroadcasterType;
static UEnum* ETclTwitchBroadcasterType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchBroadcasterType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclTwitchBroadcasterType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchBroadcasterType"));
	}
	return Z_Registration_Info_UEnum_ETclTwitchBroadcasterType.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchBroadcasterType>()
{
	return ETclTwitchBroadcasterType_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Affiliate.Comment", "/** \"affiliate\" */" },
		{ "Affiliate.Name", "ETclTwitchBroadcasterType::Affiliate" },
		{ "Affiliate.ToolTip", "\"affiliate\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch broadcaster type. */" },
		{ "DisplayName", "TwitchBroadcasterType" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchBroadcasterType.h" },
		{ "None.Comment", "/** \"\" */" },
		{ "None.Name", "ETclTwitchBroadcasterType::None" },
		{ "Partner.Comment", "/** \"partner\" */" },
		{ "Partner.Name", "ETclTwitchBroadcasterType::Partner" },
		{ "Partner.ToolTip", "\"partner\"" },
		{ "ToolTip", "Twitch broadcaster type." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchBroadcasterType::None", (int64)ETclTwitchBroadcasterType::None },
		{ "ETclTwitchBroadcasterType::Partner", (int64)ETclTwitchBroadcasterType::Partner },
		{ "ETclTwitchBroadcasterType::Affiliate", (int64)ETclTwitchBroadcasterType::Affiliate },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchBroadcasterType",
	"ETclTwitchBroadcasterType",
	Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchBroadcasterType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchBroadcasterType.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclTwitchBroadcasterType.InnerSingleton;
}
// ********** End Enum ETclTwitchBroadcasterType ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchBroadcasterType_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclTwitchBroadcasterType_StaticEnum, TEXT("ETclTwitchBroadcasterType"), &Z_Registration_Info_UEnum_ETclTwitchBroadcasterType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3764734291U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchBroadcasterType_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchBroadcasterType_h__Script_Tentacle_3894462925{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchBroadcasterType_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchBroadcasterType_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
