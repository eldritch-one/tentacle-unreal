// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventTriggerOp_Number.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomEventTriggerOp_Number() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Number(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclCustomEventTriggerOp_Number *******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Number_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomEventTriggerOp_Number>()
{
	return Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Number(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclCustomEventTriggerOp_Number",
	"ETclCustomEventTriggerOp_Number",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclCustomEventTriggerOp_Number;
UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Number(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclCustomEventTriggerOp_Number.OuterSingleton)
		{
			ZRIE_ETclCustomEventTriggerOp_Number.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Number, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclCustomEventTriggerOp_Number"));
		}
		return ZRIE_ETclCustomEventTriggerOp_Number.OuterSingleton;
	}
	if (!ZRIE_ETclCustomEventTriggerOp_Number.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclCustomEventTriggerOp_Number.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclCustomEventTriggerOp_Number.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclCustomEventTriggerOp_Number *********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Number_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Number, TEXT("ETclCustomEventTriggerOp_Number"), &ZRIE_ETclCustomEventTriggerOp_Number, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2216923543U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Number_h__Script_Tentacle_0bb1cf581f715523390c14ac14bddb2138b0e098{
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
