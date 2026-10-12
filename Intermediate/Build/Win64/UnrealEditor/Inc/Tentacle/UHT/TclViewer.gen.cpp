// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/TclViewer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclViewer() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FLinearColor(ETypeConstructPhase);
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclFindPropertyResult(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclSetPropertyResult(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclViewerPropertyType(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclViewer(ETypeConstructPhase);
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclViewerPropertyEntry(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclKickBadge(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclViewer(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerData(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_ATentacle(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FTclViewerPropertyEntry *******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FTclViewerPropertyEntry_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FTclViewerPropertyEntry>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTclViewerPropertyEntry); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/**\n * Stored viewer property entry \xe2\x80\x94 local in-memory representation.\n * Keyed in Properties map by \"collectionId/definitionId/viewerId\".\n *\n * Name and TypeString (and the typed value) are resolved from the viewer-\n * property definitions cache at merge time, not from the per-viewer payload\n * (which carries only the slim value + isDefault). An entry merged before the\n * registry is cached is left \"unresolved\" (empty Name/TypeString) until a\n * re-merge fills it in; RawValue retains the wire value for that later typing.\n */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Stored viewer property entry \xe2\x80\x94 local in-memory representation.\nKeyed in Properties map by \"collectionId/definitionId/viewerId\".\n\nName and TypeString (and the typed value) are resolved from the viewer-\nproperty definitions cache at merge time, not from the per-viewer payload\n(which carries only the slim value + isDefault). An entry merged before the\nregistry is cached is left \"unresolved\" (empty Name/TypeString) until a\nre-merge fills it in; RawValue retains the wire value for that later typing." },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FTclViewerPropertyEntry constinit property declarations ***********
// ********** End ScriptStruct FTclViewerPropertyEntry constinit property declarations *************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTclViewerPropertyEntry>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	&NewStructOps,
	"TclViewerPropertyEntry",
	nullptr,
	0,
	DataSizeOf<FTclViewerPropertyEntry>(),
	alignof(FTclViewerPropertyEntry),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTclViewerPropertyEntry;
UScriptStruct* Z_Construct_UScriptStruct_FTclViewerPropertyEntry(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FTclViewerPropertyEntry.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FTclViewerPropertyEntry.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTclViewerPropertyEntry, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("TclViewerPropertyEntry"));
		}
		return Z_Registration_Info_UScriptStruct_FTclViewerPropertyEntry.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FTclViewerPropertyEntry.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTclViewerPropertyEntry.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTclViewerPropertyEntry.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FTclViewerPropertyEntry *********************************************

// ********** Begin Enum ETclFindPropertyResult ****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclFindPropertyResult_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclFindPropertyResult>()
{
	return Z_Construct_UEnum_Tentacle_ETclFindPropertyResult(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "CollectionNotFound.Name", "ETclFindPropertyResult::CollectionNotFound" },
		{ "Comment", "/**\n * Outcome of a viewer property lookup \xe2\x80\x94 lets callers distinguish\n * \"collection not found\" (e.g. collections still loading) from\n * \"property not found\" so they can report an accurate error.\n *\n * A registry that has not loaded yet is deliberately NOT a member here. It is a\n * transient state the plugin recovers from on its own - the registry is fetched\n * on connect, retried on failure, and re-fetched on demand - so a game has\n * nothing to do about it that waiting would not also do. Giving it an exec pin\n * would put a branch in every graph for a case that resolves itself; it is\n * reported to the log instead, and the lookup answers CollectionNotFound.\n */" },
		{ "Found.Name", "ETclFindPropertyResult::Found" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "PropertyNotFound.Name", "ETclFindPropertyResult::PropertyNotFound" },
		{ "ToolTip", "Outcome of a viewer property lookup \xe2\x80\x94 lets callers distinguish\n\"collection not found\" (e.g. collections still loading) from\n\"property not found\" so they can report an accurate error.\n\nA registry that has not loaded yet is deliberately NOT a member here. It is a\ntransient state the plugin recovers from on its own - the registry is fetched\non connect, retried on failure, and re-fetched on demand - so a game has\nnothing to do about it that waiting would not also do. Giving it an exec pin\nwould put a branch in every graph for a case that resolves itself; it is\nreported to the log instead, and the lookup answers CollectionNotFound." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclFindPropertyResult::Found", (int64)ETclFindPropertyResult::Found },
		{ "ETclFindPropertyResult::CollectionNotFound", (int64)ETclFindPropertyResult::CollectionNotFound },
		{ "ETclFindPropertyResult::PropertyNotFound", (int64)ETclFindPropertyResult::PropertyNotFound },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclFindPropertyResult",
	"ETclFindPropertyResult",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclFindPropertyResult;
UEnum* Z_Construct_UEnum_Tentacle_ETclFindPropertyResult(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclFindPropertyResult.OuterSingleton)
		{
			ZRIE_ETclFindPropertyResult.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclFindPropertyResult, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclFindPropertyResult"));
		}
		return ZRIE_ETclFindPropertyResult.OuterSingleton;
	}
	if (!ZRIE_ETclFindPropertyResult.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclFindPropertyResult.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclFindPropertyResult.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclFindPropertyResult ******************************************************

// ********** Begin Enum ETclSetPropertyResult *****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclSetPropertyResult_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclSetPropertyResult>()
{
	return Z_Construct_UEnum_Tentacle_ETclSetPropertyResult(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "CollectionNotFound.Name", "ETclSetPropertyResult::CollectionNotFound" },
		{ "Comment", "/**\n * Outcome of a viewer property set operation. The property must already\n * exist (defined server-side); setting never creates a property client-side.\n */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "PropertyNotFound.Name", "ETclSetPropertyResult::PropertyNotFound" },
		{ "Success.Name", "ETclSetPropertyResult::Success" },
		{ "ToolTip", "Outcome of a viewer property set operation. The property must already\nexist (defined server-side); setting never creates a property client-side." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclSetPropertyResult::Success", (int64)ETclSetPropertyResult::Success },
		{ "ETclSetPropertyResult::CollectionNotFound", (int64)ETclSetPropertyResult::CollectionNotFound },
		{ "ETclSetPropertyResult::PropertyNotFound", (int64)ETclSetPropertyResult::PropertyNotFound },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclSetPropertyResult",
	"ETclSetPropertyResult",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclSetPropertyResult;
UEnum* Z_Construct_UEnum_Tentacle_ETclSetPropertyResult(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclSetPropertyResult.OuterSingleton)
		{
			ZRIE_ETclSetPropertyResult.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclSetPropertyResult, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclSetPropertyResult"));
		}
		return ZRIE_ETclSetPropertyResult.OuterSingleton;
	}
	if (!ZRIE_ETclSetPropertyResult.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclSetPropertyResult.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclSetPropertyResult.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclSetPropertyResult *******************************************************

// ********** Begin Class UTclViewer Function AddToProperty_Float **********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics
struct UHT_STATICS
{
	struct TclViewer_eventAddToProperty_Float_Parms
	{
		FString CollectionName;
		FString PropertyName;
		double Amount;
		ETclSetPropertyResult OutResult;
		bool bCaseSensitive;
		double ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Add Amount (may be positive, negative, or zero) to an existing float property. Returns the resulting value. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Add To Property (Float)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Add Amount (may be positive, negative, or zero) to an existing float property. Returns the resulting value." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function AddToProperty_Float constinit property declarations *******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_Amount;
	static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventAddToProperty_Float_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function AddToProperty_Float constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function AddToProperty_Float Property Definitions ******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Float_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Float_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_Amount = { "Amount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Float_Parms, Amount), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Float_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclSetPropertyResult, METADATA_PARAMS(0, nullptr) }; // 72e2fb7ae3e453c5003d50cf887a677eb16e2139
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventAddToProperty_Float_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Float_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Amount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function AddToProperty_Float Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "AddToProperty_Float", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventAddToProperty_Float_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventAddToProperty_Float_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_AddToProperty_Float(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execAddToProperty_Float)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_PROPERTY(FDoubleProperty,Z_Param_Amount);
	P_GET_ENUM_REF(ETclSetPropertyResult,Z_Param_Out_OutResult);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(double*)Z_Param__Result=P_THIS->AddToProperty_Float(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_Amount,(ETclSetPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function AddToProperty_Float ************************************

// ********** Begin Class UTclViewer Function AddToProperty_Int ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics
struct UHT_STATICS
{
	struct TclViewer_eventAddToProperty_Int_Parms
	{
		FString CollectionName;
		FString PropertyName;
		int64 Amount;
		ETclSetPropertyResult OutResult;
		bool bCaseSensitive;
		int64 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Add Amount (may be positive, negative, or zero) to an existing int property (64-bit). Returns the resulting value. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Add To Property (Int)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Add Amount (may be positive, negative, or zero) to an existing int property (64-bit). Returns the resulting value." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function AddToProperty_Int constinit property declarations *********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_Amount;
	static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventAddToProperty_Int_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function AddToProperty_Int constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function AddToProperty_Int Property Definitions ********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Int_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Int_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_Amount = { "Amount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Int_Parms, Amount), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Int_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclSetPropertyResult, METADATA_PARAMS(0, nullptr) }; // 72e2fb7ae3e453c5003d50cf887a677eb16e2139
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventAddToProperty_Int_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Int_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Amount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function AddToProperty_Int Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "AddToProperty_Int", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventAddToProperty_Int_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventAddToProperty_Int_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_AddToProperty_Int(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execAddToProperty_Int)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_PROPERTY(FInt64Property,Z_Param_Amount);
	P_GET_ENUM_REF(ETclSetPropertyResult,Z_Param_Out_OutResult);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int64*)Z_Param__Result=P_THIS->AddToProperty_Int(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_Amount,(ETclSetPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function AddToProperty_Int **************************************

// ********** Begin Class UTclViewer Function GetBadges_Kick ***************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetBadges_Kick_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetBadges_Kick_Parms
	{
		TArray<UTclKickBadge*> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Badges (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetBadges_Kick constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetBadges_Kick constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetBadges_Kick Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclKickBadge, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetBadges_Kick_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetBadges_Kick Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetBadges_Kick", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetBadges_Kick_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetBadges_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetBadges_Kick(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetBadges_Kick)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<UTclKickBadge*>*)Z_Param__Result=P_THIS->GetBadges_Kick();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetBadges_Kick *****************************************

// ********** Begin Class UTclViewer Function GetBroadcasterType_Twitch ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetBroadcasterType_Twitch_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Broadcaster Type (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetBroadcasterType_Twitch constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetBroadcasterType_Twitch constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetBroadcasterType_Twitch Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetBroadcasterType_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetBroadcasterType_Twitch Property Definitions **************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetBroadcasterType_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetBroadcasterType_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetBroadcasterType_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetBroadcasterType_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetBroadcasterType_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetBroadcasterType_Twitch ******************************

// ********** Begin Class UTclViewer Function GetChannelSlug_Kick **********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetChannelSlug_Kick_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Channel Slug (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetChannelSlug_Kick constinit property declarations *******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetChannelSlug_Kick constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetChannelSlug_Kick Property Definitions ******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetChannelSlug_Kick_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetChannelSlug_Kick Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetChannelSlug_Kick", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetChannelSlug_Kick_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetChannelSlug_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetChannelSlug_Kick)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetChannelSlug_Kick();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetChannelSlug_Kick ************************************

// ********** Begin Class UTclViewer Function GetColor *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetColor_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetColor_Parms
	{
		FLinearColor ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * The viewer's chat color, resolved across platforms.\n\x09 * Precedence: Twitch color first (when set), then Kick color. Defaults to\n\x09 * white when neither platform provides a color.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The viewer's chat color, resolved across platforms.\nPrecedence: Twitch color first (when set), then Kick color. Defaults to\nwhite when neither platform provides a color." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetColor constinit property declarations ******************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetColor constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetColor Property Definitions *****************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetColor_Parms, ReturnValue), Z_Construct_UScriptStruct_FLinearColor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetColor Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetColor", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetColor_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetColor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetColor(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetColor)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FLinearColor*)Z_Param__Result=P_THIS->GetColor();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetColor ***********************************************

// ********** Begin Class UTclViewer Function GetColor_Kick ****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetColor_Kick_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetColor_Kick_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Color (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetColor_Kick constinit property declarations *************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetColor_Kick constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetColor_Kick Property Definitions ************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetColor_Kick_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetColor_Kick Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetColor_Kick", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetColor_Kick_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetColor_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetColor_Kick(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetColor_Kick)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetColor_Kick();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetColor_Kick ******************************************

// ********** Begin Class UTclViewer Function GetColor_Twitch **************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetColor_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetColor_Twitch_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Color (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetColor_Twitch constinit property declarations ***********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetColor_Twitch constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetColor_Twitch Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetColor_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetColor_Twitch Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetColor_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetColor_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetColor_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetColor_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetColor_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetColor_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetColor_Twitch ****************************************

// ********** Begin Class UTclViewer Function GetCreatedAt *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetCreatedAt_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetCreatedAt_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetCreatedAt constinit property declarations **************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetCreatedAt constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetCreatedAt Property Definitions *************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetCreatedAt_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetCreatedAt Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetCreatedAt", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetCreatedAt_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetCreatedAt_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetCreatedAt(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetCreatedAt)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetCreatedAt();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetCreatedAt *******************************************

// ********** Begin Class UTclViewer Function GetDescription_Twitch ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetDescription_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetDescription_Twitch_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Description (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetDescription_Twitch constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetDescription_Twitch constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetDescription_Twitch Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetDescription_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetDescription_Twitch Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetDescription_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetDescription_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetDescription_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetDescription_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetDescription_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetDescription_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetDescription_Twitch **********************************

// ********** Begin Class UTclViewer Function GetDisplayName ***************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetDisplayName_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetDisplayName_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * The viewer's display name, resolved across platforms.\n\x09 * Precedence: Twitch display name first (when set); otherwise falls back to\n\x09 * GetUserName() \xe2\x80\x94 i.e. Twitch name, then Kick username, then \"Viewer <id>\".\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The viewer's display name, resolved across platforms.\nPrecedence: Twitch display name first (when set); otherwise falls back to\nGetUserName() \xe2\x80\x94 i.e. Twitch name, then Kick username, then \"Viewer <id>\"." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetDisplayName constinit property declarations ************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetDisplayName constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetDisplayName Property Definitions ***********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetDisplayName_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetDisplayName Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetDisplayName", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetDisplayName_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetDisplayName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetDisplayName(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetDisplayName)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetDisplayName();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetDisplayName *****************************************

// ********** Begin Class UTclViewer Function GetDisplayName_Twitch ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetDisplayName_Twitch_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Display Name (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetDisplayName_Twitch constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetDisplayName_Twitch constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetDisplayName_Twitch Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetDisplayName_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetDisplayName_Twitch Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetDisplayName_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetDisplayName_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetDisplayName_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetDisplayName_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetDisplayName_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetDisplayName_Twitch **********************************

// ********** Begin Class UTclViewer Function GetId_Kick *******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetId_Kick_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetId_Kick_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Id (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetId_Kick constinit property declarations ****************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetId_Kick constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetId_Kick Property Definitions ***************************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetId_Kick_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetId_Kick Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetId_Kick", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetId_Kick_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetId_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetId_Kick(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetId_Kick)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetId_Kick();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetId_Kick *********************************************

// ********** Begin Class UTclViewer Function GetId_Twitch *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetId_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetId_Twitch_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Id (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetId_Twitch constinit property declarations **************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetId_Twitch constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetId_Twitch Property Definitions *************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetId_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetId_Twitch Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetId_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetId_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetId_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetId_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetId_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetId_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetId_Twitch *******************************************

// ********** Begin Class UTclViewer Function GetOfflineImageUrl_Twitch ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetOfflineImageUrl_Twitch_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Offline Image Url (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetOfflineImageUrl_Twitch constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetOfflineImageUrl_Twitch constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetOfflineImageUrl_Twitch Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetOfflineImageUrl_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetOfflineImageUrl_Twitch Property Definitions **************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetOfflineImageUrl_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetOfflineImageUrl_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetOfflineImageUrl_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetOfflineImageUrl_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetOfflineImageUrl_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetOfflineImageUrl_Twitch ******************************

// ********** Begin Class UTclViewer Function GetProfileImageUrl_Twitch ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetProfileImageUrl_Twitch_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Profile Image Url (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetProfileImageUrl_Twitch constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetProfileImageUrl_Twitch constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetProfileImageUrl_Twitch Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProfileImageUrl_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetProfileImageUrl_Twitch Property Definitions **************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetProfileImageUrl_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetProfileImageUrl_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetProfileImageUrl_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetProfileImageUrl_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetProfileImageUrl_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetProfileImageUrl_Twitch ******************************

// ********** Begin Class UTclViewer Function GetProfilePicture_Kick *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetProfilePicture_Kick_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Profile Picture (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetProfilePicture_Kick constinit property declarations ****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetProfilePicture_Kick constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetProfilePicture_Kick Property Definitions ***************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProfilePicture_Kick_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetProfilePicture_Kick Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetProfilePicture_Kick", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetProfilePicture_Kick_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetProfilePicture_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetProfilePicture_Kick)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetProfilePicture_Kick();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetProfilePicture_Kick *********************************

// ********** Begin Class UTclViewer Function GetProperty_Bool *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetProperty_Bool_Parms
	{
		FString CollectionName;
		FString PropertyName;
		ETclFindPropertyResult OutResult;
		bool bCaseSensitive;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Reads a viewer's bool property. Returns the stored value on the Found pin, or false on the failure pins. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Get Property (Bool)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Reads a viewer's bool property. Returns the stored value on the Found pin, or false on the failure pins." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetProperty_Bool constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventGetProperty_Bool_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventGetProperty_Bool_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetProperty_Bool constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetProperty_Bool Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Bool_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Bool_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Bool_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclFindPropertyResult, METADATA_PARAMS(0, nullptr) }; // 56b19960484c72c2fdd4e3421c58fc2b93b54645
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventGetProperty_Bool_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventGetProperty_Bool_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetProperty_Bool Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetProperty_Bool", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetProperty_Bool_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x44420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetProperty_Bool_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetProperty_Bool(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetProperty_Bool)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_ENUM_REF(ETclFindPropertyResult,Z_Param_Out_OutResult);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->GetProperty_Bool(Z_Param_CollectionName,Z_Param_PropertyName,(ETclFindPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetProperty_Bool ***************************************

// ********** Begin Class UTclViewer Function GetProperty_Float ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetProperty_Float_Parms
	{
		FString CollectionName;
		FString PropertyName;
		ETclFindPropertyResult OutResult;
		bool bCaseSensitive;
		double ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Reads a viewer's float property. Returns the stored value on the Found pin, or 0 on the failure pins. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Get Property (Float)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Reads a viewer's float property. Returns the stored value on the Found pin, or 0 on the failure pins." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetProperty_Float constinit property declarations *********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventGetProperty_Float_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetProperty_Float constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetProperty_Float Property Definitions ********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Float_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Float_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Float_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclFindPropertyResult, METADATA_PARAMS(0, nullptr) }; // 56b19960484c72c2fdd4e3421c58fc2b93b54645
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventGetProperty_Float_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Float_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetProperty_Float Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetProperty_Float", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetProperty_Float_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x44420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetProperty_Float_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetProperty_Float(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetProperty_Float)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_ENUM_REF(ETclFindPropertyResult,Z_Param_Out_OutResult);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(double*)Z_Param__Result=P_THIS->GetProperty_Float(Z_Param_CollectionName,Z_Param_PropertyName,(ETclFindPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetProperty_Float **************************************

// ********** Begin Class UTclViewer Function GetProperty_Int **************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetProperty_Int_Parms
	{
		FString CollectionName;
		FString PropertyName;
		ETclFindPropertyResult OutResult;
		bool bCaseSensitive;
		int64 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Reads a viewer's int property as a 64-bit integer. Returns the stored whole number on the Found pin, or 0 on the failure pins. Exact up to 2^53, the JS-number / JSON-wire ceiling. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Get Property (Int)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Reads a viewer's int property as a 64-bit integer. Returns the stored whole number on the Found pin, or 0 on the failure pins. Exact up to 2^53, the JS-number / JSON-wire ceiling." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetProperty_Int constinit property declarations ***********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventGetProperty_Int_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetProperty_Int constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetProperty_Int Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Int_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Int_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Int_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclFindPropertyResult, METADATA_PARAMS(0, nullptr) }; // 56b19960484c72c2fdd4e3421c58fc2b93b54645
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventGetProperty_Int_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Int_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetProperty_Int Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetProperty_Int", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetProperty_Int_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x44420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetProperty_Int_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetProperty_Int(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetProperty_Int)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_ENUM_REF(ETclFindPropertyResult,Z_Param_Out_OutResult);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int64*)Z_Param__Result=P_THIS->GetProperty_Int(Z_Param_CollectionName,Z_Param_PropertyName,(ETclFindPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetProperty_Int ****************************************

// ********** Begin Class UTclViewer Function GetProperty_String ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetProperty_String_Parms
	{
		FString CollectionName;
		FString PropertyName;
		ETclFindPropertyResult OutResult;
		bool bCaseSensitive;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Reads a viewer's string property. Returns the stored value on the Found pin, or an empty string on the failure pins. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Get Property (String)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Reads a viewer's string property. Returns the stored value on the Found pin, or an empty string on the failure pins." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetProperty_String constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventGetProperty_String_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetProperty_String constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetProperty_String Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_String_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_String_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_String_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclFindPropertyResult, METADATA_PARAMS(0, nullptr) }; // 56b19960484c72c2fdd4e3421c58fc2b93b54645
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventGetProperty_String_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_String_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetProperty_String Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetProperty_String", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetProperty_String_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x44420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetProperty_String_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetProperty_String(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetProperty_String)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_ENUM_REF(ETclFindPropertyResult,Z_Param_Out_OutResult);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetProperty_String(Z_Param_CollectionName,Z_Param_PropertyName,(ETclFindPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetProperty_String *************************************

// ********** Begin Class UTclViewer Function GetPropertyType **************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetPropertyType_Parms
	{
		FString CollectionName;
		FString PropertyName;
		bool bCaseSensitive;
		ETclViewerPropertyType ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Returns the value type (String, Number, or Bool) of a viewer property \xe2\x80\x94 or String if the property is not found. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Returns the value type (String, Number, or Bool) of a viewer property \xe2\x80\x94 or String if the property is not found." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetPropertyType constinit property declarations ***********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventGetPropertyType_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetPropertyType constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetPropertyType Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetPropertyType_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetPropertyType_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventGetPropertyType_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetPropertyType_Parms, ReturnValue), Z_Construct_UEnum_Tentacle_ETclViewerPropertyType, METADATA_PARAMS(0, nullptr) }; // d55ec43e86983730e2a82d51bcf9195ea6f13057
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetPropertyType Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetPropertyType", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetPropertyType_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetPropertyType_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetPropertyType(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetPropertyType)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ETclViewerPropertyType*)Z_Param__Result=P_THIS->GetPropertyType(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetPropertyType ****************************************

// ********** Begin Class UTclViewer Function GetType_Twitch ***************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetType_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetType_Twitch_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Type (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetType_Twitch constinit property declarations ************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetType_Twitch constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetType_Twitch Property Definitions ***********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetType_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetType_Twitch Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetType_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetType_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetType_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetType_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetType_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetType_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetType_Twitch *****************************************

// ********** Begin Class UTclViewer Function GetUpdatedAt *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetUpdatedAt_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetUpdatedAt_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetUpdatedAt constinit property declarations **************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetUpdatedAt constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetUpdatedAt Property Definitions *************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetUpdatedAt_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetUpdatedAt Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetUpdatedAt", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetUpdatedAt_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetUpdatedAt_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetUpdatedAt(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetUpdatedAt)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetUpdatedAt();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetUpdatedAt *******************************************

// ********** Begin Class UTclViewer Function GetUserName ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetUserName_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetUserName_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * The viewer's account/login name, resolved across platforms.\n\x09 * Precedence: Twitch name first, then Kick username. Falls back to\n\x09 * \"Viewer <id>\" when the viewer has data for neither platform.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The viewer's account/login name, resolved across platforms.\nPrecedence: Twitch name first, then Kick username. Falls back to\n\"Viewer <id>\" when the viewer has data for neither platform." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetUserName constinit property declarations ***************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetUserName constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetUserName Property Definitions **************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetUserName_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetUserName Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetUserName", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetUserName_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetUserName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetUserName(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetUserName)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetUserName();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetUserName ********************************************

// ********** Begin Class UTclViewer Function GetUserName_Kick *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetUserName_Kick_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetUserName_Kick_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get User Name (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetUserName_Kick constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetUserName_Kick constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetUserName_Kick Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetUserName_Kick_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetUserName_Kick Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetUserName_Kick", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetUserName_Kick_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetUserName_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetUserName_Kick(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetUserName_Kick)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetUserName_Kick();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetUserName_Kick ***************************************

// ********** Begin Class UTclViewer Function GetUserName_Twitch ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetUserName_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetUserName_Twitch_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get User Name (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetUserName_Twitch constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetUserName_Twitch constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetUserName_Twitch Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetUserName_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetUserName_Twitch Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetUserName_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetUserName_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetUserName_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetUserName_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetUserName_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetUserName_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetUserName_Twitch *************************************

// ********** Begin Class UTclViewer Function GetViewerId ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetViewerId_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetViewerId_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "// --- Core ---\n" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "--- Core ---" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetViewerId constinit property declarations ***************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetViewerId constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetViewerId Property Definitions **************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetViewerId_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetViewerId Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetViewerId", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetViewerId_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetViewerId_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetViewerId(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetViewerId)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetViewerId();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetViewerId ********************************************

// ********** Begin Class UTclViewer Function HasKickData ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_HasKickData_Statics
struct UHT_STATICS
{
	struct TclViewer_eventHasKickData_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "// --- Kick ---\n" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "--- Kick ---" },
	};
#endif // WITH_METADATA

// ********** Begin Function HasKickData constinit property declarations ***************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventHasKickData_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HasKickData constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HasKickData Property Definitions **************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventHasKickData_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HasKickData Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "HasKickData", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventHasKickData_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventHasKickData_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_HasKickData(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execHasKickData)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->HasKickData();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function HasKickData ********************************************

// ********** Begin Class UTclViewer Function HasTwitchData ****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_HasTwitchData_Statics
struct UHT_STATICS
{
	struct TclViewer_eventHasTwitchData_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "// --- Twitch ---\n" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "--- Twitch ---" },
	};
#endif // WITH_METADATA

// ********** Begin Function HasTwitchData constinit property declarations *************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventHasTwitchData_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HasTwitchData constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HasTwitchData Property Definitions ************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventHasTwitchData_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HasTwitchData Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "HasTwitchData", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventHasTwitchData_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventHasTwitchData_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_HasTwitchData(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execHasTwitchData)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->HasTwitchData();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function HasTwitchData ******************************************

// ********** Begin Class UTclViewer Function IsAnonymous_Kick *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsAnonymous_Kick_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Is Anonymous (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsAnonymous_Kick constinit property declarations **********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsAnonymous_Kick_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsAnonymous_Kick constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsAnonymous_Kick Property Definitions *********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsAnonymous_Kick_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsAnonymous_Kick Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsAnonymous_Kick", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsAnonymous_Kick_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsAnonymous_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsAnonymous_Kick)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsAnonymous_Kick();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsAnonymous_Kick ***************************************

// ********** Begin Class UTclViewer Function IsKnownBot_Twitch ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsKnownBot_Twitch_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Is Known Bot (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsKnownBot_Twitch constinit property declarations *********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsKnownBot_Twitch_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsKnownBot_Twitch constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsKnownBot_Twitch Property Definitions ********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsKnownBot_Twitch_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsKnownBot_Twitch Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsKnownBot_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsKnownBot_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsKnownBot_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsKnownBot_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsKnownBot_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsKnownBot_Twitch **************************************

// ********** Begin Class UTclViewer Function IsVerified_Kick **************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsVerified_Kick_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsVerified_Kick_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Is Verified (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsVerified_Kick constinit property declarations ***********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsVerified_Kick_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsVerified_Kick constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsVerified_Kick Property Definitions **********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsVerified_Kick_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsVerified_Kick Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsVerified_Kick", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsVerified_Kick_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsVerified_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsVerified_Kick(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsVerified_Kick)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsVerified_Kick();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsVerified_Kick ****************************************

// ********** Begin Class UTclViewer Function SetProperty_Bool *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics
struct UHT_STATICS
{
	struct TclViewer_eventSetProperty_Bool_Parms
	{
		FString CollectionName;
		FString PropertyName;
		bool Value;
		ETclSetPropertyResult OutResult;
		bool bCaseSensitive;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Sets a viewer's bool property and syncs it. Returns Value unchanged, for pass-through chaining. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Set Property (Bool)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Sets a viewer's bool property and syncs it. Returns Value unchanged, for pass-through chaining." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetProperty_Bool constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static void NewProp_Value_SetBit(void* Obj)
	{
		((TclViewer_eventSetProperty_Bool_Parms*)Obj)->Value = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Value;
	static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventSetProperty_Bool_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventSetProperty_Bool_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetProperty_Bool constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetProperty_Bool Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Bool_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Bool_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventSetProperty_Bool_Parms), &UHT_STATICS::NewProp_Value_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Bool_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclSetPropertyResult, METADATA_PARAMS(0, nullptr) }; // 72e2fb7ae3e453c5003d50cf887a677eb16e2139
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventSetProperty_Bool_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventSetProperty_Bool_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetProperty_Bool Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "SetProperty_Bool", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventSetProperty_Bool_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventSetProperty_Bool_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_SetProperty_Bool(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execSetProperty_Bool)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_UBOOL(Z_Param_Value);
	P_GET_ENUM_REF(ETclSetPropertyResult,Z_Param_Out_OutResult);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->SetProperty_Bool(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_Value,(ETclSetPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function SetProperty_Bool ***************************************

// ********** Begin Class UTclViewer Function SetProperty_Float ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics
struct UHT_STATICS
{
	struct TclViewer_eventSetProperty_Float_Parms
	{
		FString CollectionName;
		FString PropertyName;
		double Value;
		ETclSetPropertyResult OutResult;
		bool bCaseSensitive;
		double ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Sets a viewer's float property and syncs it. Returns Value unchanged, for pass-through chaining. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Set Property (Float)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Sets a viewer's float property and syncs it. Returns Value unchanged, for pass-through chaining." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetProperty_Float constinit property declarations *********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_Value;
	static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventSetProperty_Float_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetProperty_Float constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetProperty_Float Property Definitions ********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Float_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Float_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Float_Parms, Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Float_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclSetPropertyResult, METADATA_PARAMS(0, nullptr) }; // 72e2fb7ae3e453c5003d50cf887a677eb16e2139
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventSetProperty_Float_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Float_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetProperty_Float Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "SetProperty_Float", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventSetProperty_Float_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventSetProperty_Float_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_SetProperty_Float(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execSetProperty_Float)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_PROPERTY(FDoubleProperty,Z_Param_Value);
	P_GET_ENUM_REF(ETclSetPropertyResult,Z_Param_Out_OutResult);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(double*)Z_Param__Result=P_THIS->SetProperty_Float(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_Value,(ETclSetPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function SetProperty_Float **************************************

// ********** Begin Class UTclViewer Function SetProperty_Int **************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics
struct UHT_STATICS
{
	struct TclViewer_eventSetProperty_Int_Parms
	{
		FString CollectionName;
		FString PropertyName;
		int64 Value;
		ETclSetPropertyResult OutResult;
		bool bCaseSensitive;
		int64 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Sets a viewer's int property (64-bit) and syncs it. Returns Value unchanged, for pass-through chaining. The value is carried to the server as a JSON number, so the effective range is 2^53. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Set Property (Int)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Sets a viewer's int property (64-bit) and syncs it. Returns Value unchanged, for pass-through chaining. The value is carried to the server as a JSON number, so the effective range is 2^53." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetProperty_Int constinit property declarations ***********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_Value;
	static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventSetProperty_Int_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetProperty_Int constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetProperty_Int Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Int_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Int_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Int_Parms, Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Int_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclSetPropertyResult, METADATA_PARAMS(0, nullptr) }; // 72e2fb7ae3e453c5003d50cf887a677eb16e2139
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventSetProperty_Int_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Int_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetProperty_Int Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "SetProperty_Int", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventSetProperty_Int_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventSetProperty_Int_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_SetProperty_Int(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execSetProperty_Int)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_PROPERTY(FInt64Property,Z_Param_Value);
	P_GET_ENUM_REF(ETclSetPropertyResult,Z_Param_Out_OutResult);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int64*)Z_Param__Result=P_THIS->SetProperty_Int(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_Value,(ETclSetPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function SetProperty_Int ****************************************

// ********** Begin Class UTclViewer Function SetProperty_String ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics
struct UHT_STATICS
{
	struct TclViewer_eventSetProperty_String_Parms
	{
		FString CollectionName;
		FString PropertyName;
		FString Value;
		ETclSetPropertyResult OutResult;
		bool bCaseSensitive;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Sets a viewer's string property and syncs it. Returns Value unchanged, for pass-through chaining. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Set Property (String)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Sets a viewer's string property and syncs it. Returns Value unchanged, for pass-through chaining." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetProperty_String constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Value;
	static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventSetProperty_String_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetProperty_String constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetProperty_String Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_String_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_String_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_String_Parms, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_String_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclSetPropertyResult, METADATA_PARAMS(0, nullptr) }; // 72e2fb7ae3e453c5003d50cf887a677eb16e2139
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventSetProperty_String_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_String_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetProperty_String Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "SetProperty_String", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventSetProperty_String_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventSetProperty_String_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_SetProperty_String(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execSetProperty_String)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_PROPERTY(FStrProperty,Z_Param_Value);
	P_GET_ENUM_REF(ETclSetPropertyResult,Z_Param_Out_OutResult);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->SetProperty_String(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_Value,(ETclSetPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function SetProperty_String *************************************

// ********** Begin Class UTclViewer Function ToggleProperty_Bool **********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics
struct UHT_STATICS
{
	struct TclViewer_eventToggleProperty_Bool_Parms
	{
		FString CollectionName;
		FString PropertyName;
		ETclSetPropertyResult OutResult;
		bool bCaseSensitive;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Flip an existing bool property to its opposite value. Returns the resulting value. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Toggle Property (Bool)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Flip an existing bool property to its opposite value. Returns the resulting value." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ToggleProperty_Bool constinit property declarations *******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventToggleProperty_Bool_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventToggleProperty_Bool_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ToggleProperty_Bool constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ToggleProperty_Bool Property Definitions ******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventToggleProperty_Bool_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventToggleProperty_Bool_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventToggleProperty_Bool_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclSetPropertyResult, METADATA_PARAMS(0, nullptr) }; // 72e2fb7ae3e453c5003d50cf887a677eb16e2139
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventToggleProperty_Bool_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventToggleProperty_Bool_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutResult,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ToggleProperty_Bool Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "ToggleProperty_Bool", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventToggleProperty_Bool_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventToggleProperty_Bool_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execToggleProperty_Bool)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_ENUM_REF(ETclSetPropertyResult,Z_Param_Out_OutResult);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ToggleProperty_Bool(Z_Param_CollectionName,Z_Param_PropertyName,(ETclSetPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function ToggleProperty_Bool ************************************

// ********** Begin Class UTclViewer Function UpdateData *******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_UpdateData_Statics
struct UHT_STATICS
{
	struct TclViewer_eventUpdateData_Parms
	{
		UTclViewerData* NewData;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "// --- Mutators ---\n" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "--- Mutators ---" },
	};
#endif // WITH_METADATA

// ********** Begin Function UpdateData constinit property declarations ****************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NewData;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function UpdateData constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function UpdateData Property Definitions ***************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_NewData = { "NewData", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventUpdateData_Parms, NewData), Z_Construct_UClass_UTclViewerData, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewData,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function UpdateData Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "UpdateData", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventUpdateData_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventUpdateData_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_UpdateData(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execUpdateData)
{
	P_GET_OBJECT(UTclViewerData,Z_Param_NewData);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->UpdateData(Z_Param_NewData);
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function UpdateData *********************************************

// ********** Begin Class UTclViewer ***************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclViewer_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Viewer" },
		{ "IncludePath", "Base/TclViewer.h" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tentacle_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** The owning Tentacle actor. Set at creation time. */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The owning Tentacle actor. Set at creation time." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Data_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsHost_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclViewer constinit property declarations *******************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Tentacle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Data;
	static void NewProp_bIsHost_SetBit(void* Obj)
	{
		((UTclViewer*)Obj)->bIsHost = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsHost;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclViewer constinit property declarations *********************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("AddToProperty_Float"), .Pointer = &UTclViewer::execAddToProperty_Float },
		{ .NameUTF8 = UTF8TEXT("AddToProperty_Int"), .Pointer = &UTclViewer::execAddToProperty_Int },
		{ .NameUTF8 = UTF8TEXT("GetBadges_Kick"), .Pointer = &UTclViewer::execGetBadges_Kick },
		{ .NameUTF8 = UTF8TEXT("GetBroadcasterType_Twitch"), .Pointer = &UTclViewer::execGetBroadcasterType_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetChannelSlug_Kick"), .Pointer = &UTclViewer::execGetChannelSlug_Kick },
		{ .NameUTF8 = UTF8TEXT("GetColor"), .Pointer = &UTclViewer::execGetColor },
		{ .NameUTF8 = UTF8TEXT("GetColor_Kick"), .Pointer = &UTclViewer::execGetColor_Kick },
		{ .NameUTF8 = UTF8TEXT("GetColor_Twitch"), .Pointer = &UTclViewer::execGetColor_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetCreatedAt"), .Pointer = &UTclViewer::execGetCreatedAt },
		{ .NameUTF8 = UTF8TEXT("GetDescription_Twitch"), .Pointer = &UTclViewer::execGetDescription_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetDisplayName"), .Pointer = &UTclViewer::execGetDisplayName },
		{ .NameUTF8 = UTF8TEXT("GetDisplayName_Twitch"), .Pointer = &UTclViewer::execGetDisplayName_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetId_Kick"), .Pointer = &UTclViewer::execGetId_Kick },
		{ .NameUTF8 = UTF8TEXT("GetId_Twitch"), .Pointer = &UTclViewer::execGetId_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetOfflineImageUrl_Twitch"), .Pointer = &UTclViewer::execGetOfflineImageUrl_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetProfileImageUrl_Twitch"), .Pointer = &UTclViewer::execGetProfileImageUrl_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetProfilePicture_Kick"), .Pointer = &UTclViewer::execGetProfilePicture_Kick },
		{ .NameUTF8 = UTF8TEXT("GetProperty_Bool"), .Pointer = &UTclViewer::execGetProperty_Bool },
		{ .NameUTF8 = UTF8TEXT("GetProperty_Float"), .Pointer = &UTclViewer::execGetProperty_Float },
		{ .NameUTF8 = UTF8TEXT("GetProperty_Int"), .Pointer = &UTclViewer::execGetProperty_Int },
		{ .NameUTF8 = UTF8TEXT("GetProperty_String"), .Pointer = &UTclViewer::execGetProperty_String },
		{ .NameUTF8 = UTF8TEXT("GetPropertyType"), .Pointer = &UTclViewer::execGetPropertyType },
		{ .NameUTF8 = UTF8TEXT("GetType_Twitch"), .Pointer = &UTclViewer::execGetType_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetUpdatedAt"), .Pointer = &UTclViewer::execGetUpdatedAt },
		{ .NameUTF8 = UTF8TEXT("GetUserName"), .Pointer = &UTclViewer::execGetUserName },
		{ .NameUTF8 = UTF8TEXT("GetUserName_Kick"), .Pointer = &UTclViewer::execGetUserName_Kick },
		{ .NameUTF8 = UTF8TEXT("GetUserName_Twitch"), .Pointer = &UTclViewer::execGetUserName_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetViewerId"), .Pointer = &UTclViewer::execGetViewerId },
		{ .NameUTF8 = UTF8TEXT("HasKickData"), .Pointer = &UTclViewer::execHasKickData },
		{ .NameUTF8 = UTF8TEXT("HasTwitchData"), .Pointer = &UTclViewer::execHasTwitchData },
		{ .NameUTF8 = UTF8TEXT("IsAnonymous_Kick"), .Pointer = &UTclViewer::execIsAnonymous_Kick },
		{ .NameUTF8 = UTF8TEXT("IsKnownBot_Twitch"), .Pointer = &UTclViewer::execIsKnownBot_Twitch },
		{ .NameUTF8 = UTF8TEXT("IsVerified_Kick"), .Pointer = &UTclViewer::execIsVerified_Kick },
		{ .NameUTF8 = UTF8TEXT("SetProperty_Bool"), .Pointer = &UTclViewer::execSetProperty_Bool },
		{ .NameUTF8 = UTF8TEXT("SetProperty_Float"), .Pointer = &UTclViewer::execSetProperty_Float },
		{ .NameUTF8 = UTF8TEXT("SetProperty_Int"), .Pointer = &UTclViewer::execSetProperty_Int },
		{ .NameUTF8 = UTF8TEXT("SetProperty_String"), .Pointer = &UTclViewer::execSetProperty_String },
		{ .NameUTF8 = UTF8TEXT("ToggleProperty_Bool"), .Pointer = &UTclViewer::execToggleProperty_Bool },
		{ .NameUTF8 = UTF8TEXT("UpdateData"), .Pointer = &UTclViewer::execUpdateData },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclViewer_AddToProperty_Float, "AddToProperty_Float" }, // 318584207620a76d56b81407ce279a1e9bc8b35a
		{ &Z_Construct_UFunction_UTclViewer_AddToProperty_Int, "AddToProperty_Int" }, // 0d835a2a25c7efd00dfb4856576c3f87ab0aff8b
		{ &Z_Construct_UFunction_UTclViewer_GetBadges_Kick, "GetBadges_Kick" }, // ce2bad8e389ac5bb202ea19011ab972c7831e9bf
		{ &Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch, "GetBroadcasterType_Twitch" }, // e3e7e80d28a9bb8326dbfdd7d48040e765c4f54f
		{ &Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick, "GetChannelSlug_Kick" }, // f2e523f768f783ada5be70939c1e3f8ac5883263
		{ &Z_Construct_UFunction_UTclViewer_GetColor, "GetColor" }, // 585132008f145e2c8cb710e673ee6ab4ea4257a6
		{ &Z_Construct_UFunction_UTclViewer_GetColor_Kick, "GetColor_Kick" }, // 05b82225f79036462fdd81cc76138c35e6690e33
		{ &Z_Construct_UFunction_UTclViewer_GetColor_Twitch, "GetColor_Twitch" }, // fe0572b1bffe38a812d44b1dbeed5b284c230a0c
		{ &Z_Construct_UFunction_UTclViewer_GetCreatedAt, "GetCreatedAt" }, // 5016e1ba59ef71db0ed2239076c07fde8d5c97c3
		{ &Z_Construct_UFunction_UTclViewer_GetDescription_Twitch, "GetDescription_Twitch" }, // 257c358d1fa8886d7689a586d6522b3215b1c189
		{ &Z_Construct_UFunction_UTclViewer_GetDisplayName, "GetDisplayName" }, // cd4d9ba623c84f46e639a9d678111584faefe673
		{ &Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch, "GetDisplayName_Twitch" }, // 829cb7d230a5c9e119cda23b6b034a03d8f99e72
		{ &Z_Construct_UFunction_UTclViewer_GetId_Kick, "GetId_Kick" }, // 58e86531564370b45ba38e58aae232f23cfd916e
		{ &Z_Construct_UFunction_UTclViewer_GetId_Twitch, "GetId_Twitch" }, // 11c1ba2ac3ea7d9d386ef67ed40bcf1bfef39beb
		{ &Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch, "GetOfflineImageUrl_Twitch" }, // 65c49218684b284d0dd7d6ea72863dc6669b3110
		{ &Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch, "GetProfileImageUrl_Twitch" }, // 9fa21addcefcb8c245d01ae582e93b0a5170a105
		{ &Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick, "GetProfilePicture_Kick" }, // 9e3ab00565b9eb071ed0effa3af485fde1e9a818
		{ &Z_Construct_UFunction_UTclViewer_GetProperty_Bool, "GetProperty_Bool" }, // f635b107992a52da171eaba0df228d27788aa7a8
		{ &Z_Construct_UFunction_UTclViewer_GetProperty_Float, "GetProperty_Float" }, // 92f8784fe71db4bbbc9933b706c22b5177c21e60
		{ &Z_Construct_UFunction_UTclViewer_GetProperty_Int, "GetProperty_Int" }, // 8d41ab80be2894bbb012538bc0124d04f3db9f6a
		{ &Z_Construct_UFunction_UTclViewer_GetProperty_String, "GetProperty_String" }, // 8b33b728c58167ecd09203de0a51b3b6c721c96c
		{ &Z_Construct_UFunction_UTclViewer_GetPropertyType, "GetPropertyType" }, // 0f08bf5fa5ac6d092427e5c851d61509c6d40115
		{ &Z_Construct_UFunction_UTclViewer_GetType_Twitch, "GetType_Twitch" }, // 7b3c7fe330b60253f0237b66b47e587d954b1b72
		{ &Z_Construct_UFunction_UTclViewer_GetUpdatedAt, "GetUpdatedAt" }, // e2b18b63ec8b1942d07e20d9092827fcdb6846b9
		{ &Z_Construct_UFunction_UTclViewer_GetUserName, "GetUserName" }, // 6907dde42e1a616c2febff077b130501da35adee
		{ &Z_Construct_UFunction_UTclViewer_GetUserName_Kick, "GetUserName_Kick" }, // bc4e77a22b0970c70b6aa84e8265f4804fc28f20
		{ &Z_Construct_UFunction_UTclViewer_GetUserName_Twitch, "GetUserName_Twitch" }, // 5dafdf25364c3ae977f66b2633a3c8fd6a55a050
		{ &Z_Construct_UFunction_UTclViewer_GetViewerId, "GetViewerId" }, // d1fd7a6419c8003fe10de30a823814c05a80a5c8
		{ &Z_Construct_UFunction_UTclViewer_HasKickData, "HasKickData" }, // 3e91afb618c83d53f8408e5f55e26c5e197ad950
		{ &Z_Construct_UFunction_UTclViewer_HasTwitchData, "HasTwitchData" }, // a4196e1316875d5e9095b279ed57a1a8e8df9adf
		{ &Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick, "IsAnonymous_Kick" }, // 800417016494f6c582f9c5dd9a73be4141c7629c
		{ &Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch, "IsKnownBot_Twitch" }, // 7cf4f04f66374f279964e857c66c8b2077e3b25e
		{ &Z_Construct_UFunction_UTclViewer_IsVerified_Kick, "IsVerified_Kick" }, // 52f24b230a674ed55abcb11ab413978bdc563abf
		{ &Z_Construct_UFunction_UTclViewer_SetProperty_Bool, "SetProperty_Bool" }, // 76be058abfb9609fdfeee0836d4636e0aad68133
		{ &Z_Construct_UFunction_UTclViewer_SetProperty_Float, "SetProperty_Float" }, // 8ae29d3aeb8bb55441d7c631604543de0bf1b6e2
		{ &Z_Construct_UFunction_UTclViewer_SetProperty_Int, "SetProperty_Int" }, // c10af89a3ff0bda7815d7e110cb3727dfbb4d093
		{ &Z_Construct_UFunction_UTclViewer_SetProperty_String, "SetProperty_String" }, // a1d1d7f6c83e46db894baffcfce86b5133000881
		{ &Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool, "ToggleProperty_Bool" }, // 685b4fb6ffbff920917bf2b8c86412d8ad2b77ac
		{ &Z_Construct_UFunction_UTclViewer_UpdateData, "UpdateData" }, // c771ab062b2d724c408694dc058ea1041b847354
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclViewer>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclViewer Property Definitions ******************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Tentacle = { "Tentacle", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewer, Tentacle), Z_Construct_UClass_ATentacle, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tentacle_MetaData), NewProp_Tentacle_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Data = { "Data", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewer, Data), Z_Construct_UClass_UTclViewerData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Data_MetaData), NewProp_Data_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsHost = { "bIsHost", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclViewer), &UHT_STATICS::NewProp_bIsHost_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsHost_MetaData), NewProp_bIsHost_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tentacle,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Data,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsHost,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclViewer Property Definitions ********************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclViewer,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTclViewer_StaticRegisterNativesUTclViewer()
{
	UClass* Class = UTclViewer::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclViewer;
UClass* Z_Construct_UClass_UTclViewer(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclViewer;
		if (!Z_Registration_Info_UClass_UTclViewer.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclViewer"),
				Z_Registration_Info_UClass_UTclViewer.InnerSingleton,
				UTclViewer_StaticRegisterNativesUTclViewer,
				DataSizeOf<TClass>(),
				alignof(TClass),
				TClass::StaticClassFlags,
				TClass::StaticClassCastFlags(),
				TClass::StaticConfigName(),
				(UClass::ClassConstructorType)InternalConstructor<TClass>,
				(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
				UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
				&TClass::Super::StaticClass,
				&TClass::WithinClass::StaticClass
			);
		}
		return Z_Registration_Info_UClass_UTclViewer.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclViewer.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclViewer.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclViewer.OuterSingleton;
}
#undef UHT_STATICS
UTclViewer::UTclViewer(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclViewer);
UTclViewer::~UTclViewer() {}
// ********** End Class UTclViewer *****************************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclFindPropertyResult, TEXT("ETclFindPropertyResult"), &ZRIE_ETclFindPropertyResult, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1454479712U) },
		{ Z_Construct_UEnum_Tentacle_ETclSetPropertyResult, TEXT("ETclSetPropertyResult"), &ZRIE_ETclSetPropertyResult, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1927478138U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FTclViewerPropertyEntry, Z_Construct_UScriptStruct_FTclViewerPropertyEntry_Statics::NewStructOps, TEXT("TclViewerPropertyEntry"),&Z_Registration_Info_UScriptStruct_FTclViewerPropertyEntry, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTclViewerPropertyEntry), 3787437203U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclViewer, TEXT("UTclViewer"), &Z_Registration_Info_UClass_UTclViewer, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclViewer), 1368827945U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h__Script_Tentacle_4c4c675963fe2e6385629daa82b689fd3e1e00ee{
	TEXT("/Script/Tentacle"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
