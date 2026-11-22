// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchEmoteScale.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchEmoteScale() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclTwitchEmoteScale ******************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchEmoteScale;
static UEnum* ETclTwitchEmoteScale_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchEmoteScale.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclTwitchEmoteScale.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchEmoteScale"));
	}
	return Z_Registration_Info_UEnum_ETclTwitchEmoteScale.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchEmoteScale>()
{
	return ETclTwitchEmoteScale_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch emote scale. */" },
		{ "DisplayName", "TwitchEmoteScale" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchEmoteScale.h" },
		{ "ToolTip", "Twitch emote scale." },
		{ "V_1_0.Comment", "/** \"1.0\" */" },
		{ "V_1_0.Name", "ETclTwitchEmoteScale::V_1_0" },
		{ "V_1_0.ToolTip", "\"1.0\"" },
		{ "V_2_0.Comment", "/** \"2.0\" */" },
		{ "V_2_0.Name", "ETclTwitchEmoteScale::V_2_0" },
		{ "V_2_0.ToolTip", "\"2.0\"" },
		{ "V_3_0.Comment", "/** \"3.0\" */" },
		{ "V_3_0.Name", "ETclTwitchEmoteScale::V_3_0" },
		{ "V_3_0.ToolTip", "\"3.0\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchEmoteScale::V_1_0", (int64)ETclTwitchEmoteScale::V_1_0 },
		{ "ETclTwitchEmoteScale::V_2_0", (int64)ETclTwitchEmoteScale::V_2_0 },
		{ "ETclTwitchEmoteScale::V_3_0", (int64)ETclTwitchEmoteScale::V_3_0 },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchEmoteScale",
	"ETclTwitchEmoteScale",
	Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchEmoteScale.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchEmoteScale.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclTwitchEmoteScale.InnerSingleton;
}
// ********** End Enum ETclTwitchEmoteScale ********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteScale_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclTwitchEmoteScale_StaticEnum, TEXT("ETclTwitchEmoteScale"), &Z_Registration_Info_UEnum_ETclTwitchEmoteScale, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3439283823U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteScale_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteScale_h__Script_Tentacle_5543669{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteScale_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteScale_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
