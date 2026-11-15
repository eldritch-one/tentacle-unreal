// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventTriggerOp.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomEventTriggerOp() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclCustomEventTriggerOp **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomEventTriggerOp>()
{
	return Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclCustomEventTriggerOp",
	"ETclCustomEventTriggerOp",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclCustomEventTriggerOp;
UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclCustomEventTriggerOp.OuterSingleton)
		{
			ZRIE_ETclCustomEventTriggerOp.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclCustomEventTriggerOp"));
		}
		return ZRIE_ETclCustomEventTriggerOp.OuterSingleton;
	}
	if (!ZRIE_ETclCustomEventTriggerOp.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclCustomEventTriggerOp.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclCustomEventTriggerOp.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclCustomEventTriggerOp ****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp, TEXT("ETclCustomEventTriggerOp"), &ZRIE_ETclCustomEventTriggerOp, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2714367423U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_h__Script_Tentacle_34108ff87ee4256a2d6bab9aac8949a8ed5a725e{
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
