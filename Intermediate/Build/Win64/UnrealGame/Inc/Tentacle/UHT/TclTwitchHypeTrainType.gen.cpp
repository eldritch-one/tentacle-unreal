// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchHypeTrainType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchHypeTrainType() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclTwitchHypeTrainType ***************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchHypeTrainType;
static UEnum* ETclTwitchHypeTrainType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchHypeTrainType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclTwitchHypeTrainType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchHypeTrainType"));
	}
	return Z_Registration_Info_UEnum_ETclTwitchHypeTrainType.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchHypeTrainType>()
{
	return ETclTwitchHypeTrainType_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch Hype Train kind. */" },
		{ "DisplayName", "TwitchHypeTrainType" },
		{ "GoldenKappa.Comment", "/** \"golden_kappa\" */" },
		{ "GoldenKappa.Name", "ETclTwitchHypeTrainType::GoldenKappa" },
		{ "GoldenKappa.ToolTip", "\"golden_kappa\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchHypeTrainType.h" },
		{ "Regular.Comment", "/** \"regular\" */" },
		{ "Regular.Name", "ETclTwitchHypeTrainType::Regular" },
		{ "Regular.ToolTip", "\"regular\"" },
		{ "ToolTip", "Twitch Hype Train kind." },
		{ "Treasure.Comment", "/** \"treasure\" */" },
		{ "Treasure.Name", "ETclTwitchHypeTrainType::Treasure" },
		{ "Treasure.ToolTip", "\"treasure\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchHypeTrainType::Regular", (int64)ETclTwitchHypeTrainType::Regular },
		{ "ETclTwitchHypeTrainType::Treasure", (int64)ETclTwitchHypeTrainType::Treasure },
		{ "ETclTwitchHypeTrainType::GoldenKappa", (int64)ETclTwitchHypeTrainType::GoldenKappa },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchHypeTrainType",
	"ETclTwitchHypeTrainType",
	Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchHypeTrainType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchHypeTrainType.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclTwitchHypeTrainType.InnerSingleton;
}
// ********** End Enum ETclTwitchHypeTrainType *****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchHypeTrainType_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclTwitchHypeTrainType_StaticEnum, TEXT("ETclTwitchHypeTrainType"), &Z_Registration_Info_UEnum_ETclTwitchHypeTrainType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3647060154U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchHypeTrainType_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchHypeTrainType_h__Script_Tentacle_1747688580{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchHypeTrainType_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchHypeTrainType_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
