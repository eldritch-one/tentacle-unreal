// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventTriggerOp_String.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomEventTriggerOp_String() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_String(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclCustomEventTriggerOp_String *******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_String_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomEventTriggerOp_String>()
{
	return Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_String(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom event trigger string operator. */" },
		{ "Contains.Comment", "/** \"contains\" */" },
		{ "Contains.Name", "ETclCustomEventTriggerOp_String::Contains" },
		{ "Contains.ToolTip", "\"contains\"" },
		{ "DisplayName", "CustomEventTriggerOp_String" },
		{ "EndsWith.Comment", "/** \"endsWith\" */" },
		{ "EndsWith.Name", "ETclCustomEventTriggerOp_String::EndsWith" },
		{ "EndsWith.ToolTip", "\"endsWith\"" },
		{ "Equal.Comment", "/** \"=\" */" },
		{ "Equal.Name", "ETclCustomEventTriggerOp_String::Equal" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTriggerOp_String.h" },
		{ "NotEqual.Comment", "/** \"!=\" */" },
		{ "NotEqual.Name", "ETclCustomEventTriggerOp_String::NotEqual" },
		{ "StartsWith.Comment", "/** \"startsWith\" */" },
		{ "StartsWith.Name", "ETclCustomEventTriggerOp_String::StartsWith" },
		{ "StartsWith.ToolTip", "\"startsWith\"" },
		{ "ToolTip", "Custom event trigger string operator." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclCustomEventTriggerOp_String::Equal", (int64)ETclCustomEventTriggerOp_String::Equal },
		{ "ETclCustomEventTriggerOp_String::NotEqual", (int64)ETclCustomEventTriggerOp_String::NotEqual },
		{ "ETclCustomEventTriggerOp_String::Contains", (int64)ETclCustomEventTriggerOp_String::Contains },
		{ "ETclCustomEventTriggerOp_String::StartsWith", (int64)ETclCustomEventTriggerOp_String::StartsWith },
		{ "ETclCustomEventTriggerOp_String::EndsWith", (int64)ETclCustomEventTriggerOp_String::EndsWith },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclCustomEventTriggerOp_String",
	"ETclCustomEventTriggerOp_String",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclCustomEventTriggerOp_String;
UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_String(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclCustomEventTriggerOp_String.OuterSingleton)
		{
			ZRIE_ETclCustomEventTriggerOp_String.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_String, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclCustomEventTriggerOp_String"));
		}
		return ZRIE_ETclCustomEventTriggerOp_String.OuterSingleton;
	}
	if (!ZRIE_ETclCustomEventTriggerOp_String.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclCustomEventTriggerOp_String.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclCustomEventTriggerOp_String.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclCustomEventTriggerOp_String *********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_String_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_String, TEXT("ETclCustomEventTriggerOp_String"), &ZRIE_ETclCustomEventTriggerOp_String, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2641857489U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_String_h__Script_Tentacle_6f7f16de82e1e36ddbca790c5d29635664d14a8f{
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
