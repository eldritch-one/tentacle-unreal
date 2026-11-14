// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventTriggerOp_Enum.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomEventTriggerOp_Enum() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Enum(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclCustomEventTriggerOp_Enum *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Enum_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomEventTriggerOp_Enum>()
{
	return Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Enum(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclCustomEventTriggerOp_Enum",
	"ETclCustomEventTriggerOp_Enum",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclCustomEventTriggerOp_Enum;
UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Enum(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclCustomEventTriggerOp_Enum.OuterSingleton)
		{
			ZRIE_ETclCustomEventTriggerOp_Enum.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Enum, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclCustomEventTriggerOp_Enum"));
		}
		return ZRIE_ETclCustomEventTriggerOp_Enum.OuterSingleton;
	}
	if (!ZRIE_ETclCustomEventTriggerOp_Enum.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclCustomEventTriggerOp_Enum.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclCustomEventTriggerOp_Enum.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclCustomEventTriggerOp_Enum ***********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Enum_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Enum, TEXT("ETclCustomEventTriggerOp_Enum"), &ZRIE_ETclCustomEventTriggerOp_Enum, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2201291129U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Enum_h__Script_Tentacle_8ca363f2ee07723b5d185bd3a72fc03ade23ae26{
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
