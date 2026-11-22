// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchEmoteType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchEmoteType() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclTwitchEmoteType *******************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchEmoteType;
static UEnum* ETclTwitchEmoteType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchEmoteType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclTwitchEmoteType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchEmoteType"));
	}
	return Z_Registration_Info_UEnum_ETclTwitchEmoteType.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchEmoteType>()
{
	return ETclTwitchEmoteType_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Bitstier.Comment", "/** \"bitstier\" */" },
		{ "Bitstier.Name", "ETclTwitchEmoteType::Bitstier" },
		{ "Bitstier.ToolTip", "\"bitstier\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch emote type. */" },
		{ "DisplayName", "TwitchEmoteType" },
		{ "Follower.Comment", "/** \"follower\" */" },
		{ "Follower.Name", "ETclTwitchEmoteType::Follower" },
		{ "Follower.ToolTip", "\"follower\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchEmoteType.h" },
		{ "Subscriptions.Comment", "/** \"subscriptions\" */" },
		{ "Subscriptions.Name", "ETclTwitchEmoteType::Subscriptions" },
		{ "Subscriptions.ToolTip", "\"subscriptions\"" },
		{ "ToolTip", "Twitch emote type." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchEmoteType::Bitstier", (int64)ETclTwitchEmoteType::Bitstier },
		{ "ETclTwitchEmoteType::Follower", (int64)ETclTwitchEmoteType::Follower },
		{ "ETclTwitchEmoteType::Subscriptions", (int64)ETclTwitchEmoteType::Subscriptions },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchEmoteType",
	"ETclTwitchEmoteType",
	Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchEmoteType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchEmoteType.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclTwitchEmoteType.InnerSingleton;
}
// ********** End Enum ETclTwitchEmoteType *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteType_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclTwitchEmoteType_StaticEnum, TEXT("ETclTwitchEmoteType"), &Z_Registration_Info_UEnum_ETclTwitchEmoteType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3947131845U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteType_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteType_h__Script_Tentacle_3140248638{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteType_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteType_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
