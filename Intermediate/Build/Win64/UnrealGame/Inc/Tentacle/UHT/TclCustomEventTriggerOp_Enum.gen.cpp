// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventTriggerOp_Enum.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomEventTriggerOp_Enum() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Enum();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclCustomEventTriggerOp_Enum *********************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Enum;
static UEnum* ETclCustomEventTriggerOp_Enum_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Enum.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Enum.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Enum, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclCustomEventTriggerOp_Enum"));
	}
	return Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Enum.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomEventTriggerOp_Enum>()
{
	return ETclCustomEventTriggerOp_Enum_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Enum_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom event trigger enum operator. */" },
		{ "DisplayName", "CustomEventTriggerOp_Enum" },
		{ "Equal.Comment", "/** \"=\" */" },
		{ "Equal.Name", "ETclCustomEventTriggerOp_Enum::Equal" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTriggerOp_Enum.h" },
		{ "NotEqual.Comment", "/** \"!=\" */" },
		{ "NotEqual.Name", "ETclCustomEventTriggerOp_Enum::NotEqual" },
		{ "ToolTip", "Custom event trigger enum operator." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclCustomEventTriggerOp_Enum::Equal", (int64)ETclCustomEventTriggerOp_Enum::Equal },
		{ "ETclCustomEventTriggerOp_Enum::NotEqual", (int64)ETclCustomEventTriggerOp_Enum::NotEqual },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Enum_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Enum_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclCustomEventTriggerOp_Enum",
	"ETclCustomEventTriggerOp_Enum",
	Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Enum_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Enum_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Enum_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Enum_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Enum()
{
	if (!Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Enum.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Enum.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Enum_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Enum.InnerSingleton;
}
// ********** End Enum ETclCustomEventTriggerOp_Enum ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Enum_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclCustomEventTriggerOp_Enum_StaticEnum, TEXT("ETclCustomEventTriggerOp_Enum"), &Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Enum, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4104107311U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Enum_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Enum_h__Script_Tentacle_1229724578{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Enum_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Enum_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
