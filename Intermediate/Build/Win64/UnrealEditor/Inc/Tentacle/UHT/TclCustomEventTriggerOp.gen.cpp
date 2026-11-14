// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventTriggerOp.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomEventTriggerOp() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclCustomEventTriggerOp **************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclCustomEventTriggerOp;
static UEnum* ETclCustomEventTriggerOp_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclCustomEventTriggerOp.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclCustomEventTriggerOp.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclCustomEventTriggerOp"));
	}
	return Z_Registration_Info_UEnum_ETclCustomEventTriggerOp.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomEventTriggerOp>()
{
	return ETclCustomEventTriggerOp_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom event trigger operator (union of all operator types). */" },
		{ "Contains.Comment", "/** \"contains\" */" },
		{ "Contains.Name", "ETclCustomEventTriggerOp::Contains" },
		{ "Contains.ToolTip", "\"contains\"" },
		{ "DisplayName", "CustomEventTriggerOp" },
		{ "EndsWith.Comment", "/** \"endsWith\" */" },
		{ "EndsWith.Name", "ETclCustomEventTriggerOp::EndsWith" },
		{ "EndsWith.ToolTip", "\"endsWith\"" },
		{ "Equal.Comment", "/** \"=\" */" },
		{ "Equal.Name", "ETclCustomEventTriggerOp::Equal" },
		{ "GreaterThan.Comment", "/** \">\" */" },
		{ "GreaterThan.Name", "ETclCustomEventTriggerOp::GreaterThan" },
		{ "GreaterThanOrEqual.Comment", "/** \">=\" */" },
		{ "GreaterThanOrEqual.Name", "ETclCustomEventTriggerOp::GreaterThanOrEqual" },
		{ "IsFalse.Comment", "/** \"false\" */" },
		{ "IsFalse.Name", "ETclCustomEventTriggerOp::IsFalse" },
		{ "IsFalse.ToolTip", "\"false\"" },
		{ "IsTrue.Comment", "/** \"true\" */" },
		{ "IsTrue.Name", "ETclCustomEventTriggerOp::IsTrue" },
		{ "IsTrue.ToolTip", "\"true\"" },
		{ "LessThan.Comment", "/** \"<\" */" },
		{ "LessThan.Name", "ETclCustomEventTriggerOp::LessThan" },
		{ "LessThanOrEqual.Comment", "/** \"<=\" */" },
		{ "LessThanOrEqual.Name", "ETclCustomEventTriggerOp::LessThanOrEqual" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTriggerOp.h" },
		{ "NotEqual.Comment", "/** \"!=\" */" },
		{ "NotEqual.Name", "ETclCustomEventTriggerOp::NotEqual" },
		{ "StartsWith.Comment", "/** \"startsWith\" */" },
		{ "StartsWith.Name", "ETclCustomEventTriggerOp::StartsWith" },
		{ "StartsWith.ToolTip", "\"startsWith\"" },
		{ "ToolTip", "Custom event trigger operator (union of all operator types)." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclCustomEventTriggerOp::IsTrue", (int64)ETclCustomEventTriggerOp::IsTrue },
		{ "ETclCustomEventTriggerOp::IsFalse", (int64)ETclCustomEventTriggerOp::IsFalse },
		{ "ETclCustomEventTriggerOp::Equal", (int64)ETclCustomEventTriggerOp::Equal },
		{ "ETclCustomEventTriggerOp::NotEqual", (int64)ETclCustomEventTriggerOp::NotEqual },
		{ "ETclCustomEventTriggerOp::Contains", (int64)ETclCustomEventTriggerOp::Contains },
		{ "ETclCustomEventTriggerOp::StartsWith", (int64)ETclCustomEventTriggerOp::StartsWith },
		{ "ETclCustomEventTriggerOp::EndsWith", (int64)ETclCustomEventTriggerOp::EndsWith },
		{ "ETclCustomEventTriggerOp::GreaterThan", (int64)ETclCustomEventTriggerOp::GreaterThan },
		{ "ETclCustomEventTriggerOp::LessThan", (int64)ETclCustomEventTriggerOp::LessThan },
		{ "ETclCustomEventTriggerOp::GreaterThanOrEqual", (int64)ETclCustomEventTriggerOp::GreaterThanOrEqual },
		{ "ETclCustomEventTriggerOp::LessThanOrEqual", (int64)ETclCustomEventTriggerOp::LessThanOrEqual },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclCustomEventTriggerOp",
	"ETclCustomEventTriggerOp",
	Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp()
{
	if (!Z_Registration_Info_UEnum_ETclCustomEventTriggerOp.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclCustomEventTriggerOp.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclCustomEventTriggerOp.InnerSingleton;
}
// ********** End Enum ETclCustomEventTriggerOp ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclCustomEventTriggerOp_StaticEnum, TEXT("ETclCustomEventTriggerOp"), &Z_Registration_Info_UEnum_ETclCustomEventTriggerOp, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2118039796U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_h__Script_Tentacle_2193585066{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
