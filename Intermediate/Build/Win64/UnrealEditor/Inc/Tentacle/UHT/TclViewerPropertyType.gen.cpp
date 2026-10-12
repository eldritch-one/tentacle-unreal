// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerPropertyType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclViewerPropertyType() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclViewerPropertyType();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclViewerPropertyType ****************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclViewerPropertyType;
static UEnum* ETclViewerPropertyType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclViewerPropertyType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclViewerPropertyType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclViewerPropertyType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclViewerPropertyType"));
	}
	return Z_Registration_Info_UEnum_ETclViewerPropertyType.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclViewerPropertyType>()
{
	return ETclViewerPropertyType_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclViewerPropertyType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Bool.Comment", "/** \"bool\" */" },
		{ "Bool.Name", "ETclViewerPropertyType::Bool" },
		{ "Bool.ToolTip", "\"bool\"" },
		{ "Comment", "/** Viewer property value type.\n\n`float` and `int` are both numeric (carried as a JS `number` over the wire);\n`int` values are whole numbers - the server truncates any fractional part\ntoward zero on write. `float` was previously named `number`.\n\nNote: `int` values are limited to JavaScript's safe-integer range\n(+/-2^53, i.e. +/-9,007,199,254,740,991), not the full 64-bit range, because\nthey cross the wire as JSON numbers. The Unreal plugin exposes `int` properties\nas Integer64, but the same 2^53 ceiling applies end-to-end. */" },
		{ "DisplayName", "ViewerPropertyType" },
		{ "Float.Comment", "/** \"float\" */" },
		{ "Float.Name", "ETclViewerPropertyType::Float" },
		{ "Float.ToolTip", "\"float\"" },
		{ "Int.Comment", "/** \"int\" */" },
		{ "Int.Name", "ETclViewerPropertyType::Int" },
		{ "Int.ToolTip", "\"int\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyType.h" },
		{ "String.Comment", "/** \"string\" */" },
		{ "String.Name", "ETclViewerPropertyType::String" },
		{ "String.ToolTip", "\"string\"" },
		{ "ToolTip", "Viewer property value type.\n\n`float` and `int` are both numeric (carried as a JS `number` over the wire);\n`int` values are whole numbers - the server truncates any fractional part\ntoward zero on write. `float` was previously named `number`.\n\nNote: `int` values are limited to JavaScript's safe-integer range\n(+/-2^53, i.e. +/-9,007,199,254,740,991), not the full 64-bit range, because\nthey cross the wire as JSON numbers. The Unreal plugin exposes `int` properties\nas Integer64, but the same 2^53 ceiling applies end-to-end." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclViewerPropertyType::String", (int64)ETclViewerPropertyType::String },
		{ "ETclViewerPropertyType::Bool", (int64)ETclViewerPropertyType::Bool },
		{ "ETclViewerPropertyType::Float", (int64)ETclViewerPropertyType::Float },
		{ "ETclViewerPropertyType::Int", (int64)ETclViewerPropertyType::Int },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclViewerPropertyType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclViewerPropertyType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclViewerPropertyType",
	"ETclViewerPropertyType",
	Z_Construct_UEnum_Tentacle_ETclViewerPropertyType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclViewerPropertyType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclViewerPropertyType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclViewerPropertyType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclViewerPropertyType()
{
	if (!Z_Registration_Info_UEnum_ETclViewerPropertyType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclViewerPropertyType.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclViewerPropertyType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclViewerPropertyType.InnerSingleton;
}
// ********** End Enum ETclViewerPropertyType ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyType_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclViewerPropertyType_StaticEnum, TEXT("ETclViewerPropertyType"), &Z_Registration_Info_UEnum_ETclViewerPropertyType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1218006697U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyType_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyType_h__Script_Tentacle_2806981056{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyType_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyType_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
