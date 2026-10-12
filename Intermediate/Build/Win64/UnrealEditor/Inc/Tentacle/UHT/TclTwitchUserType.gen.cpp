// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchUserType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchUserType() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchUserType();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclTwitchUserType ********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchUserType;
static UEnum* ETclTwitchUserType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchUserType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclTwitchUserType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchUserType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchUserType"));
	}
	return Z_Registration_Info_UEnum_ETclTwitchUserType.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchUserType>()
{
	return ETclTwitchUserType_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclTwitchUserType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Admin.Comment", "/** \"admin\" */" },
		{ "Admin.Name", "ETclTwitchUserType::Admin" },
		{ "Admin.ToolTip", "\"admin\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch user type. */" },
		{ "DisplayName", "TwitchUserType" },
		{ "GlobalMod.Comment", "/** \"global_mod\" */" },
		{ "GlobalMod.Name", "ETclTwitchUserType::GlobalMod" },
		{ "GlobalMod.ToolTip", "\"global_mod\"" },
		{ "Mod.Comment", "/** \"mod\" */" },
		{ "Mod.Name", "ETclTwitchUserType::Mod" },
		{ "Mod.ToolTip", "\"mod\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUserType.h" },
		{ "None.Comment", "/** \"\" */" },
		{ "None.Name", "ETclTwitchUserType::None" },
		{ "Staff.Comment", "/** \"staff\" */" },
		{ "Staff.Name", "ETclTwitchUserType::Staff" },
		{ "Staff.ToolTip", "\"staff\"" },
		{ "ToolTip", "Twitch user type." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchUserType::None", (int64)ETclTwitchUserType::None },
		{ "ETclTwitchUserType::Mod", (int64)ETclTwitchUserType::Mod },
		{ "ETclTwitchUserType::Staff", (int64)ETclTwitchUserType::Staff },
		{ "ETclTwitchUserType::Admin", (int64)ETclTwitchUserType::Admin },
		{ "ETclTwitchUserType::GlobalMod", (int64)ETclTwitchUserType::GlobalMod },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclTwitchUserType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchUserType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchUserType",
	"ETclTwitchUserType",
	Z_Construct_UEnum_Tentacle_ETclTwitchUserType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchUserType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchUserType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTwitchUserType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchUserType()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchUserType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchUserType.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchUserType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclTwitchUserType.InnerSingleton;
}
// ********** End Enum ETclTwitchUserType **********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUserType_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclTwitchUserType_StaticEnum, TEXT("ETclTwitchUserType"), &Z_Registration_Info_UEnum_ETclTwitchUserType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2888596508U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUserType_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUserType_h__Script_Tentacle_683228248{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUserType_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUserType_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
