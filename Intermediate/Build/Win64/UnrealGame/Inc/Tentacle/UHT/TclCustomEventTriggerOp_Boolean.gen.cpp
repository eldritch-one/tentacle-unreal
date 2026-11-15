// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventTriggerOp_Boolean.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomEventTriggerOp_Boolean() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclCustomEventTriggerOp_Boolean ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomEventTriggerOp_Boolean>()
{
	return Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom event trigger boolean operator. */" },
		{ "DisplayName", "CustomEventTriggerOp_Boolean" },
		{ "IsFalse.Comment", "/** \"false\" */" },
		{ "IsFalse.Name", "ETclCustomEventTriggerOp_Boolean::IsFalse" },
		{ "IsFalse.ToolTip", "\"false\"" },
		{ "IsTrue.Comment", "/** \"true\" */" },
		{ "IsTrue.Name", "ETclCustomEventTriggerOp_Boolean::IsTrue" },
		{ "IsTrue.ToolTip", "\"true\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTriggerOp_Boolean.h" },
		{ "ToolTip", "Custom event trigger boolean operator." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclCustomEventTriggerOp_Boolean::IsTrue", (int64)ETclCustomEventTriggerOp_Boolean::IsTrue },
		{ "ETclCustomEventTriggerOp_Boolean::IsFalse", (int64)ETclCustomEventTriggerOp_Boolean::IsFalse },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclCustomEventTriggerOp_Boolean",
	"ETclCustomEventTriggerOp_Boolean",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclCustomEventTriggerOp_Boolean;
UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclCustomEventTriggerOp_Boolean.OuterSingleton)
		{
			ZRIE_ETclCustomEventTriggerOp_Boolean.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclCustomEventTriggerOp_Boolean"));
		}
		return ZRIE_ETclCustomEventTriggerOp_Boolean.OuterSingleton;
	}
	if (!ZRIE_ETclCustomEventTriggerOp_Boolean.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclCustomEventTriggerOp_Boolean.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclCustomEventTriggerOp_Boolean.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclCustomEventTriggerOp_Boolean ********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Boolean_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean, TEXT("ETclCustomEventTriggerOp_Boolean"), &ZRIE_ETclCustomEventTriggerOp_Boolean, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3875744702U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Boolean_h__Script_Tentacle_e35d35ceea38b66ecc66a12e9dddc68797e6a458{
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
