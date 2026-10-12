// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerPropertyType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclViewerPropertyType() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclViewerPropertyType(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclViewerPropertyType ****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclViewerPropertyType_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclViewerPropertyType>()
{
	return Z_Construct_UEnum_Tentacle_ETclViewerPropertyType(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclViewerPropertyType",
	"ETclViewerPropertyType",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclViewerPropertyType;
UEnum* Z_Construct_UEnum_Tentacle_ETclViewerPropertyType(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclViewerPropertyType.OuterSingleton)
		{
			ZRIE_ETclViewerPropertyType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclViewerPropertyType, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclViewerPropertyType"));
		}
		return ZRIE_ETclViewerPropertyType.OuterSingleton;
	}
	if (!ZRIE_ETclViewerPropertyType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclViewerPropertyType.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclViewerPropertyType.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclViewerPropertyType ******************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyType_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclViewerPropertyType, TEXT("ETclViewerPropertyType"), &ZRIE_ETclViewerPropertyType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3579757630U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyType_h__Script_Tentacle_1e607815bfe79c2ee00f41608e5cc97b14ba5207{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
