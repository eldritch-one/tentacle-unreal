// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventTriggerOp_Number.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomEventTriggerOp_Number() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Number();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclCustomEventTriggerOp_Number *******************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Number;
static UEnum* ETclCustomEventTriggerOp_Number_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Number.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Number.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Number, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclCustomEventTriggerOp_Number"));
	}
	return Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Number.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomEventTriggerOp_Number>()
{
	return ETclCustomEventTriggerOp_Number_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Number_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom event trigger number operator. */" },
		{ "DisplayName", "CustomEventTriggerOp_Number" },
		{ "Equal.Comment", "/** \"=\" */" },
		{ "Equal.Name", "ETclCustomEventTriggerOp_Number::Equal" },
		{ "GreaterThan.Comment", "/** \">\" */" },
		{ "GreaterThan.Name", "ETclCustomEventTriggerOp_Number::GreaterThan" },
		{ "GreaterThanOrEqual.Comment", "/** \">=\" */" },
		{ "GreaterThanOrEqual.Name", "ETclCustomEventTriggerOp_Number::GreaterThanOrEqual" },
		{ "LessThan.Comment", "/** \"<\" */" },
		{ "LessThan.Name", "ETclCustomEventTriggerOp_Number::LessThan" },
		{ "LessThanOrEqual.Comment", "/** \"<=\" */" },
		{ "LessThanOrEqual.Name", "ETclCustomEventTriggerOp_Number::LessThanOrEqual" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTriggerOp_Number.h" },
		{ "NotEqual.Comment", "/** \"!=\" */" },
		{ "NotEqual.Name", "ETclCustomEventTriggerOp_Number::NotEqual" },
		{ "ToolTip", "Custom event trigger number operator." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclCustomEventTriggerOp_Number::Equal", (int64)ETclCustomEventTriggerOp_Number::Equal },
		{ "ETclCustomEventTriggerOp_Number::NotEqual", (int64)ETclCustomEventTriggerOp_Number::NotEqual },
		{ "ETclCustomEventTriggerOp_Number::GreaterThan", (int64)ETclCustomEventTriggerOp_Number::GreaterThan },
		{ "ETclCustomEventTriggerOp_Number::LessThan", (int64)ETclCustomEventTriggerOp_Number::LessThan },
		{ "ETclCustomEventTriggerOp_Number::GreaterThanOrEqual", (int64)ETclCustomEventTriggerOp_Number::GreaterThanOrEqual },
		{ "ETclCustomEventTriggerOp_Number::LessThanOrEqual", (int64)ETclCustomEventTriggerOp_Number::LessThanOrEqual },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Number_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Number_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclCustomEventTriggerOp_Number",
	"ETclCustomEventTriggerOp_Number",
	Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Number_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Number_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Number_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Number_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Number()
{
	if (!Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Number.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Number.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Number_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Number.InnerSingleton;
}
// ********** End Enum ETclCustomEventTriggerOp_Number *********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Number_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclCustomEventTriggerOp_Number_StaticEnum, TEXT("ETclCustomEventTriggerOp_Number"), &Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Number, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2389200071U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Number_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Number_h__Script_Tentacle_2050435717{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Number_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Number_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
