// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventConditionsMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomEventConditionsMode() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclCustomEventConditionsMode *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomEventConditionsMode>()
{
	return Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "All.Comment", "/** \"all\" */" },
		{ "All.Name", "ETclCustomEventConditionsMode::All" },
		{ "All.ToolTip", "\"all\"" },
		{ "Any.Comment", "/** \"any\" */" },
		{ "Any.Name", "ETclCustomEventConditionsMode::Any" },
		{ "Any.ToolTip", "\"any\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** How a custom event combines its conditions: `\"any\"` fires when at least one\ncondition matches, `\"all\"` only when every condition matches the same\nincoming event. */" },
		{ "DisplayName", "CustomEventConditionsMode" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventConditionsMode.h" },
		{ "ToolTip", "How a custom event combines its conditions: `\"any\"` fires when at least one\ncondition matches, `\"all\"` only when every condition matches the same\nincoming event." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclCustomEventConditionsMode::Any", (int64)ETclCustomEventConditionsMode::Any },
		{ "ETclCustomEventConditionsMode::All", (int64)ETclCustomEventConditionsMode::All },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclCustomEventConditionsMode",
	"ETclCustomEventConditionsMode",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclCustomEventConditionsMode;
UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclCustomEventConditionsMode.OuterSingleton)
		{
			ZRIE_ETclCustomEventConditionsMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclCustomEventConditionsMode"));
		}
		return ZRIE_ETclCustomEventConditionsMode.OuterSingleton;
	}
	if (!ZRIE_ETclCustomEventConditionsMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclCustomEventConditionsMode.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclCustomEventConditionsMode.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclCustomEventConditionsMode ***********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventConditionsMode_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode, TEXT("ETclCustomEventConditionsMode"), &ZRIE_ETclCustomEventConditionsMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4156457925U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventConditionsMode_h__Script_Tentacle_844d2f40ce5ab54c9ae7c05c23d94e03aa70531d{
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
