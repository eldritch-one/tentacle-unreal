// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle_ViewerProperties.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacle_ViewerProperties() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclOrderDirection(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclViewerPropertyType(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_ViewerProperties(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclViewer(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyCollection(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyDefinition(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_ViewerProperties(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FOnInitialLoadComplete ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnInitialLoadComplete constinit property declarations ****************
// ********** End Delegate FOnInitialLoadComplete constinit property declarations ******************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnInitialLoadComplete__DelegateSignature", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnInitialLoadComplete **************************************************

// ********** Begin Delegate FOnCollectionsRefreshed ***********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnCollectionsRefreshed constinit property declarations ***************
// ********** End Delegate FOnCollectionsRefreshed constinit property declarations *****************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnCollectionsRefreshed__DelegateSignature", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnCollectionsRefreshed *************************************************

// ********** Begin Delegate FOnFetchViewersByPropertyComplete *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms
	{
		const UTclViewerPropertyCollection* Collection;
		TArray<UTclViewer*> Viewers;
		FString PropertyName;
		ETclViewerPropertyType PropertyType;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Collection_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Viewers_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnFetchViewersByPropertyComplete constinit property declarations *****
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Collection;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewers_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Viewers;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FBytePropertyParams NewProp_PropertyType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_PropertyType;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnFetchViewersByPropertyComplete constinit property declarations *******
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnFetchViewersByPropertyComplete Property Definitions ****************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Collection = { "Collection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms, Collection), Z_Construct_UClass_UTclViewerPropertyCollection, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Collection_MetaData), NewProp_Collection_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewers_Inner = { "Viewers", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Viewers = { "Viewers", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms, Viewers), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewers_MetaData), NewProp_Viewers_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_PropertyType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_PropertyType = { "PropertyType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms, PropertyType), Z_Construct_UEnum_Tentacle_ETclViewerPropertyType, METADATA_PARAMS(0, nullptr) }; // d55ec43e86983730e2a82d51bcf9195ea6f13057
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Collection,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewers_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewers,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyType,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnFetchViewersByPropertyComplete Property Definitions ******************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnFetchViewersByPropertyComplete__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnFetchViewersByPropertyComplete ***************************************

// ********** Begin Delegate FOnViewerPropertyUpdated **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms
	{
		const UTclViewerPropertyCollection* Collection;
		const UTclViewer* Viewer;
		FString PropertyName;
		ETclViewerPropertyType PropertyType;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Collection_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Viewer_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnViewerPropertyUpdated constinit property declarations **************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Collection;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FBytePropertyParams NewProp_PropertyType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_PropertyType;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnViewerPropertyUpdated constinit property declarations ****************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnViewerPropertyUpdated Property Definitions *************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Collection = { "Collection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms, Collection), Z_Construct_UClass_UTclViewerPropertyCollection, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Collection_MetaData), NewProp_Collection_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewer_MetaData), NewProp_Viewer_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_PropertyType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_PropertyType = { "PropertyType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms, PropertyType), Z_Construct_UEnum_Tentacle_ETclViewerPropertyType, METADATA_PARAMS(0, nullptr) }; // d55ec43e86983730e2a82d51bcf9195ea6f13057
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Collection,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyType,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnViewerPropertyUpdated Property Definitions ***************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnViewerPropertyUpdated__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnViewerPropertyUpdated ************************************************

// ********** Begin Delegate FOnResetCollectionValuesComplete **************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms
	{
		const UTclViewerPropertyCollection* Collection;
		bool bSuccess;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Collection_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnResetCollectionValuesComplete constinit property declarations ******
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Collection;
	static void NewProp_bSuccess_SetBit(void* Obj)
	{
		((Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms*)Obj)->bSuccess = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnResetCollectionValuesComplete constinit property declarations ********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnResetCollectionValuesComplete Property Definitions *****************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Collection = { "Collection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms, Collection), Z_Construct_UClass_UTclViewerPropertyCollection, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Collection_MetaData), NewProp_Collection_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms), &UHT_STATICS::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Collection,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bSuccess,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnResetCollectionValuesComplete Property Definitions *******************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnResetCollectionValuesComplete__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnResetCollectionValuesComplete ****************************************

// ********** Begin Delegate FOnResetPropertyValuesComplete ****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms
	{
		const UTclViewerPropertyCollection* Collection;
		FString PropertyName;
		bool bSuccess;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Collection_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnResetPropertyValuesComplete constinit property declarations ********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Collection;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static void NewProp_bSuccess_SetBit(void* Obj)
	{
		((Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms*)Obj)->bSuccess = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnResetPropertyValuesComplete constinit property declarations **********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnResetPropertyValuesComplete Property Definitions *******************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Collection = { "Collection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms, Collection), Z_Construct_UClass_UTclViewerPropertyCollection, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Collection_MetaData), NewProp_Collection_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms), &UHT_STATICS::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Collection,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bSuccess,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnResetPropertyValuesComplete Property Definitions *********************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnResetPropertyValuesComplete__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnResetPropertyValuesComplete ******************************************

// ********** Begin Class UTentacle_ViewerProperties Function FetchViewersByDefinition *************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics
struct UHT_STATICS
{
	struct Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms
	{
		FString CollectionName;
		FString PropertyName;
		ETclViewerPropertyType PropertyType;
		ETclOrderDirection OrderDirection;
		int32 Take;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function FetchViewersByDefinition constinit property declarations **************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FBytePropertyParams NewProp_PropertyType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_PropertyType;
	static const UECodeGen_Private::FBytePropertyParams NewProp_OrderDirection_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_OrderDirection;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Take;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FetchViewersByDefinition constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FetchViewersByDefinition Property Definitions *************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_PropertyType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_PropertyType = { "PropertyType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms, PropertyType), Z_Construct_UEnum_Tentacle_ETclViewerPropertyType, METADATA_PARAMS(0, nullptr) }; // d55ec43e86983730e2a82d51bcf9195ea6f13057
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_OrderDirection_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_OrderDirection = { "OrderDirection", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms, OrderDirection), Z_Construct_UEnum_Tentacle_ETclOrderDirection, METADATA_PARAMS(0, nullptr) }; // 4cc8fc542436694059a38e71bcbbab65576d06fb
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Take = { "Take", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms, Take), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyType,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OrderDirection_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OrderDirection,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Take,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function FetchViewersByDefinition Property Definitions ***************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "FetchViewersByDefinition", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacle_ViewerProperties::execFetchViewersByDefinition)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_ENUM(ETclViewerPropertyType,Z_Param_PropertyType);
	P_GET_ENUM(ETclOrderDirection,Z_Param_OrderDirection);
	P_GET_PROPERTY(FIntProperty,Z_Param_Take);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FetchViewersByDefinition(Z_Param_CollectionName,Z_Param_PropertyName,ETclViewerPropertyType(Z_Param_PropertyType),ETclOrderDirection(Z_Param_OrderDirection),Z_Param_Take);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function FetchViewersByDefinition ***************

// ********** Begin Class UTentacle_ViewerProperties Function FindCollectionById *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics
struct UHT_STATICS
{
	struct Tentacle_ViewerProperties_eventFindCollectionById_Parms
	{
		FString Id;
		bool Found;
		UTclViewerPropertyCollection* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function FindCollectionById constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static void NewProp_Found_SetBit(void* Obj)
	{
		((Tentacle_ViewerProperties_eventFindCollectionById_Parms*)Obj)->Found = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FindCollectionById constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FindCollectionById Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFindCollectionById_Parms, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_Found = { "Found", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventFindCollectionById_Parms), &UHT_STATICS::NewProp_Found_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFindCollectionById_Parms, ReturnValue), Z_Construct_UClass_UTclViewerPropertyCollection, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Found,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function FindCollectionById Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "FindCollectionById", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_ViewerProperties_eventFindCollectionById_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_ViewerProperties_eventFindCollectionById_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacle_ViewerProperties::execFindCollectionById)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Id);
	P_GET_UBOOL_REF(Z_Param_Out_Found);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclViewerPropertyCollection**)Z_Param__Result=P_THIS->FindCollectionById(Z_Param_Id,Z_Param_Out_Found);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function FindCollectionById *********************

// ********** Begin Class UTentacle_ViewerProperties Function FindCollectionByName *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics
struct UHT_STATICS
{
	struct Tentacle_ViewerProperties_eventFindCollectionByName_Parms
	{
		FString Name;
		bool Found;
		bool bCaseSensitive;
		UTclViewerPropertyCollection* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function FindCollectionByName constinit property declarations ******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static void NewProp_Found_SetBit(void* Obj)
	{
		((Tentacle_ViewerProperties_eventFindCollectionByName_Parms*)Obj)->Found = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((Tentacle_ViewerProperties_eventFindCollectionByName_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FindCollectionByName constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FindCollectionByName Property Definitions *****************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFindCollectionByName_Parms, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_Found = { "Found", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventFindCollectionByName_Parms), &UHT_STATICS::NewProp_Found_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventFindCollectionByName_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFindCollectionByName_Parms, ReturnValue), Z_Construct_UClass_UTclViewerPropertyCollection, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Found,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function FindCollectionByName Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "FindCollectionByName", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_ViewerProperties_eventFindCollectionByName_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_ViewerProperties_eventFindCollectionByName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacle_ViewerProperties::execFindCollectionByName)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Name);
	P_GET_UBOOL_REF(Z_Param_Out_Found);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclViewerPropertyCollection**)Z_Param__Result=P_THIS->FindCollectionByName(Z_Param_Name,Z_Param_Out_Found,Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function FindCollectionByName *******************

// ********** Begin Class UTentacle_ViewerProperties Function HandleViewerAdded ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics
struct UHT_STATICS
{
	struct Tentacle_ViewerProperties_eventHandleViewerAdded_Parms
	{
		const UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Viewer_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleViewerAdded constinit property declarations *********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleViewerAdded constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleViewerAdded Property Definitions ********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventHandleViewerAdded_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewer_MetaData), NewProp_Viewer_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleViewerAdded Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "HandleViewerAdded", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_ViewerProperties_eventHandleViewerAdded_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_ViewerProperties_eventHandleViewerAdded_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacle_ViewerProperties::execHandleViewerAdded)
{
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleViewerAdded(Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function HandleViewerAdded **********************

// ********** Begin Class UTentacle_ViewerProperties Function ResetCollectionValues ****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics
struct UHT_STATICS
{
	struct Tentacle_ViewerProperties_eventResetCollectionValues_Parms
	{
		FString CollectionName;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "/** Reset a collection: delete every per-viewer override across all of the\n\x09 *  collection's definitions, reverting every viewer to each definition's\n\x09 *  default value. Definitions and their default values are left untouched.\n\x09 *  On success every locally cached viewer reverts immediately (firing\n\x09 *  OnViewerPropertyUpdated per changed value); OnResetCollectionValuesComplete\n\x09 *  then fires exactly once with the outcome. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "Reset a collection: delete every per-viewer override across all of the\ncollection's definitions, reverting every viewer to each definition's\ndefault value. Definitions and their default values are left untouched.\nOn success every locally cached viewer reverts immediately (firing\nOnViewerPropertyUpdated per changed value); OnResetCollectionValuesComplete\nthen fires exactly once with the outcome." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ResetCollectionValues constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ResetCollectionValues constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ResetCollectionValues Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventResetCollectionValues_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CollectionName,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ResetCollectionValues Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "ResetCollectionValues", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_ViewerProperties_eventResetCollectionValues_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_ViewerProperties_eventResetCollectionValues_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacle_ViewerProperties::execResetCollectionValues)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ResetCollectionValues(Z_Param_CollectionName);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function ResetCollectionValues ******************

// ********** Begin Class UTentacle_ViewerProperties Function ResetPropertyValues ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics
struct UHT_STATICS
{
	struct Tentacle_ViewerProperties_eventResetPropertyValues_Parms
	{
		FString CollectionName;
		FString PropertyName;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "/** Reset a single property: delete every per-viewer override for the named\n\x09 *  property in the collection, reverting every viewer to the property's\n\x09 *  default value. The property definition, its default value, and the\n\x09 *  collection's other properties are left untouched. On success every\n\x09 *  locally cached viewer reverts immediately (firing OnViewerPropertyUpdated\n\x09 *  per changed value); OnResetPropertyValuesComplete then fires exactly once\n\x09 *  with the outcome. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "Reset a single property: delete every per-viewer override for the named\nproperty in the collection, reverting every viewer to the property's\ndefault value. The property definition, its default value, and the\ncollection's other properties are left untouched. On success every\nlocally cached viewer reverts immediately (firing OnViewerPropertyUpdated\nper changed value); OnResetPropertyValuesComplete then fires exactly once\nwith the outcome." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ResetPropertyValues constinit property declarations *******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ResetPropertyValues constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ResetPropertyValues Property Definitions ******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventResetPropertyValues_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventResetPropertyValues_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PropertyName,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ResetPropertyValues Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "ResetPropertyValues", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_ViewerProperties_eventResetPropertyValues_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_ViewerProperties_eventResetPropertyValues_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacle_ViewerProperties::execResetPropertyValues)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ResetPropertyValues(Z_Param_CollectionName,Z_Param_PropertyName);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function ResetPropertyValues ********************

// ********** Begin Class UTentacle_ViewerProperties ***********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTentacle_ViewerProperties_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "IncludePath", "Base/Tentacle_ViewerProperties.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnInitialLoadComplete_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnCollectionsRefreshed_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnFetchViewersByPropertyComplete_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnViewerPropertyUpdated_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnResetCollectionValuesComplete_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnResetPropertyValuesComplete_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Collections_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "// --- Collections + Definitions registry ---\n" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "--- Collections + Definitions registry ---" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefinitionsById_MetaData[] = {
		{ "Comment", "/** definitionId -> definition metadata (name, type, default). Populated from\n\x09 *  the registry alongside Collections so both become available together. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "definitionId -> definition metadata (name, type, default). Populated from\nthe registry alongside Collections so both become available together." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsInitialLoadComplete_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTentacle_ViewerProperties constinit property declarations ***************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnInitialLoadComplete;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnCollectionsRefreshed;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnFetchViewersByPropertyComplete;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnViewerPropertyUpdated;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnResetCollectionValuesComplete;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnResetPropertyValuesComplete;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Collections_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Collections;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DefinitionsById_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DefinitionsById_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_DefinitionsById;
	static void NewProp_bIsInitialLoadComplete_SetBit(void* Obj)
	{
		((UTentacle_ViewerProperties*)Obj)->bIsInitialLoadComplete = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsInitialLoadComplete;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTentacle_ViewerProperties constinit property declarations *****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("FetchViewersByDefinition"), .Pointer = &UTentacle_ViewerProperties::execFetchViewersByDefinition },
		{ .NameUTF8 = UTF8TEXT("FindCollectionById"), .Pointer = &UTentacle_ViewerProperties::execFindCollectionById },
		{ .NameUTF8 = UTF8TEXT("FindCollectionByName"), .Pointer = &UTentacle_ViewerProperties::execFindCollectionByName },
		{ .NameUTF8 = UTF8TEXT("HandleViewerAdded"), .Pointer = &UTentacle_ViewerProperties::execHandleViewerAdded },
		{ .NameUTF8 = UTF8TEXT("ResetCollectionValues"), .Pointer = &UTentacle_ViewerProperties::execResetCollectionValues },
		{ .NameUTF8 = UTF8TEXT("ResetPropertyValues"), .Pointer = &UTentacle_ViewerProperties::execResetPropertyValues },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition, "FetchViewersByDefinition" }, // d2a91144718f8af14f01406dd423179882783b84
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById, "FindCollectionById" }, // 74c1c589f1ea9ad77020a5f837a403251ae43782
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName, "FindCollectionByName" }, // 2be31969c1f7f83d72fd77c3ba10791aca05ec96
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded, "HandleViewerAdded" }, // b414e6212a57a7e8be0cb261de762bf3f6f26891
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature, "OnCollectionsRefreshed__DelegateSignature" }, // b64e1da0b38769de6023f2ac4bd0dfb87db13f88
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature, "OnFetchViewersByPropertyComplete__DelegateSignature" }, // 6bfc16558e8e8d95e0e59f6f32b395c4812a2a4b
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature, "OnInitialLoadComplete__DelegateSignature" }, // dfcb6d5ed71325eb41a531660103bdd7882c3481
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature, "OnResetCollectionValuesComplete__DelegateSignature" }, // 9fa52e156089efc65f751e4906f2acd72bcf43de
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature, "OnResetPropertyValuesComplete__DelegateSignature" }, // 643eae7242434069c668cce9175909469d11efd4
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature, "OnViewerPropertyUpdated__DelegateSignature" }, // e5547d309da83d6c6fa25512941fd33917c3ce7c
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues, "ResetCollectionValues" }, // c9a611183869fb8c86bbf257c9d1a4236774dc34
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues, "ResetPropertyValues" }, // af67035e84f85dcb5673958c99c7385b1f711d11
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_ViewerProperties>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTentacle_ViewerProperties Property Definitions **************************
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnInitialLoadComplete = { "OnInitialLoadComplete", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnInitialLoadComplete), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnInitialLoadComplete_MetaData), NewProp_OnInitialLoadComplete_MetaData) }; // dfcb6d5ed71325eb41a531660103bdd7882c3481
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnCollectionsRefreshed = { "OnCollectionsRefreshed", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnCollectionsRefreshed), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnCollectionsRefreshed_MetaData), NewProp_OnCollectionsRefreshed_MetaData) }; // b64e1da0b38769de6023f2ac4bd0dfb87db13f88
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnFetchViewersByPropertyComplete = { "OnFetchViewersByPropertyComplete", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnFetchViewersByPropertyComplete), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnFetchViewersByPropertyComplete_MetaData), NewProp_OnFetchViewersByPropertyComplete_MetaData) }; // 6bfc16558e8e8d95e0e59f6f32b395c4812a2a4b
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnViewerPropertyUpdated = { "OnViewerPropertyUpdated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnViewerPropertyUpdated), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnViewerPropertyUpdated_MetaData), NewProp_OnViewerPropertyUpdated_MetaData) }; // e5547d309da83d6c6fa25512941fd33917c3ce7c
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnResetCollectionValuesComplete = { "OnResetCollectionValuesComplete", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnResetCollectionValuesComplete), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnResetCollectionValuesComplete_MetaData), NewProp_OnResetCollectionValuesComplete_MetaData) }; // 9fa52e156089efc65f751e4906f2acd72bcf43de
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnResetPropertyValuesComplete = { "OnResetPropertyValuesComplete", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnResetPropertyValuesComplete), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnResetPropertyValuesComplete_MetaData), NewProp_OnResetPropertyValuesComplete_MetaData) }; // 643eae7242434069c668cce9175909469d11efd4
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Collections_Inner = { "Collections", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclViewerPropertyCollection, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Collections = { "Collections", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, Collections), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Collections_MetaData), NewProp_Collections_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_DefinitionsById_ValueProp = { "DefinitionsById", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 1, Z_Construct_UClass_UTclViewerPropertyDefinition, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_DefinitionsById_Key_KeyProp = { "DefinitionsById_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_DefinitionsById = { "DefinitionsById", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, DefinitionsById), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefinitionsById_MetaData), NewProp_DefinitionsById_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsInitialLoadComplete = { "bIsInitialLoadComplete", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTentacle_ViewerProperties), &UHT_STATICS::NewProp_bIsInitialLoadComplete_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsInitialLoadComplete_MetaData), NewProp_bIsInitialLoadComplete_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnInitialLoadComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnCollectionsRefreshed,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnFetchViewersByPropertyComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnViewerPropertyUpdated,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnResetCollectionValuesComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnResetPropertyValuesComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Collections_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Collections,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DefinitionsById_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DefinitionsById_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DefinitionsById,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsInitialLoadComplete,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTentacle_ViewerProperties Property Definitions ****************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UActorComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTentacle_ViewerProperties,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTentacle_ViewerProperties_StaticRegisterNativesUTentacle_ViewerProperties()
{
	UClass* Class = UTentacle_ViewerProperties::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacle_ViewerProperties;
UClass* Z_Construct_UClass_UTentacle_ViewerProperties(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTentacle_ViewerProperties;
		if (!Z_Registration_Info_UClass_UTentacle_ViewerProperties.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("Tentacle_ViewerProperties"),
				Z_Registration_Info_UClass_UTentacle_ViewerProperties.InnerSingleton,
				UTentacle_ViewerProperties_StaticRegisterNativesUTentacle_ViewerProperties,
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
		return Z_Registration_Info_UClass_UTentacle_ViewerProperties.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTentacle_ViewerProperties.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_ViewerProperties.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacle_ViewerProperties.OuterSingleton;
}
#undef UHT_STATICS
UTentacle_ViewerProperties::UTentacle_ViewerProperties(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacle_ViewerProperties);
UTentacle_ViewerProperties::~UTentacle_ViewerProperties() {}
// ********** End Class UTentacle_ViewerProperties *************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_ViewerProperties, TEXT("UTentacle_ViewerProperties"), &Z_Registration_Info_UClass_UTentacle_ViewerProperties, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_ViewerProperties), 1924473882U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h__Script_Tentacle_5d148c1010249b7c21191bf953f5d0d7e9902c23{
	TEXT("/Script/Tentacle"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
