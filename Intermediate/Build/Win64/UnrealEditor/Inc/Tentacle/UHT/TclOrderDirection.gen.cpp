// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclOrderDirection.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclOrderDirection() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclOrderDirection(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclOrderDirection ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclOrderDirection>()
{
	return Z_Construct_UEnum_Tentacle_ETclOrderDirection(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Asc.Comment", "/** \"asc\" */" },
		{ "Asc.Name", "ETclOrderDirection::Asc" },
		{ "Asc.ToolTip", "\"asc\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** Sort direction. */" },
		{ "Desc.Comment", "/** \"desc\" */" },
		{ "Desc.Name", "ETclOrderDirection::Desc" },
		{ "Desc.ToolTip", "\"desc\"" },
		{ "DisplayName", "OrderDirection" },
		{ "ModuleRelativePath", "Public/Sdk/TclOrderDirection.h" },
		{ "ToolTip", "Sort direction." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclOrderDirection::Asc", (int64)ETclOrderDirection::Asc },
		{ "ETclOrderDirection::Desc", (int64)ETclOrderDirection::Desc },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclOrderDirection",
	"ETclOrderDirection",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclOrderDirection;
UEnum* Z_Construct_UEnum_Tentacle_ETclOrderDirection(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclOrderDirection.OuterSingleton)
		{
			ZRIE_ETclOrderDirection.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclOrderDirection, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclOrderDirection"));
		}
		return ZRIE_ETclOrderDirection.OuterSingleton;
	}
	if (!ZRIE_ETclOrderDirection.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclOrderDirection.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclOrderDirection.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclOrderDirection **********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclOrderDirection_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclOrderDirection, TEXT("ETclOrderDirection"), &ZRIE_ETclOrderDirection, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1288240212U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclOrderDirection_h__Script_Tentacle_145cd7514b64523a71d8fc31b55b2c339118651f{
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
