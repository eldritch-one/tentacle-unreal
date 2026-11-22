// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventTriggerOp_String.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomEventTriggerOp_String() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_String();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclCustomEventTriggerOp_String *******************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_String;
static UEnum* ETclCustomEventTriggerOp_String_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_String.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_String.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_String, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclCustomEventTriggerOp_String"));
	}
	return Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_String.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomEventTriggerOp_String>()
{
	return ETclCustomEventTriggerOp_String_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_String_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom event trigger string operator. */" },
		{ "Contains.Comment", "/** \"contains\" */" },
		{ "Contains.Name", "ETclCustomEventTriggerOp_String::Contains" },
		{ "Contains.ToolTip", "\"contains\"" },
		{ "DisplayName", "CustomEventTriggerOp_String" },
		{ "EndsWith.Comment", "/** \"endsWith\" */" },
		{ "EndsWith.Name", "ETclCustomEventTriggerOp_String::EndsWith" },
		{ "EndsWith.ToolTip", "\"endsWith\"" },
		{ "Equal.Comment", "/** \"=\" */" },
		{ "Equal.Name", "ETclCustomEventTriggerOp_String::Equal" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTriggerOp_String.h" },
		{ "NotEqual.Comment", "/** \"!=\" */" },
		{ "NotEqual.Name", "ETclCustomEventTriggerOp_String::NotEqual" },
		{ "StartsWith.Comment", "/** \"startsWith\" */" },
		{ "StartsWith.Name", "ETclCustomEventTriggerOp_String::StartsWith" },
		{ "StartsWith.ToolTip", "\"startsWith\"" },
		{ "ToolTip", "Custom event trigger string operator." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclCustomEventTriggerOp_String::Equal", (int64)ETclCustomEventTriggerOp_String::Equal },
		{ "ETclCustomEventTriggerOp_String::NotEqual", (int64)ETclCustomEventTriggerOp_String::NotEqual },
		{ "ETclCustomEventTriggerOp_String::Contains", (int64)ETclCustomEventTriggerOp_String::Contains },
		{ "ETclCustomEventTriggerOp_String::StartsWith", (int64)ETclCustomEventTriggerOp_String::StartsWith },
		{ "ETclCustomEventTriggerOp_String::EndsWith", (int64)ETclCustomEventTriggerOp_String::EndsWith },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_String_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_String_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclCustomEventTriggerOp_String",
	"ETclCustomEventTriggerOp_String",
	Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_String_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_String_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_String_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_String_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_String()
{
	if (!Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_String.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_String.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_String_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_String.InnerSingleton;
}
// ********** End Enum ETclCustomEventTriggerOp_String *********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_String_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclCustomEventTriggerOp_String_StaticEnum, TEXT("ETclCustomEventTriggerOp_String"), &Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_String, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3725698789U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_String_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_String_h__Script_Tentacle_2508878614{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_String_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_String_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
