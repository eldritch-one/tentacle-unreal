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
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatBadge(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerStanding(ETypeConstructPhase);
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

// ********** Begin Class UTclViewer Function GetBadges_Twitch *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetBadges_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetBadges_Twitch_Parms
	{
		TArray<UTclTwitchChatBadge*> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * The badges the viewer last wore in the streamer's Twitch chat. Twitch has\n\x09 * no way to ask for someone's badges, so these are only as current as their\n\x09 * last chat message; for their roles, use Is Moderator (Twitch) and its\n\x09 * siblings, which ask Twitch. Empty when they have none, have no Twitch\n\x09 * profile, or have not chatted yet.\n\x09 */" },
		{ "DisplayName", "Get Badges (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The badges the viewer last wore in the streamer's Twitch chat. Twitch has\nno way to ask for someone's badges, so these are only as current as their\nlast chat message; for their roles, use Is Moderator (Twitch) and its\nsiblings, which ask Twitch. Empty when they have none, have no Twitch\nprofile, or have not chatted yet." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetBadges_Twitch constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetBadges_Twitch constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetBadges_Twitch Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclTwitchChatBadge, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetBadges_Twitch_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetBadges_Twitch Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetBadges_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetBadges_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetBadges_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetBadges_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetBadges_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<UTclTwitchChatBadge*>*)Z_Param__Result=P_THIS->GetBadges_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetBadges_Twitch ***************************************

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
		{ "Comment", "/**\n\x09 * The viewer's Twitch broadcaster type: \"partner\", \"affiliate\", or an empty string for\n\x09 * any other channel. Empty when the viewer has no Twitch data.\n\x09 */" },
		{ "DisplayName", "Get Broadcaster Type (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The viewer's Twitch broadcaster type: \"partner\", \"affiliate\", or an empty string for\nany other channel. Empty when the viewer has no Twitch data." },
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

// ********** Begin Class UTclViewer Function GetChannelUrl_YouTube ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetChannelUrl_YouTube_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Channel Url (YouTube)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetChannelUrl_YouTube constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetChannelUrl_YouTube constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetChannelUrl_YouTube Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetChannelUrl_YouTube_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetChannelUrl_YouTube Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetChannelUrl_YouTube", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetChannelUrl_YouTube_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetChannelUrl_YouTube_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetChannelUrl_YouTube)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetChannelUrl_YouTube();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetChannelUrl_YouTube **********************************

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
		{ "Comment", "/**\n\x09 * The viewer's display name, resolved across platforms.\n\x09 * Precedence: Twitch display name first (when set); otherwise falls back to\n\x09 * GetUserName() \xe2\x80\x94 i.e. Twitch name, then Kick username, then YouTube display\n\x09 * name, then \"Viewer <id>\".\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The viewer's display name, resolved across platforms.\nPrecedence: Twitch display name first (when set); otherwise falls back to\nGetUserName() \xe2\x80\x94 i.e. Twitch name, then Kick username, then YouTube display\nname, then \"Viewer <id>\"." },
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

// ********** Begin Class UTclViewer Function GetDisplayName_YouTube *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetDisplayName_YouTube_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Display Name (YouTube)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetDisplayName_YouTube constinit property declarations ****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetDisplayName_YouTube constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetDisplayName_YouTube Property Definitions ***************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetDisplayName_YouTube_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetDisplayName_YouTube Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetDisplayName_YouTube", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetDisplayName_YouTube_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetDisplayName_YouTube_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetDisplayName_YouTube)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetDisplayName_YouTube();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetDisplayName_YouTube *********************************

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

// ********** Begin Class UTclViewer Function GetId_YouTube ****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetId_YouTube_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetId_YouTube_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** The viewer's YouTube channel id: YouTube names every user by their channel. */" },
		{ "DisplayName", "Get Id (YouTube)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The viewer's YouTube channel id: YouTube names every user by their channel." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetId_YouTube constinit property declarations *************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetId_YouTube constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetId_YouTube Property Definitions ************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetId_YouTube_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetId_YouTube Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetId_YouTube", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetId_YouTube_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetId_YouTube_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetId_YouTube(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetId_YouTube)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetId_YouTube();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetId_YouTube ******************************************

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

// ********** Begin Class UTclViewer Function GetProfileImageUrl_YouTube ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetProfileImageUrl_YouTube_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Profile Image Url (YouTube)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetProfileImageUrl_YouTube constinit property declarations ************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetProfileImageUrl_YouTube constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetProfileImageUrl_YouTube Property Definitions ***********************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProfileImageUrl_YouTube_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetProfileImageUrl_YouTube Property Definitions *************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetProfileImageUrl_YouTube", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetProfileImageUrl_YouTube_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetProfileImageUrl_YouTube_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetProfileImageUrl_YouTube)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetProfileImageUrl_YouTube();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetProfileImageUrl_YouTube *****************************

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
		{ "Comment", "/** Reads a viewer's int property as a 64-bit integer. Returns the stored whole number on the Found pin, or 0 on the failure pins. Exact up to 2^53, the most the JSON wire carries exactly. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Get Property (Int)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Reads a viewer's int property as a 64-bit integer. Returns the stored whole number on the Found pin, or 0 on the failure pins. Exact up to 2^53, the most the JSON wire carries exactly." },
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
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetPropertyType_Parms, ReturnValue), Z_Construct_UEnum_Tentacle_ETclViewerPropertyType, METADATA_PARAMS(0, nullptr) }; // 5c932fb7b58f792a040081889475dc8554eacf6a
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

// ********** Begin Class UTclViewer Function GetStanding_Twitch ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_GetStanding_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventGetStanding_Twitch_Parms
	{
		UTclTwitchViewerStanding* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * The viewer's standing in the streamer's Twitch channel, as Tentacle last\n\x09 * learned it from Twitch: roles, subscription, follow, ban, and bits. None\n\x09 * when they have no Twitch profile, or the Tentacle that sent them predates\n\x09 * it.\n\x09 */" },
		{ "DisplayName", "Get Standing (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The viewer's standing in the streamer's Twitch channel, as Tentacle last\nlearned it from Twitch: roles, subscription, follow, ban, and bits. None\nwhen they have no Twitch profile, or the Tentacle that sent them predates\nit." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetStanding_Twitch constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetStanding_Twitch constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetStanding_Twitch Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetStanding_Twitch_Parms, ReturnValue), Z_Construct_UClass_UTclTwitchViewerStanding, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetStanding_Twitch Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "GetStanding_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventGetStanding_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventGetStanding_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_GetStanding_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execGetStanding_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclTwitchViewerStanding**)Z_Param__Result=P_THIS->GetStanding_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function GetStanding_Twitch *************************************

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
		{ "Comment", "/**\n\x09 * The viewer's Twitch-wide user type: \"staff\", \"admin\", or \"global_mod\" for Twitch\n\x09 * staff, administrators, and global moderators, and an empty string for everyone else,\n\x09 * so it is empty for almost every viewer. It is not the viewer's role in your channel;\n\x09 * for that, use Is Moderator (Twitch), Is Vip (Twitch), and Is Subscriber (Twitch).\n\x09 * Empty when the viewer has no Twitch data.\n\x09 */" },
		{ "DisplayName", "Get Type (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The viewer's Twitch-wide user type: \"staff\", \"admin\", or \"global_mod\" for Twitch\nstaff, administrators, and global moderators, and an empty string for everyone else,\nso it is empty for almost every viewer. It is not the viewer's role in your channel;\nfor that, use Is Moderator (Twitch), Is Vip (Twitch), and Is Subscriber (Twitch).\nEmpty when the viewer has no Twitch data." },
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
		{ "Comment", "/**\n\x09 * The viewer's account/login name, resolved across platforms.\n\x09 * Precedence: Twitch name first, then Kick username, then YouTube display\n\x09 * name, since YouTube has no login name. Falls back to \"Viewer <id>\" when\n\x09 * the viewer has data for none of them.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The viewer's account/login name, resolved across platforms.\nPrecedence: Twitch name first, then Kick username, then YouTube display\nname, since YouTube has no login name. Falls back to \"Viewer <id>\" when\nthe viewer has data for none of them." },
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

// ********** Begin Class UTclViewer Function HasBadge_Kick ****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics
struct UHT_STATICS
{
	struct TclViewer_eventHasBadge_Kick_Parms
	{
		FString Type;
		bool bCaseSensitive;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether the viewer last wore a Kick badge of this type, such as \"og\" or \"sub_gifter\". */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Has Badge (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer last wore a Kick badge of this type, such as \"og\" or \"sub_gifter\"." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HasBadge_Kick constinit property declarations *************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventHasBadge_Kick_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventHasBadge_Kick_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HasBadge_Kick constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HasBadge_Kick Property Definitions ************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventHasBadge_Kick_Parms, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventHasBadge_Kick_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventHasBadge_Kick_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HasBadge_Kick Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "HasBadge_Kick", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventHasBadge_Kick_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventHasBadge_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_HasBadge_Kick(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execHasBadge_Kick)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Type);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->HasBadge_Kick(Z_Param_Type,Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function HasBadge_Kick ******************************************

// ********** Begin Class UTclViewer Function HasBadge_Twitch **************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventHasBadge_Twitch_Parms
	{
		FString SetId;
		bool bCaseSensitive;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether the viewer last wore a Twitch badge of this set, such as \"bits\" or \"hype-train\". */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Has Badge (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer last wore a Twitch badge of this set, such as \"bits\" or \"hype-train\"." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SetId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HasBadge_Twitch constinit property declarations ***********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_SetId;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventHasBadge_Twitch_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventHasBadge_Twitch_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HasBadge_Twitch constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HasBadge_Twitch Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_SetId = { "SetId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventHasBadge_Twitch_Parms, SetId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SetId_MetaData), NewProp_SetId_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventHasBadge_Twitch_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventHasBadge_Twitch_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SetId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HasBadge_Twitch Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "HasBadge_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventHasBadge_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventHasBadge_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_HasBadge_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execHasBadge_Twitch)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_SetId);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->HasBadge_Twitch(Z_Param_SetId,Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function HasBadge_Twitch ****************************************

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

// ********** Begin Class UTclViewer Function HasYouTubeData ***************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_HasYouTubeData_Statics
struct UHT_STATICS
{
	struct TclViewer_eventHasYouTubeData_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "// --- YouTube ---\n" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "--- YouTube ---" },
	};
#endif // WITH_METADATA

// ********** Begin Function HasYouTubeData constinit property declarations ************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventHasYouTubeData_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HasYouTubeData constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HasYouTubeData Property Definitions ***********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventHasYouTubeData_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HasYouTubeData Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "HasYouTubeData", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventHasYouTubeData_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventHasYouTubeData_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_HasYouTubeData(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execHasYouTubeData)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->HasYouTubeData();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function HasYouTubeData *****************************************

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

// ********** Begin Class UTclViewer Function IsBanned_Twitch **************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsBanned_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsBanned_Twitch_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer is banned from the streamer's Twitch chat, or in a\n\x09 * timeout that has not run out yet.\n\x09 */" },
		{ "DisplayName", "Is Banned (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer is banned from the streamer's Twitch chat, or in a\ntimeout that has not run out yet." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsBanned_Twitch constinit property declarations ***********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsBanned_Twitch_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsBanned_Twitch constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsBanned_Twitch Property Definitions **********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsBanned_Twitch_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsBanned_Twitch Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsBanned_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsBanned_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsBanned_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsBanned_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsBanned_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsBanned_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsBanned_Twitch ****************************************

// ********** Begin Class UTclViewer Function IsBroadcaster ****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsBroadcaster_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsBroadcaster_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether the viewer is the broadcaster on any platform, by their Twitch or Kick badges. */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer is the broadcaster on any platform, by their Twitch or Kick badges." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsBroadcaster constinit property declarations *************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsBroadcaster_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsBroadcaster constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsBroadcaster Property Definitions ************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsBroadcaster_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsBroadcaster Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsBroadcaster", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsBroadcaster_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsBroadcaster_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsBroadcaster(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsBroadcaster)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsBroadcaster();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsBroadcaster ******************************************

// ********** Begin Class UTclViewer Function IsBroadcaster_Kick ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsBroadcaster_Kick_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether the viewer wears Kick's broadcaster badge. */" },
		{ "DisplayName", "Is Broadcaster (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer wears Kick's broadcaster badge." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsBroadcaster_Kick constinit property declarations ********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsBroadcaster_Kick_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsBroadcaster_Kick constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsBroadcaster_Kick Property Definitions *******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsBroadcaster_Kick_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsBroadcaster_Kick Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsBroadcaster_Kick", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsBroadcaster_Kick_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsBroadcaster_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsBroadcaster_Kick)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsBroadcaster_Kick();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsBroadcaster_Kick *************************************

// ********** Begin Class UTclViewer Function IsBroadcaster_Twitch *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsBroadcaster_Twitch_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether the viewer is the streamer, on Twitch. */" },
		{ "DisplayName", "Is Broadcaster (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer is the streamer, on Twitch." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsBroadcaster_Twitch constinit property declarations ******************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsBroadcaster_Twitch_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsBroadcaster_Twitch constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsBroadcaster_Twitch Property Definitions *****************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsBroadcaster_Twitch_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsBroadcaster_Twitch Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsBroadcaster_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsBroadcaster_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsBroadcaster_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsBroadcaster_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsBroadcaster_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsBroadcaster_Twitch ***********************************

// ********** Begin Class UTclViewer Function IsFollower_Twitch ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsFollower_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsFollower_Twitch_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer follows the streamer on Twitch, as of Tentacle's last\n\x09 * check with Twitch. Twitch says nothing when someone unfollows, so an\n\x09 * unfollow shows once Tentacle next looks the viewer up, within a day.\n\x09 */" },
		{ "DisplayName", "Is Follower (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer follows the streamer on Twitch, as of Tentacle's last\ncheck with Twitch. Twitch says nothing when someone unfollows, so an\nunfollow shows once Tentacle next looks the viewer up, within a day." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsFollower_Twitch constinit property declarations *********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsFollower_Twitch_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsFollower_Twitch constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsFollower_Twitch Property Definitions ********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsFollower_Twitch_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsFollower_Twitch Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsFollower_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsFollower_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsFollower_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsFollower_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsFollower_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsFollower_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsFollower_Twitch **************************************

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

// ********** Begin Class UTclViewer Function IsModerator ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsModerator_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsModerator_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer moderates the streamer's chat on any platform: by their\n\x09 * Twitch or Kick badges, or on YouTube as of their newest message there. The\n\x09 * broadcaster is not a moderator; ask Is Broadcaster as well.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer moderates the streamer's chat on any platform: by their\nTwitch or Kick badges, or on YouTube as of their newest message there. The\nbroadcaster is not a moderator; ask Is Broadcaster as well." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsModerator constinit property declarations ***************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsModerator_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsModerator constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsModerator Property Definitions **************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsModerator_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsModerator Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsModerator", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsModerator_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsModerator_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsModerator(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsModerator)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsModerator();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsModerator ********************************************

// ********** Begin Class UTclViewer Function IsModerator_Kick *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsModerator_Kick_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsModerator_Kick_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer moderates the streamer's Kick chat. The broadcaster is\n\x09 * not a moderator; ask Is Broadcaster (Kick) as well.\n\x09 */" },
		{ "DisplayName", "Is Moderator (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer moderates the streamer's Kick chat. The broadcaster is\nnot a moderator; ask Is Broadcaster (Kick) as well." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsModerator_Kick constinit property declarations **********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsModerator_Kick_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsModerator_Kick constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsModerator_Kick Property Definitions *********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsModerator_Kick_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsModerator_Kick Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsModerator_Kick", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsModerator_Kick_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsModerator_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsModerator_Kick(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsModerator_Kick)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsModerator_Kick();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsModerator_Kick ***************************************

// ********** Begin Class UTclViewer Function IsModerator_Twitch ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsModerator_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsModerator_Twitch_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer moderates the streamer's Twitch channel, Lead\n\x09 * Moderators included. Tentacle asks Twitch rather than waiting for them to\n\x09 * chat. The broadcaster is not a moderator; ask Is Broadcaster (Twitch) as\n\x09 * well.\n\x09 */" },
		{ "DisplayName", "Is Moderator (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer moderates the streamer's Twitch channel, Lead\nModerators included. Tentacle asks Twitch rather than waiting for them to\nchat. The broadcaster is not a moderator; ask Is Broadcaster (Twitch) as\nwell." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsModerator_Twitch constinit property declarations ********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsModerator_Twitch_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsModerator_Twitch constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsModerator_Twitch Property Definitions *******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsModerator_Twitch_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsModerator_Twitch Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsModerator_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsModerator_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsModerator_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsModerator_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsModerator_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsModerator_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsModerator_Twitch *************************************

// ********** Begin Class UTclViewer Function IsModerator_YouTube **********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsModerator_YouTube_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsModerator_YouTube_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer moderates the streamer's YouTube chat, as their newest\n\x09 * message there showed. False until they chat.\n\x09 */" },
		{ "DisplayName", "Is Moderator (YouTube)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer moderates the streamer's YouTube chat, as their newest\nmessage there showed. False until they chat." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsModerator_YouTube constinit property declarations *******************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsModerator_YouTube_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsModerator_YouTube constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsModerator_YouTube Property Definitions ******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsModerator_YouTube_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsModerator_YouTube Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsModerator_YouTube", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsModerator_YouTube_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsModerator_YouTube_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsModerator_YouTube(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsModerator_YouTube)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsModerator_YouTube();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsModerator_YouTube ************************************

// ********** Begin Class UTclViewer Function IsSubscriber *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsSubscriber_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsSubscriber_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer subscribes to the streamer on any platform: by their\n\x09 * Twitch or Kick badges, or as a member of the streamer's YouTube channel,\n\x09 * as of their newest message there.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer subscribes to the streamer on any platform: by their\nTwitch or Kick badges, or as a member of the streamer's YouTube channel,\nas of their newest message there." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsSubscriber constinit property declarations **************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsSubscriber_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsSubscriber constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsSubscriber Property Definitions *************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsSubscriber_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsSubscriber Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsSubscriber", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsSubscriber_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsSubscriber_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsSubscriber(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsSubscriber)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsSubscriber();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsSubscriber *******************************************

// ********** Begin Class UTclViewer Function IsSubscriber_Kick ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsSubscriber_Kick_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether the viewer wears Kick's subscriber or founder badge. */" },
		{ "DisplayName", "Is Subscriber (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer wears Kick's subscriber or founder badge." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsSubscriber_Kick constinit property declarations *********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsSubscriber_Kick_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsSubscriber_Kick constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsSubscriber_Kick Property Definitions ********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsSubscriber_Kick_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsSubscriber_Kick Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsSubscriber_Kick", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsSubscriber_Kick_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsSubscriber_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsSubscriber_Kick)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsSubscriber_Kick();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsSubscriber_Kick **************************************

// ********** Begin Class UTclViewer Function IsSubscriber_Twitch **********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsSubscriber_Twitch_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer subscribes to the streamer on Twitch. Tentacle asks\n\x09 * Twitch rather than waiting for them to chat.\n\x09 */" },
		{ "DisplayName", "Is Subscriber (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer subscribes to the streamer on Twitch. Tentacle asks\nTwitch rather than waiting for them to chat." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsSubscriber_Twitch constinit property declarations *******************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsSubscriber_Twitch_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsSubscriber_Twitch constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsSubscriber_Twitch Property Definitions ******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsSubscriber_Twitch_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsSubscriber_Twitch Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsSubscriber_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsSubscriber_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsSubscriber_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsSubscriber_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsSubscriber_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsSubscriber_Twitch ************************************

// ********** Begin Class UTclViewer Function IsSubscriber_YouTube *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsSubscriber_YouTube_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer is a member of the streamer's YouTube channel, as their\n\x09 * newest message there showed. False until they chat.\n\x09 */" },
		{ "DisplayName", "Is Subscriber (YouTube)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer is a member of the streamer's YouTube channel, as their\nnewest message there showed. False until they chat." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsSubscriber_YouTube constinit property declarations ******************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsSubscriber_YouTube_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsSubscriber_YouTube constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsSubscriber_YouTube Property Definitions *****************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsSubscriber_YouTube_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsSubscriber_YouTube Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsSubscriber_YouTube", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsSubscriber_YouTube_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsSubscriber_YouTube_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsSubscriber_YouTube)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsSubscriber_YouTube();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsSubscriber_YouTube ***********************************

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

// ********** Begin Class UTclViewer Function IsVerified_YouTube ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsVerified_YouTube_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsVerified_YouTube_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether YouTube has verified the viewer's channel. */" },
		{ "DisplayName", "Is Verified (YouTube)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether YouTube has verified the viewer's channel." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsVerified_YouTube constinit property declarations ********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsVerified_YouTube_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsVerified_YouTube constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsVerified_YouTube Property Definitions *******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsVerified_YouTube_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsVerified_YouTube Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsVerified_YouTube", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsVerified_YouTube_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsVerified_YouTube_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsVerified_YouTube(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsVerified_YouTube)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsVerified_YouTube();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsVerified_YouTube *************************************

// ********** Begin Class UTclViewer Function IsVip ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsVip_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsVip_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether the viewer is a VIP on any platform, by their Twitch or Kick badges. */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer is a VIP on any platform, by their Twitch or Kick badges." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsVip constinit property declarations *********************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsVip_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsVip constinit property declarations ***********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsVip Property Definitions ********************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsVip_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsVip Property Definitions **********************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsVip", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsVip_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsVip_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsVip(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsVip)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsVip();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsVip **************************************************

// ********** Begin Class UTclViewer Function IsVip_Kick *******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsVip_Kick_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsVip_Kick_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether the viewer is a VIP in the streamer's Kick chat. */" },
		{ "DisplayName", "Is Vip (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer is a VIP in the streamer's Kick chat." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsVip_Kick constinit property declarations ****************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsVip_Kick_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsVip_Kick constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsVip_Kick Property Definitions ***************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsVip_Kick_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsVip_Kick Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsVip_Kick", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsVip_Kick_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsVip_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsVip_Kick(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsVip_Kick)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsVip_Kick();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsVip_Kick *********************************************

// ********** Begin Class UTclViewer Function IsVip_Twitch *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclViewer_IsVip_Twitch_Statics
struct UHT_STATICS
{
	struct TclViewer_eventIsVip_Twitch_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer is a VIP in the streamer's Twitch channel. Tentacle\n\x09 * asks Twitch rather than waiting for them to chat.\n\x09 */" },
		{ "DisplayName", "Is Vip (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer is a VIP in the streamer's Twitch channel. Tentacle\nasks Twitch rather than waiting for them to chat." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsVip_Twitch constinit property declarations **************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsVip_Twitch_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsVip_Twitch constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsVip_Twitch Property Definitions *************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsVip_Twitch_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsVip_Twitch Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclViewer, nullptr, "IsVip_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclViewer_eventIsVip_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclViewer_eventIsVip_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclViewer_IsVip_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclViewer::execIsVip_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsVip_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclViewer Function IsVip_Twitch *******************************************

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
		{ .NameUTF8 = UTF8TEXT("GetBadges_Twitch"), .Pointer = &UTclViewer::execGetBadges_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetBroadcasterType_Twitch"), .Pointer = &UTclViewer::execGetBroadcasterType_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetChannelSlug_Kick"), .Pointer = &UTclViewer::execGetChannelSlug_Kick },
		{ .NameUTF8 = UTF8TEXT("GetChannelUrl_YouTube"), .Pointer = &UTclViewer::execGetChannelUrl_YouTube },
		{ .NameUTF8 = UTF8TEXT("GetColor"), .Pointer = &UTclViewer::execGetColor },
		{ .NameUTF8 = UTF8TEXT("GetColor_Kick"), .Pointer = &UTclViewer::execGetColor_Kick },
		{ .NameUTF8 = UTF8TEXT("GetColor_Twitch"), .Pointer = &UTclViewer::execGetColor_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetCreatedAt"), .Pointer = &UTclViewer::execGetCreatedAt },
		{ .NameUTF8 = UTF8TEXT("GetDescription_Twitch"), .Pointer = &UTclViewer::execGetDescription_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetDisplayName"), .Pointer = &UTclViewer::execGetDisplayName },
		{ .NameUTF8 = UTF8TEXT("GetDisplayName_Twitch"), .Pointer = &UTclViewer::execGetDisplayName_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetDisplayName_YouTube"), .Pointer = &UTclViewer::execGetDisplayName_YouTube },
		{ .NameUTF8 = UTF8TEXT("GetId_Kick"), .Pointer = &UTclViewer::execGetId_Kick },
		{ .NameUTF8 = UTF8TEXT("GetId_Twitch"), .Pointer = &UTclViewer::execGetId_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetId_YouTube"), .Pointer = &UTclViewer::execGetId_YouTube },
		{ .NameUTF8 = UTF8TEXT("GetOfflineImageUrl_Twitch"), .Pointer = &UTclViewer::execGetOfflineImageUrl_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetProfileImageUrl_Twitch"), .Pointer = &UTclViewer::execGetProfileImageUrl_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetProfileImageUrl_YouTube"), .Pointer = &UTclViewer::execGetProfileImageUrl_YouTube },
		{ .NameUTF8 = UTF8TEXT("GetProfilePicture_Kick"), .Pointer = &UTclViewer::execGetProfilePicture_Kick },
		{ .NameUTF8 = UTF8TEXT("GetProperty_Bool"), .Pointer = &UTclViewer::execGetProperty_Bool },
		{ .NameUTF8 = UTF8TEXT("GetProperty_Float"), .Pointer = &UTclViewer::execGetProperty_Float },
		{ .NameUTF8 = UTF8TEXT("GetProperty_Int"), .Pointer = &UTclViewer::execGetProperty_Int },
		{ .NameUTF8 = UTF8TEXT("GetProperty_String"), .Pointer = &UTclViewer::execGetProperty_String },
		{ .NameUTF8 = UTF8TEXT("GetPropertyType"), .Pointer = &UTclViewer::execGetPropertyType },
		{ .NameUTF8 = UTF8TEXT("GetStanding_Twitch"), .Pointer = &UTclViewer::execGetStanding_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetType_Twitch"), .Pointer = &UTclViewer::execGetType_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetUpdatedAt"), .Pointer = &UTclViewer::execGetUpdatedAt },
		{ .NameUTF8 = UTF8TEXT("GetUserName"), .Pointer = &UTclViewer::execGetUserName },
		{ .NameUTF8 = UTF8TEXT("GetUserName_Kick"), .Pointer = &UTclViewer::execGetUserName_Kick },
		{ .NameUTF8 = UTF8TEXT("GetUserName_Twitch"), .Pointer = &UTclViewer::execGetUserName_Twitch },
		{ .NameUTF8 = UTF8TEXT("GetViewerId"), .Pointer = &UTclViewer::execGetViewerId },
		{ .NameUTF8 = UTF8TEXT("HasBadge_Kick"), .Pointer = &UTclViewer::execHasBadge_Kick },
		{ .NameUTF8 = UTF8TEXT("HasBadge_Twitch"), .Pointer = &UTclViewer::execHasBadge_Twitch },
		{ .NameUTF8 = UTF8TEXT("HasKickData"), .Pointer = &UTclViewer::execHasKickData },
		{ .NameUTF8 = UTF8TEXT("HasTwitchData"), .Pointer = &UTclViewer::execHasTwitchData },
		{ .NameUTF8 = UTF8TEXT("HasYouTubeData"), .Pointer = &UTclViewer::execHasYouTubeData },
		{ .NameUTF8 = UTF8TEXT("IsAnonymous_Kick"), .Pointer = &UTclViewer::execIsAnonymous_Kick },
		{ .NameUTF8 = UTF8TEXT("IsBanned_Twitch"), .Pointer = &UTclViewer::execIsBanned_Twitch },
		{ .NameUTF8 = UTF8TEXT("IsBroadcaster"), .Pointer = &UTclViewer::execIsBroadcaster },
		{ .NameUTF8 = UTF8TEXT("IsBroadcaster_Kick"), .Pointer = &UTclViewer::execIsBroadcaster_Kick },
		{ .NameUTF8 = UTF8TEXT("IsBroadcaster_Twitch"), .Pointer = &UTclViewer::execIsBroadcaster_Twitch },
		{ .NameUTF8 = UTF8TEXT("IsFollower_Twitch"), .Pointer = &UTclViewer::execIsFollower_Twitch },
		{ .NameUTF8 = UTF8TEXT("IsKnownBot_Twitch"), .Pointer = &UTclViewer::execIsKnownBot_Twitch },
		{ .NameUTF8 = UTF8TEXT("IsModerator"), .Pointer = &UTclViewer::execIsModerator },
		{ .NameUTF8 = UTF8TEXT("IsModerator_Kick"), .Pointer = &UTclViewer::execIsModerator_Kick },
		{ .NameUTF8 = UTF8TEXT("IsModerator_Twitch"), .Pointer = &UTclViewer::execIsModerator_Twitch },
		{ .NameUTF8 = UTF8TEXT("IsModerator_YouTube"), .Pointer = &UTclViewer::execIsModerator_YouTube },
		{ .NameUTF8 = UTF8TEXT("IsSubscriber"), .Pointer = &UTclViewer::execIsSubscriber },
		{ .NameUTF8 = UTF8TEXT("IsSubscriber_Kick"), .Pointer = &UTclViewer::execIsSubscriber_Kick },
		{ .NameUTF8 = UTF8TEXT("IsSubscriber_Twitch"), .Pointer = &UTclViewer::execIsSubscriber_Twitch },
		{ .NameUTF8 = UTF8TEXT("IsSubscriber_YouTube"), .Pointer = &UTclViewer::execIsSubscriber_YouTube },
		{ .NameUTF8 = UTF8TEXT("IsVerified_Kick"), .Pointer = &UTclViewer::execIsVerified_Kick },
		{ .NameUTF8 = UTF8TEXT("IsVerified_YouTube"), .Pointer = &UTclViewer::execIsVerified_YouTube },
		{ .NameUTF8 = UTF8TEXT("IsVip"), .Pointer = &UTclViewer::execIsVip },
		{ .NameUTF8 = UTF8TEXT("IsVip_Kick"), .Pointer = &UTclViewer::execIsVip_Kick },
		{ .NameUTF8 = UTF8TEXT("IsVip_Twitch"), .Pointer = &UTclViewer::execIsVip_Twitch },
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
		{ &Z_Construct_UFunction_UTclViewer_GetBadges_Twitch, "GetBadges_Twitch" }, // f63cfbafea60571899f0d1d6210b54eb0205558d
		{ &Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch, "GetBroadcasterType_Twitch" }, // aa7aced908aed905fe45c231393eae4554ac156a
		{ &Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick, "GetChannelSlug_Kick" }, // f2e523f768f783ada5be70939c1e3f8ac5883263
		{ &Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube, "GetChannelUrl_YouTube" }, // 1ecf481280e323ec559448fc12cbfc1a768d47d5
		{ &Z_Construct_UFunction_UTclViewer_GetColor, "GetColor" }, // 585132008f145e2c8cb710e673ee6ab4ea4257a6
		{ &Z_Construct_UFunction_UTclViewer_GetColor_Kick, "GetColor_Kick" }, // 05b82225f79036462fdd81cc76138c35e6690e33
		{ &Z_Construct_UFunction_UTclViewer_GetColor_Twitch, "GetColor_Twitch" }, // fe0572b1bffe38a812d44b1dbeed5b284c230a0c
		{ &Z_Construct_UFunction_UTclViewer_GetCreatedAt, "GetCreatedAt" }, // 5016e1ba59ef71db0ed2239076c07fde8d5c97c3
		{ &Z_Construct_UFunction_UTclViewer_GetDescription_Twitch, "GetDescription_Twitch" }, // 257c358d1fa8886d7689a586d6522b3215b1c189
		{ &Z_Construct_UFunction_UTclViewer_GetDisplayName, "GetDisplayName" }, // 35bf44c804e3470a977df7a50e6c76fa2ea71af1
		{ &Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch, "GetDisplayName_Twitch" }, // 829cb7d230a5c9e119cda23b6b034a03d8f99e72
		{ &Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube, "GetDisplayName_YouTube" }, // 867b8a3da8274b32b6f8a670d5d16c0d5dcaaeee
		{ &Z_Construct_UFunction_UTclViewer_GetId_Kick, "GetId_Kick" }, // 58e86531564370b45ba38e58aae232f23cfd916e
		{ &Z_Construct_UFunction_UTclViewer_GetId_Twitch, "GetId_Twitch" }, // 11c1ba2ac3ea7d9d386ef67ed40bcf1bfef39beb
		{ &Z_Construct_UFunction_UTclViewer_GetId_YouTube, "GetId_YouTube" }, // 51d3486400e8b961e60bc95f1842d7dd3f6ee2da
		{ &Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch, "GetOfflineImageUrl_Twitch" }, // 65c49218684b284d0dd7d6ea72863dc6669b3110
		{ &Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch, "GetProfileImageUrl_Twitch" }, // 9fa21addcefcb8c245d01ae582e93b0a5170a105
		{ &Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube, "GetProfileImageUrl_YouTube" }, // 66e28c128d6d12bc2a277f71f7379b6453244e92
		{ &Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick, "GetProfilePicture_Kick" }, // 9e3ab00565b9eb071ed0effa3af485fde1e9a818
		{ &Z_Construct_UFunction_UTclViewer_GetProperty_Bool, "GetProperty_Bool" }, // f635b107992a52da171eaba0df228d27788aa7a8
		{ &Z_Construct_UFunction_UTclViewer_GetProperty_Float, "GetProperty_Float" }, // 92f8784fe71db4bbbc9933b706c22b5177c21e60
		{ &Z_Construct_UFunction_UTclViewer_GetProperty_Int, "GetProperty_Int" }, // 2a82853cc15fa4a48ed51b3a22f6454cc75f9b52
		{ &Z_Construct_UFunction_UTclViewer_GetProperty_String, "GetProperty_String" }, // 8b33b728c58167ecd09203de0a51b3b6c721c96c
		{ &Z_Construct_UFunction_UTclViewer_GetPropertyType, "GetPropertyType" }, // 2f759b11d520db4bf2b6d8659717147076c30247
		{ &Z_Construct_UFunction_UTclViewer_GetStanding_Twitch, "GetStanding_Twitch" }, // 1aa2ee44e56271895592de01f71c6a101ac3a8de
		{ &Z_Construct_UFunction_UTclViewer_GetType_Twitch, "GetType_Twitch" }, // b251ecaaec3f118b4a8103b2ff6e1ccae0fc82ca
		{ &Z_Construct_UFunction_UTclViewer_GetUpdatedAt, "GetUpdatedAt" }, // e2b18b63ec8b1942d07e20d9092827fcdb6846b9
		{ &Z_Construct_UFunction_UTclViewer_GetUserName, "GetUserName" }, // 95b5e159988f802ef9303c46460231157fb59c95
		{ &Z_Construct_UFunction_UTclViewer_GetUserName_Kick, "GetUserName_Kick" }, // bc4e77a22b0970c70b6aa84e8265f4804fc28f20
		{ &Z_Construct_UFunction_UTclViewer_GetUserName_Twitch, "GetUserName_Twitch" }, // 5dafdf25364c3ae977f66b2633a3c8fd6a55a050
		{ &Z_Construct_UFunction_UTclViewer_GetViewerId, "GetViewerId" }, // d1fd7a6419c8003fe10de30a823814c05a80a5c8
		{ &Z_Construct_UFunction_UTclViewer_HasBadge_Kick, "HasBadge_Kick" }, // e8e88aa552e09bb28f5f9d0b549e16ae5cc9b91f
		{ &Z_Construct_UFunction_UTclViewer_HasBadge_Twitch, "HasBadge_Twitch" }, // 99c8b6497de72aa8613860f6f8d61a6d6c333660
		{ &Z_Construct_UFunction_UTclViewer_HasKickData, "HasKickData" }, // 3e91afb618c83d53f8408e5f55e26c5e197ad950
		{ &Z_Construct_UFunction_UTclViewer_HasTwitchData, "HasTwitchData" }, // a4196e1316875d5e9095b279ed57a1a8e8df9adf
		{ &Z_Construct_UFunction_UTclViewer_HasYouTubeData, "HasYouTubeData" }, // 38548d366a4beaec3d68ef5dfd98695b4a408877
		{ &Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick, "IsAnonymous_Kick" }, // 800417016494f6c582f9c5dd9a73be4141c7629c
		{ &Z_Construct_UFunction_UTclViewer_IsBanned_Twitch, "IsBanned_Twitch" }, // fd7018b70e0ca7d76934e3a92136361dbd94f852
		{ &Z_Construct_UFunction_UTclViewer_IsBroadcaster, "IsBroadcaster" }, // 791fe41718e0f6b26657958653e341eac8c4ab7e
		{ &Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick, "IsBroadcaster_Kick" }, // 6e7c4bfb34986f2f417277998f4a793eb11a02f8
		{ &Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch, "IsBroadcaster_Twitch" }, // 54f1e33380f9f39aa35f3893d9ad59d54544c9cb
		{ &Z_Construct_UFunction_UTclViewer_IsFollower_Twitch, "IsFollower_Twitch" }, // 651f5fd94d893c431840fe36269134dc36efa85f
		{ &Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch, "IsKnownBot_Twitch" }, // 7cf4f04f66374f279964e857c66c8b2077e3b25e
		{ &Z_Construct_UFunction_UTclViewer_IsModerator, "IsModerator" }, // 1a9bc7cf2f4f9718c01acaf3ea9e62b7554a30b1
		{ &Z_Construct_UFunction_UTclViewer_IsModerator_Kick, "IsModerator_Kick" }, // d8b3bcdf1b9c8a121a253ea89020b562ba5198de
		{ &Z_Construct_UFunction_UTclViewer_IsModerator_Twitch, "IsModerator_Twitch" }, // 36437949e814e97354dbc57ed52abb6158fbbc26
		{ &Z_Construct_UFunction_UTclViewer_IsModerator_YouTube, "IsModerator_YouTube" }, // 6c48c2ac7020100a6c347f7d5ee251c0c0248af4
		{ &Z_Construct_UFunction_UTclViewer_IsSubscriber, "IsSubscriber" }, // 6d896395c22e0212d5fa29976f79c60a0ad3875f
		{ &Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick, "IsSubscriber_Kick" }, // 7058ee5d5952649ee493c5f121028b2287dada35
		{ &Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch, "IsSubscriber_Twitch" }, // d707572233789a4838f6ea546835486c95e5f067
		{ &Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube, "IsSubscriber_YouTube" }, // 39c87ad2f9f6f9ba050a24c3c6567ad0d8e3a70c
		{ &Z_Construct_UFunction_UTclViewer_IsVerified_Kick, "IsVerified_Kick" }, // 52f24b230a674ed55abcb11ab413978bdc563abf
		{ &Z_Construct_UFunction_UTclViewer_IsVerified_YouTube, "IsVerified_YouTube" }, // 88b4a30232e5b10d04133250937e986eb1f2f920
		{ &Z_Construct_UFunction_UTclViewer_IsVip, "IsVip" }, // c336feb6e480b8856acc7446b446b7232b89c9ae
		{ &Z_Construct_UFunction_UTclViewer_IsVip_Kick, "IsVip_Kick" }, // 91246243e4d3bb4fb537f6bc10b88d2fef8e9b33
		{ &Z_Construct_UFunction_UTclViewer_IsVip_Twitch, "IsVip_Twitch" }, // b059121b23a0f1f3504e319d708a97766d9513d8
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
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h__Script_Tentacle_Statics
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
		{ Z_Construct_UClass_UTclViewer, TEXT("UTclViewer"), &Z_Registration_Info_UClass_UTclViewer, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclViewer), 555531779U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h__Script_Tentacle_2ab77a662b0368d7ba46dafa6a5481697f3f67d1{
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
