// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchSubscriptionTier.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchSubscriptionTier() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclTwitchSubscriptionTier ************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchSubscriptionTier;
static UEnum* ETclTwitchSubscriptionTier_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchSubscriptionTier.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclTwitchSubscriptionTier.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchSubscriptionTier"));
	}
	return Z_Registration_Info_UEnum_ETclTwitchSubscriptionTier.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchSubscriptionTier>()
{
	return ETclTwitchSubscriptionTier_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch subscription tier. */" },
		{ "DisplayName", "TwitchSubscriptionTier" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSubscriptionTier.h" },
		{ "None.Comment", "/** \"\" */" },
		{ "None.Name", "ETclTwitchSubscriptionTier::None" },
		{ "ToolTip", "Twitch subscription tier." },
		{ "V_1000.Comment", "/** \"1000\" */" },
		{ "V_1000.Name", "ETclTwitchSubscriptionTier::V_1000" },
		{ "V_1000.ToolTip", "\"1000\"" },
		{ "V_2000.Comment", "/** \"2000\" */" },
		{ "V_2000.Name", "ETclTwitchSubscriptionTier::V_2000" },
		{ "V_2000.ToolTip", "\"2000\"" },
		{ "V_3000.Comment", "/** \"3000\" */" },
		{ "V_3000.Name", "ETclTwitchSubscriptionTier::V_3000" },
		{ "V_3000.ToolTip", "\"3000\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchSubscriptionTier::None", (int64)ETclTwitchSubscriptionTier::None },
		{ "ETclTwitchSubscriptionTier::V_1000", (int64)ETclTwitchSubscriptionTier::V_1000 },
		{ "ETclTwitchSubscriptionTier::V_2000", (int64)ETclTwitchSubscriptionTier::V_2000 },
		{ "ETclTwitchSubscriptionTier::V_3000", (int64)ETclTwitchSubscriptionTier::V_3000 },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchSubscriptionTier",
	"ETclTwitchSubscriptionTier",
	Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchSubscriptionTier.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchSubscriptionTier.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclTwitchSubscriptionTier.InnerSingleton;
}
// ********** End Enum ETclTwitchSubscriptionTier **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSubscriptionTier_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclTwitchSubscriptionTier_StaticEnum, TEXT("ETclTwitchSubscriptionTier"), &Z_Registration_Info_UEnum_ETclTwitchSubscriptionTier, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 826578631U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSubscriptionTier_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSubscriptionTier_h__Script_Tentacle_4155109438{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSubscriptionTier_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSubscriptionTier_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
