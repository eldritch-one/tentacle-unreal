// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle_ViewerProperties.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacle_ViewerProperties() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewer_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyDefinition_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_ViewerProperties();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_ViewerProperties_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclOrderDirection();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclViewerPropertyType();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FOnInitialLoadComplete ************************************************
struct Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnInitialLoadComplete constinit property declarations ****************
// ********** End Delegate FOnInitialLoadComplete constinit property declarations ******************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnInitialLoadComplete__DelegateSignature", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_ViewerProperties::FOnInitialLoadComplete_DelegateWrapper(const FMulticastScriptDelegate& OnInitialLoadComplete)
{
	OnInitialLoadComplete.ProcessMulticastDelegate<UObject>(NULL);
}
// ********** End Delegate FOnInitialLoadComplete **************************************************

// ********** Begin Delegate FOnCollectionsRefreshed ***********************************************
struct Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnCollectionsRefreshed constinit property declarations ***************
// ********** End Delegate FOnCollectionsRefreshed constinit property declarations *****************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnCollectionsRefreshed__DelegateSignature", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_ViewerProperties::FOnCollectionsRefreshed_DelegateWrapper(const FMulticastScriptDelegate& OnCollectionsRefreshed)
{
	OnCollectionsRefreshed.ProcessMulticastDelegate<UObject>(NULL);
}
// ********** End Delegate FOnCollectionsRefreshed *************************************************

// ********** Begin Delegate FOnFetchViewersByPropertyComplete *************************************
struct Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics
{
	struct Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms
	{
		const UTclViewerPropertyCollection* Collection;
		TArray<UTclViewer*> Viewers;
		FString PropertyName;
		ETclViewerPropertyType PropertyType;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Collection = { "Collection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms, Collection), Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Collection_MetaData), NewProp_Collection_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Viewers_Inner = { "Viewers", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Viewers = { "Viewers", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms, Viewers), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewers_MetaData), NewProp_Viewers_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_PropertyType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_PropertyType = { "PropertyType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms, PropertyType), Z_Construct_UEnum_Tentacle_ETclViewerPropertyType, METADATA_PARAMS(0, nullptr) }; // 3935435246
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Collection,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Viewers_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Viewers,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_PropertyType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_PropertyType,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnFetchViewersByPropertyComplete Property Definitions ******************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnFetchViewersByPropertyComplete__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_ViewerProperties::FOnFetchViewersByPropertyComplete_DelegateWrapper(const FMulticastScriptDelegate& OnFetchViewersByPropertyComplete, const UTclViewerPropertyCollection* Collection, TArray<UTclViewer*> const& Viewers, const FString& PropertyName, ETclViewerPropertyType PropertyType)
{
	struct Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms
	{
		const UTclViewerPropertyCollection* Collection;
		TArray<UTclViewer*> Viewers;
		FString PropertyName;
		ETclViewerPropertyType PropertyType;
	};
	Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms Parms;
	Parms.Collection=Collection;
	Parms.Viewers=Viewers;
	Parms.PropertyName=PropertyName;
	Parms.PropertyType=PropertyType;
	OnFetchViewersByPropertyComplete.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnFetchViewersByPropertyComplete ***************************************

// ********** Begin Delegate FOnViewerPropertyUpdated **********************************************
struct Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics
{
	struct Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms
	{
		const UTclViewerPropertyCollection* Collection;
		const UTclViewer* Viewer;
		FString PropertyName;
		ETclViewerPropertyType PropertyType;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_Collection = { "Collection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms, Collection), Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Collection_MetaData), NewProp_Collection_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewer_MetaData), NewProp_Viewer_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_PropertyType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_PropertyType = { "PropertyType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms, PropertyType), Z_Construct_UEnum_Tentacle_ETclViewerPropertyType, METADATA_PARAMS(0, nullptr) }; // 3935435246
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_Collection,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_Viewer,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_PropertyType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_PropertyType,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnViewerPropertyUpdated Property Definitions ***************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnViewerPropertyUpdated__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_ViewerProperties::FOnViewerPropertyUpdated_DelegateWrapper(const FMulticastScriptDelegate& OnViewerPropertyUpdated, const UTclViewerPropertyCollection* Collection, const UTclViewer* Viewer, const FString& PropertyName, ETclViewerPropertyType PropertyType)
{
	struct Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms
	{
		const UTclViewerPropertyCollection* Collection;
		const UTclViewer* Viewer;
		FString PropertyName;
		ETclViewerPropertyType PropertyType;
	};
	Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms Parms;
	Parms.Collection=Collection;
	Parms.Viewer=Viewer;
	Parms.PropertyName=PropertyName;
	Parms.PropertyType=PropertyType;
	OnViewerPropertyUpdated.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnViewerPropertyUpdated ************************************************

// ********** Begin Delegate FOnResetCollectionValuesComplete **************************************
struct Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics
{
	struct Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms
	{
		const UTclViewerPropertyCollection* Collection;
		bool bSuccess;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Collection_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnResetCollectionValuesComplete constinit property declarations ******
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Collection;
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnResetCollectionValuesComplete constinit property declarations ********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnResetCollectionValuesComplete Property Definitions *****************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::NewProp_Collection = { "Collection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms, Collection), Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Collection_MetaData), NewProp_Collection_MetaData) };
void Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms), &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::NewProp_Collection,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::NewProp_bSuccess,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnResetCollectionValuesComplete Property Definitions *******************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnResetCollectionValuesComplete__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_ViewerProperties::FOnResetCollectionValuesComplete_DelegateWrapper(const FMulticastScriptDelegate& OnResetCollectionValuesComplete, const UTclViewerPropertyCollection* Collection, bool bSuccess)
{
	struct Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms
	{
		const UTclViewerPropertyCollection* Collection;
		bool bSuccess;
	};
	Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms Parms;
	Parms.Collection=Collection;
	Parms.bSuccess=bSuccess ? true : false;
	OnResetCollectionValuesComplete.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnResetCollectionValuesComplete ****************************************

// ********** Begin Delegate FOnResetPropertyValuesComplete ****************************************
struct Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics
{
	struct Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms
	{
		const UTclViewerPropertyCollection* Collection;
		FString PropertyName;
		bool bSuccess;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnResetPropertyValuesComplete constinit property declarations **********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnResetPropertyValuesComplete Property Definitions *******************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::NewProp_Collection = { "Collection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms, Collection), Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Collection_MetaData), NewProp_Collection_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
void Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms), &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::NewProp_Collection,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::NewProp_bSuccess,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnResetPropertyValuesComplete Property Definitions *********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnResetPropertyValuesComplete__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_ViewerProperties::FOnResetPropertyValuesComplete_DelegateWrapper(const FMulticastScriptDelegate& OnResetPropertyValuesComplete, const UTclViewerPropertyCollection* Collection, const FString& PropertyName, bool bSuccess)
{
	struct Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms
	{
		const UTclViewerPropertyCollection* Collection;
		FString PropertyName;
		bool bSuccess;
	};
	Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms Parms;
	Parms.Collection=Collection;
	Parms.PropertyName=PropertyName;
	Parms.bSuccess=bSuccess ? true : false;
	OnResetPropertyValuesComplete.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnResetPropertyValuesComplete ******************************************

// ********** Begin Class UTentacle_ViewerProperties Function CreateCollection *********************
struct Z_Construct_UFunction_UTentacle_ViewerProperties_CreateCollection_Statics
{
	struct Tentacle_ViewerProperties_eventCreateCollection_Parms
	{
		FString CollectionName;
		FScriptDelegate OnComplete;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "/**\n\x09 * Create a collection. Configuring viewer properties in Tentacle and shipping\n\x09 * its export is the easier way to give a game the properties it needs; this\n\x09 * is for ones the game decides on as it runs. On Complete runs once with\n\x09 * Success, Name Taken when another collection has the name, or Failed (the\n\x09 * reason is logged).\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "Create a collection. Configuring viewer properties in Tentacle and shipping\nits export is the easier way to give a game the properties it needs; this\nis for ones the game decides on as it runs. On Complete runs once with\nSuccess, Name Taken when another collection has the name, or Failed (the\nreason is logged)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CreateCollection constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CreateCollection constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CreateCollection Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateCollection_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventCreateCollection_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateCollection_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventCreateCollection_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2415240509
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_CreateCollection_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateCollection_Statics::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateCollection_Statics::NewProp_OnComplete,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateCollection_Statics::PropPointers) < 2048);
// ********** End Function CreateCollection Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateCollection_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "CreateCollection", 	Z_Construct_UFunction_UTentacle_ViewerProperties_CreateCollection_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateCollection_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateCollection_Statics::Tentacle_ViewerProperties_eventCreateCollection_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateCollection_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_CreateCollection_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateCollection_Statics::Tentacle_ViewerProperties_eventCreateCollection_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_CreateCollection()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_CreateCollection_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_ViewerProperties::execCreateCollection)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CreateCollection(Z_Param_CollectionName,FTclOnDefinitionComplete(Z_Param_Out_OnComplete));
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function CreateCollection ***********************

// ********** Begin Class UTentacle_ViewerProperties Function CreateProperty_Bool ******************
struct Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics
{
	struct Tentacle_ViewerProperties_eventCreateProperty_Bool_Parms
	{
		FString CollectionName;
		FString PropertyName;
		bool DefaultValue;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "/** Create a boolean property in a collection; see Create Property (Int). */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "Create a boolean property in a collection; see Create Property (Int)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CreateProperty_Bool constinit property declarations *******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static void NewProp_DefaultValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_DefaultValue;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CreateProperty_Bool constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CreateProperty_Bool Property Definitions ******************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventCreateProperty_Bool_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventCreateProperty_Bool_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
void Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::NewProp_DefaultValue_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventCreateProperty_Bool_Parms*)Obj)->DefaultValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::NewProp_DefaultValue = { "DefaultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventCreateProperty_Bool_Parms), &Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::NewProp_DefaultValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventCreateProperty_Bool_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2415240509
void Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventCreateProperty_Bool_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventCreateProperty_Bool_Parms), &Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::NewProp_DefaultValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::PropPointers) < 2048);
// ********** End Function CreateProperty_Bool Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "CreateProperty_Bool", 	Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::Tentacle_ViewerProperties_eventCreateProperty_Bool_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::Tentacle_ViewerProperties_eventCreateProperty_Bool_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_ViewerProperties::execCreateProperty_Bool)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_UBOOL(Z_Param_DefaultValue);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CreateProperty_Bool(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_DefaultValue,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function CreateProperty_Bool ********************

// ********** Begin Class UTentacle_ViewerProperties Function CreateProperty_Float *****************
struct Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics
{
	struct Tentacle_ViewerProperties_eventCreateProperty_Float_Parms
	{
		FString CollectionName;
		FString PropertyName;
		double DefaultValue;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "/** Create a floating-point property in a collection; see Create Property (Int). */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "Create a floating-point property in a collection; see Create Property (Int)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CreateProperty_Float constinit property declarations ******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_DefaultValue;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CreateProperty_Float constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CreateProperty_Float Property Definitions *****************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventCreateProperty_Float_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventCreateProperty_Float_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::NewProp_DefaultValue = { "DefaultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventCreateProperty_Float_Parms, DefaultValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventCreateProperty_Float_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2415240509
void Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventCreateProperty_Float_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventCreateProperty_Float_Parms), &Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::NewProp_DefaultValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::PropPointers) < 2048);
// ********** End Function CreateProperty_Float Property Definitions *******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "CreateProperty_Float", 	Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::Tentacle_ViewerProperties_eventCreateProperty_Float_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::Tentacle_ViewerProperties_eventCreateProperty_Float_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_ViewerProperties::execCreateProperty_Float)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_PROPERTY(FDoubleProperty,Z_Param_DefaultValue);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CreateProperty_Float(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_DefaultValue,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function CreateProperty_Float *******************

// ********** Begin Class UTentacle_ViewerProperties Function CreateProperty_Int *******************
struct Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics
{
	struct Tentacle_ViewerProperties_eventCreateProperty_Int_Parms
	{
		FString CollectionName;
		FString PropertyName;
		int64 DefaultValue;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "/**\n\x09 * Create a whole-number property in a collection, which every viewer has at\n\x09 * Default Value until a value of their own is written. On Complete runs once\n\x09 * with Success, Not Found when there is no such collection, Name Taken when\n\x09 * the collection already has a property by that name, or Failed.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "Create a whole-number property in a collection, which every viewer has at\nDefault Value until a value of their own is written. On Complete runs once\nwith Success, Not Found when there is no such collection, Name Taken when\nthe collection already has a property by that name, or Failed." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CreateProperty_Int constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_DefaultValue;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CreateProperty_Int constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CreateProperty_Int Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventCreateProperty_Int_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventCreateProperty_Int_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::NewProp_DefaultValue = { "DefaultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventCreateProperty_Int_Parms, DefaultValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventCreateProperty_Int_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2415240509
void Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventCreateProperty_Int_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventCreateProperty_Int_Parms), &Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::NewProp_DefaultValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::PropPointers) < 2048);
// ********** End Function CreateProperty_Int Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "CreateProperty_Int", 	Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::Tentacle_ViewerProperties_eventCreateProperty_Int_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::Tentacle_ViewerProperties_eventCreateProperty_Int_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_ViewerProperties::execCreateProperty_Int)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_PROPERTY(FInt64Property,Z_Param_DefaultValue);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CreateProperty_Int(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_DefaultValue,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function CreateProperty_Int *********************

// ********** Begin Class UTentacle_ViewerProperties Function CreateProperty_String ****************
struct Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics
{
	struct Tentacle_ViewerProperties_eventCreateProperty_String_Parms
	{
		FString CollectionName;
		FString PropertyName;
		FString DefaultValue;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "/** Create a string property in a collection; see Create Property (Int). */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "Create a string property in a collection; see Create Property (Int)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultValue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CreateProperty_String constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DefaultValue;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CreateProperty_String constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CreateProperty_String Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventCreateProperty_String_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventCreateProperty_String_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::NewProp_DefaultValue = { "DefaultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventCreateProperty_String_Parms, DefaultValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultValue_MetaData), NewProp_DefaultValue_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventCreateProperty_String_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2415240509
void Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventCreateProperty_String_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventCreateProperty_String_Parms), &Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::NewProp_DefaultValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::PropPointers) < 2048);
// ********** End Function CreateProperty_String Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "CreateProperty_String", 	Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::Tentacle_ViewerProperties_eventCreateProperty_String_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::Tentacle_ViewerProperties_eventCreateProperty_String_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_ViewerProperties::execCreateProperty_String)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_PROPERTY(FStrProperty,Z_Param_DefaultValue);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CreateProperty_String(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_DefaultValue,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function CreateProperty_String ******************

// ********** Begin Class UTentacle_ViewerProperties Function DeleteCollection *********************
struct Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics
{
	struct Tentacle_ViewerProperties_eventDeleteCollection_Parms
	{
		FString CollectionName;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "/**\n\x09 * Delete a collection, its properties, and every viewer's values for them.\n\x09 * On Complete runs once with Success, Not Found, or Failed.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "Delete a collection, its properties, and every viewer's values for them.\nOn Complete runs once with Success, Not Found, or Failed." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function DeleteCollection constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function DeleteCollection constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function DeleteCollection Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventDeleteCollection_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventDeleteCollection_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2415240509
void Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventDeleteCollection_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventDeleteCollection_Parms), &Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::PropPointers) < 2048);
// ********** End Function DeleteCollection Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "DeleteCollection", 	Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::Tentacle_ViewerProperties_eventDeleteCollection_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::Tentacle_ViewerProperties_eventDeleteCollection_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_ViewerProperties::execDeleteCollection)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DeleteCollection(Z_Param_CollectionName,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function DeleteCollection ***********************

// ********** Begin Class UTentacle_ViewerProperties Function DeleteProperty ***********************
struct Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics
{
	struct Tentacle_ViewerProperties_eventDeleteProperty_Parms
	{
		FString CollectionName;
		FString PropertyName;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "/**\n\x09 * Delete a property and every viewer's value for it. On Complete runs once\n\x09 * with Success, Not Found, or Failed.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "Delete a property and every viewer's value for it. On Complete runs once\nwith Success, Not Found, or Failed." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function DeleteProperty constinit property declarations ************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function DeleteProperty constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function DeleteProperty Property Definitions ***********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventDeleteProperty_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventDeleteProperty_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventDeleteProperty_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2415240509
void Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventDeleteProperty_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventDeleteProperty_Parms), &Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::PropPointers) < 2048);
// ********** End Function DeleteProperty Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "DeleteProperty", 	Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::Tentacle_ViewerProperties_eventDeleteProperty_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::Tentacle_ViewerProperties_eventDeleteProperty_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_ViewerProperties::execDeleteProperty)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DeleteProperty(Z_Param_CollectionName,Z_Param_PropertyName,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function DeleteProperty *************************

// ********** Begin Class UTentacle_ViewerProperties Function FetchViewersByDefinition *************
struct Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics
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
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_PropertyType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_PropertyType = { "PropertyType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms, PropertyType), Z_Construct_UEnum_Tentacle_ETclViewerPropertyType, METADATA_PARAMS(0, nullptr) }; // 3935435246
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_OrderDirection_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_OrderDirection = { "OrderDirection", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms, OrderDirection), Z_Construct_UEnum_Tentacle_ETclOrderDirection, METADATA_PARAMS(0, nullptr) }; // 2804500975
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_Take = { "Take", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms, Take), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_PropertyType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_PropertyType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_OrderDirection_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_OrderDirection,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_Take,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::PropPointers) < 2048);
// ********** End Function FetchViewersByDefinition Property Definitions ***************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "FetchViewersByDefinition", 	Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics
{
	struct Tentacle_ViewerProperties_eventFindCollectionById_Parms
	{
		FString Id;
		bool Found;
		UTclViewerPropertyCollection* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function FindCollectionById constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static void NewProp_Found_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FindCollectionById constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FindCollectionById Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFindCollectionById_Parms, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
void Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::NewProp_Found_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventFindCollectionById_Parms*)Obj)->Found = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::NewProp_Found = { "Found", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventFindCollectionById_Parms), &Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::NewProp_Found_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFindCollectionById_Parms, ReturnValue), Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::NewProp_Found,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::PropPointers) < 2048);
// ********** End Function FindCollectionById Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "FindCollectionById", 	Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::Tentacle_ViewerProperties_eventFindCollectionById_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::Tentacle_ViewerProperties_eventFindCollectionById_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics
{
	struct Tentacle_ViewerProperties_eventFindCollectionByName_Parms
	{
		FString Name;
		bool Found;
		bool bCaseSensitive;
		UTclViewerPropertyCollection* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
	static void NewProp_Found_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FindCollectionByName constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FindCollectionByName Property Definitions *****************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFindCollectionByName_Parms, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
void Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::NewProp_Found_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventFindCollectionByName_Parms*)Obj)->Found = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::NewProp_Found = { "Found", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventFindCollectionByName_Parms), &Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::NewProp_Found_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventFindCollectionByName_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventFindCollectionByName_Parms), &Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFindCollectionByName_Parms, ReturnValue), Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::NewProp_Found,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::PropPointers) < 2048);
// ********** End Function FindCollectionByName Property Definitions *******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "FindCollectionByName", 	Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::Tentacle_ViewerProperties_eventFindCollectionByName_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::Tentacle_ViewerProperties_eventFindCollectionByName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics
{
	struct Tentacle_ViewerProperties_eventHandleViewerAdded_Parms
	{
		const UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventHandleViewerAdded_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewer_MetaData), NewProp_Viewer_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::PropPointers) < 2048);
// ********** End Function HandleViewerAdded Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "HandleViewerAdded", 	Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::Tentacle_ViewerProperties_eventHandleViewerAdded_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::Tentacle_ViewerProperties_eventHandleViewerAdded_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_ViewerProperties::execHandleViewerAdded)
{
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleViewerAdded(Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function HandleViewerAdded **********************

// ********** Begin Class UTentacle_ViewerProperties Function RenameCollection *********************
struct Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics
{
	struct Tentacle_ViewerProperties_eventRenameCollection_Parms
	{
		FString CollectionName;
		FString NewName;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "/**\n\x09 * Rename a collection. On Complete runs once with Success, Not Found, Name\n\x09 * Taken when another collection has the new name, or Failed.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "Rename a collection. On Complete runs once with Success, Not Found, Name\nTaken when another collection has the new name, or Failed." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function RenameCollection constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewName;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RenameCollection constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RenameCollection Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventRenameCollection_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::NewProp_NewName = { "NewName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventRenameCollection_Parms, NewName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewName_MetaData), NewProp_NewName_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventRenameCollection_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2415240509
void Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventRenameCollection_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventRenameCollection_Parms), &Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::NewProp_NewName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::PropPointers) < 2048);
// ********** End Function RenameCollection Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "RenameCollection", 	Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::Tentacle_ViewerProperties_eventRenameCollection_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::Tentacle_ViewerProperties_eventRenameCollection_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_ViewerProperties::execRenameCollection)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_NewName);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RenameCollection(Z_Param_CollectionName,Z_Param_NewName,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function RenameCollection ***********************

// ********** Begin Class UTentacle_ViewerProperties Function RenameProperty ***********************
struct Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics
{
	struct Tentacle_ViewerProperties_eventRenameProperty_Parms
	{
		FString CollectionName;
		FString PropertyName;
		FString NewName;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "/**\n\x09 * Rename a property, keeping every viewer's value for it. On Complete runs\n\x09 * once with Success, Not Found, Name Taken when the collection has another\n\x09 * property by the new name, or Failed.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "Rename a property, keeping every viewer's value for it. On Complete runs\nonce with Success, Not Found, Name Taken when the collection has another\nproperty by the new name, or Failed." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function RenameProperty constinit property declarations ************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewName;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RenameProperty constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RenameProperty Property Definitions ***********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventRenameProperty_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventRenameProperty_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::NewProp_NewName = { "NewName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventRenameProperty_Parms, NewName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewName_MetaData), NewProp_NewName_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventRenameProperty_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2415240509
void Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventRenameProperty_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventRenameProperty_Parms), &Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::NewProp_NewName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::PropPointers) < 2048);
// ********** End Function RenameProperty Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "RenameProperty", 	Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::Tentacle_ViewerProperties_eventRenameProperty_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::Tentacle_ViewerProperties_eventRenameProperty_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_ViewerProperties::execRenameProperty)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_PROPERTY(FStrProperty,Z_Param_NewName);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RenameProperty(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_NewName,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function RenameProperty *************************

// ********** Begin Class UTentacle_ViewerProperties Function ResetCollectionValues ****************
struct Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics
{
	struct Tentacle_ViewerProperties_eventResetCollectionValues_Parms
	{
		FString CollectionName;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventResetCollectionValues_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::NewProp_CollectionName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::PropPointers) < 2048);
// ********** End Function ResetCollectionValues Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "ResetCollectionValues", 	Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::Tentacle_ViewerProperties_eventResetCollectionValues_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::Tentacle_ViewerProperties_eventResetCollectionValues_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics
{
	struct Tentacle_ViewerProperties_eventResetPropertyValues_Parms
	{
		FString CollectionName;
		FString PropertyName;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventResetPropertyValues_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventResetPropertyValues_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::NewProp_PropertyName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::PropPointers) < 2048);
// ********** End Function ResetPropertyValues Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "ResetPropertyValues", 	Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::Tentacle_ViewerProperties_eventResetPropertyValues_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::Tentacle_ViewerProperties_eventResetPropertyValues_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::FuncParams);
	}
	return ReturnFunction;
}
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

// ********** Begin Class UTentacle_ViewerProperties Function SetPropertyDefault_Bool **************
struct Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics
{
	struct Tentacle_ViewerProperties_eventSetPropertyDefault_Bool_Parms
	{
		FString CollectionName;
		FString PropertyName;
		bool DefaultValue;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "/** Change a boolean property's default; see Set Property Default (Int). */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "Change a boolean property's default; see Set Property Default (Int)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetPropertyDefault_Bool constinit property declarations ***************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static void NewProp_DefaultValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_DefaultValue;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetPropertyDefault_Bool constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetPropertyDefault_Bool Property Definitions **************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventSetPropertyDefault_Bool_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventSetPropertyDefault_Bool_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
void Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::NewProp_DefaultValue_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventSetPropertyDefault_Bool_Parms*)Obj)->DefaultValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::NewProp_DefaultValue = { "DefaultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventSetPropertyDefault_Bool_Parms), &Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::NewProp_DefaultValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventSetPropertyDefault_Bool_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2415240509
void Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventSetPropertyDefault_Bool_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventSetPropertyDefault_Bool_Parms), &Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::NewProp_DefaultValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::PropPointers) < 2048);
// ********** End Function SetPropertyDefault_Bool Property Definitions ****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "SetPropertyDefault_Bool", 	Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::Tentacle_ViewerProperties_eventSetPropertyDefault_Bool_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::Tentacle_ViewerProperties_eventSetPropertyDefault_Bool_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_ViewerProperties::execSetPropertyDefault_Bool)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_UBOOL(Z_Param_DefaultValue);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetPropertyDefault_Bool(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_DefaultValue,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function SetPropertyDefault_Bool ****************

// ********** Begin Class UTentacle_ViewerProperties Function SetPropertyDefault_Float *************
struct Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics
{
	struct Tentacle_ViewerProperties_eventSetPropertyDefault_Float_Parms
	{
		FString CollectionName;
		FString PropertyName;
		double DefaultValue;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "/** Change a floating-point property's default; see Set Property Default (Int). */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "Change a floating-point property's default; see Set Property Default (Int)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetPropertyDefault_Float constinit property declarations **************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_DefaultValue;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetPropertyDefault_Float constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetPropertyDefault_Float Property Definitions *************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventSetPropertyDefault_Float_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventSetPropertyDefault_Float_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::NewProp_DefaultValue = { "DefaultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventSetPropertyDefault_Float_Parms, DefaultValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventSetPropertyDefault_Float_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2415240509
void Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventSetPropertyDefault_Float_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventSetPropertyDefault_Float_Parms), &Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::NewProp_DefaultValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::PropPointers) < 2048);
// ********** End Function SetPropertyDefault_Float Property Definitions ***************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "SetPropertyDefault_Float", 	Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::Tentacle_ViewerProperties_eventSetPropertyDefault_Float_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::Tentacle_ViewerProperties_eventSetPropertyDefault_Float_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_ViewerProperties::execSetPropertyDefault_Float)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_PROPERTY(FDoubleProperty,Z_Param_DefaultValue);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetPropertyDefault_Float(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_DefaultValue,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function SetPropertyDefault_Float ***************

// ********** Begin Class UTentacle_ViewerProperties Function SetPropertyDefault_Int ***************
struct Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics
{
	struct Tentacle_ViewerProperties_eventSetPropertyDefault_Int_Parms
	{
		FString CollectionName;
		FString PropertyName;
		int64 DefaultValue;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "/**\n\x09 * Change a whole-number property's default, which every viewer without a\n\x09 * value of their own then has. On Complete runs once with Success, Not\n\x09 * Found, or Failed, including when the property is not a whole-number one\n\x09 * (the log says which type it is).\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "Change a whole-number property's default, which every viewer without a\nvalue of their own then has. On Complete runs once with Success, Not\nFound, or Failed, including when the property is not a whole-number one\n(the log says which type it is)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetPropertyDefault_Int constinit property declarations ****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_DefaultValue;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetPropertyDefault_Int constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetPropertyDefault_Int Property Definitions ***************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventSetPropertyDefault_Int_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventSetPropertyDefault_Int_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::NewProp_DefaultValue = { "DefaultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventSetPropertyDefault_Int_Parms, DefaultValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventSetPropertyDefault_Int_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2415240509
void Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventSetPropertyDefault_Int_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventSetPropertyDefault_Int_Parms), &Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::NewProp_DefaultValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::PropPointers) < 2048);
// ********** End Function SetPropertyDefault_Int Property Definitions *****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "SetPropertyDefault_Int", 	Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::Tentacle_ViewerProperties_eventSetPropertyDefault_Int_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::Tentacle_ViewerProperties_eventSetPropertyDefault_Int_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_ViewerProperties::execSetPropertyDefault_Int)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_PROPERTY(FInt64Property,Z_Param_DefaultValue);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetPropertyDefault_Int(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_DefaultValue,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function SetPropertyDefault_Int *****************

// ********** Begin Class UTentacle_ViewerProperties Function SetPropertyDefault_String ************
struct Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics
{
	struct Tentacle_ViewerProperties_eventSetPropertyDefault_String_Parms
	{
		FString CollectionName;
		FString PropertyName;
		FString DefaultValue;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "/** Change a string property's default; see Set Property Default (Int). */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "Change a string property's default; see Set Property Default (Int)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultValue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetPropertyDefault_String constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DefaultValue;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetPropertyDefault_String constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetPropertyDefault_String Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventSetPropertyDefault_String_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectionName_MetaData), NewProp_CollectionName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventSetPropertyDefault_String_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PropertyName_MetaData), NewProp_PropertyName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::NewProp_DefaultValue = { "DefaultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventSetPropertyDefault_String_Parms, DefaultValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultValue_MetaData), NewProp_DefaultValue_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventSetPropertyDefault_String_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2415240509
void Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_ViewerProperties_eventSetPropertyDefault_String_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventSetPropertyDefault_String_Parms), &Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::NewProp_CollectionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::NewProp_PropertyName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::NewProp_DefaultValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::PropPointers) < 2048);
// ********** End Function SetPropertyDefault_String Property Definitions **************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "SetPropertyDefault_String", 	Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::Tentacle_ViewerProperties_eventSetPropertyDefault_String_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::Tentacle_ViewerProperties_eventSetPropertyDefault_String_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_ViewerProperties::execSetPropertyDefault_String)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
	P_GET_PROPERTY(FStrProperty,Z_Param_DefaultValue);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetPropertyDefault_String(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_DefaultValue,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_ViewerProperties Function SetPropertyDefault_String **************

// ********** Begin Class UTentacle_ViewerProperties ***********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacle_ViewerProperties;
UClass* UTentacle_ViewerProperties::GetPrivateStaticClass()
{
	using TClass = UTentacle_ViewerProperties;
	if (!Z_Registration_Info_UClass_UTentacle_ViewerProperties.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("Tentacle_ViewerProperties"),
			Z_Registration_Info_UClass_UTentacle_ViewerProperties.InnerSingleton,
			StaticRegisterNativesUTentacle_ViewerProperties,
			sizeof(TClass),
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
UClass* Z_Construct_UClass_UTentacle_ViewerProperties_NoRegister()
{
	return UTentacle_ViewerProperties::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTentacle_ViewerProperties_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static void NewProp_bIsInitialLoadComplete_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsInitialLoadComplete;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTentacle_ViewerProperties constinit property declarations *****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CreateCollection"), .Pointer = &UTentacle_ViewerProperties::execCreateCollection },
		{ .NameUTF8 = UTF8TEXT("CreateProperty_Bool"), .Pointer = &UTentacle_ViewerProperties::execCreateProperty_Bool },
		{ .NameUTF8 = UTF8TEXT("CreateProperty_Float"), .Pointer = &UTentacle_ViewerProperties::execCreateProperty_Float },
		{ .NameUTF8 = UTF8TEXT("CreateProperty_Int"), .Pointer = &UTentacle_ViewerProperties::execCreateProperty_Int },
		{ .NameUTF8 = UTF8TEXT("CreateProperty_String"), .Pointer = &UTentacle_ViewerProperties::execCreateProperty_String },
		{ .NameUTF8 = UTF8TEXT("DeleteCollection"), .Pointer = &UTentacle_ViewerProperties::execDeleteCollection },
		{ .NameUTF8 = UTF8TEXT("DeleteProperty"), .Pointer = &UTentacle_ViewerProperties::execDeleteProperty },
		{ .NameUTF8 = UTF8TEXT("FetchViewersByDefinition"), .Pointer = &UTentacle_ViewerProperties::execFetchViewersByDefinition },
		{ .NameUTF8 = UTF8TEXT("FindCollectionById"), .Pointer = &UTentacle_ViewerProperties::execFindCollectionById },
		{ .NameUTF8 = UTF8TEXT("FindCollectionByName"), .Pointer = &UTentacle_ViewerProperties::execFindCollectionByName },
		{ .NameUTF8 = UTF8TEXT("HandleViewerAdded"), .Pointer = &UTentacle_ViewerProperties::execHandleViewerAdded },
		{ .NameUTF8 = UTF8TEXT("RenameCollection"), .Pointer = &UTentacle_ViewerProperties::execRenameCollection },
		{ .NameUTF8 = UTF8TEXT("RenameProperty"), .Pointer = &UTentacle_ViewerProperties::execRenameProperty },
		{ .NameUTF8 = UTF8TEXT("ResetCollectionValues"), .Pointer = &UTentacle_ViewerProperties::execResetCollectionValues },
		{ .NameUTF8 = UTF8TEXT("ResetPropertyValues"), .Pointer = &UTentacle_ViewerProperties::execResetPropertyValues },
		{ .NameUTF8 = UTF8TEXT("SetPropertyDefault_Bool"), .Pointer = &UTentacle_ViewerProperties::execSetPropertyDefault_Bool },
		{ .NameUTF8 = UTF8TEXT("SetPropertyDefault_Float"), .Pointer = &UTentacle_ViewerProperties::execSetPropertyDefault_Float },
		{ .NameUTF8 = UTF8TEXT("SetPropertyDefault_Int"), .Pointer = &UTentacle_ViewerProperties::execSetPropertyDefault_Int },
		{ .NameUTF8 = UTF8TEXT("SetPropertyDefault_String"), .Pointer = &UTentacle_ViewerProperties::execSetPropertyDefault_String },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_CreateCollection, "CreateCollection" }, // 2475497971
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Bool, "CreateProperty_Bool" }, // 1625336229
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Float, "CreateProperty_Float" }, // 3231911111
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_Int, "CreateProperty_Int" }, // 3013503436
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_CreateProperty_String, "CreateProperty_String" }, // 1763403719
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteCollection, "DeleteCollection" }, // 2508464332
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_DeleteProperty, "DeleteProperty" }, // 3161436203
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition, "FetchViewersByDefinition" }, // 183968064
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById, "FindCollectionById" }, // 2929630486
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName, "FindCollectionByName" }, // 4237404660
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded, "HandleViewerAdded" }, // 2494100528
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature, "OnCollectionsRefreshed__DelegateSignature" }, // 470570931
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature, "OnFetchViewersByPropertyComplete__DelegateSignature" }, // 1180524995
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature, "OnInitialLoadComplete__DelegateSignature" }, // 1754747366
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature, "OnResetCollectionValuesComplete__DelegateSignature" }, // 626312006
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature, "OnResetPropertyValuesComplete__DelegateSignature" }, // 176255697
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature, "OnViewerPropertyUpdated__DelegateSignature" }, // 701269925
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_RenameCollection, "RenameCollection" }, // 2883333072
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_RenameProperty, "RenameProperty" }, // 4104465727
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues, "ResetCollectionValues" }, // 2979435929
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues, "ResetPropertyValues" }, // 3856988084
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Bool, "SetPropertyDefault_Bool" }, // 1301683022
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Float, "SetPropertyDefault_Float" }, // 3789386902
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_Int, "SetPropertyDefault_Int" }, // 2986705632
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_SetPropertyDefault_String, "SetPropertyDefault_String" }, // 3280451
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_ViewerProperties>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTentacle_ViewerProperties_Statics

// ********** Begin Class UTentacle_ViewerProperties Property Definitions **************************
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnInitialLoadComplete = { "OnInitialLoadComplete", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnInitialLoadComplete), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnInitialLoadComplete_MetaData), NewProp_OnInitialLoadComplete_MetaData) }; // 1754747366
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnCollectionsRefreshed = { "OnCollectionsRefreshed", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnCollectionsRefreshed), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnCollectionsRefreshed_MetaData), NewProp_OnCollectionsRefreshed_MetaData) }; // 470570931
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnFetchViewersByPropertyComplete = { "OnFetchViewersByPropertyComplete", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnFetchViewersByPropertyComplete), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnFetchViewersByPropertyComplete_MetaData), NewProp_OnFetchViewersByPropertyComplete_MetaData) }; // 1180524995
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnViewerPropertyUpdated = { "OnViewerPropertyUpdated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnViewerPropertyUpdated), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnViewerPropertyUpdated_MetaData), NewProp_OnViewerPropertyUpdated_MetaData) }; // 701269925
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnResetCollectionValuesComplete = { "OnResetCollectionValuesComplete", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnResetCollectionValuesComplete), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnResetCollectionValuesComplete_MetaData), NewProp_OnResetCollectionValuesComplete_MetaData) }; // 626312006
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnResetPropertyValuesComplete = { "OnResetPropertyValuesComplete", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnResetPropertyValuesComplete), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnResetPropertyValuesComplete_MetaData), NewProp_OnResetPropertyValuesComplete_MetaData) }; // 176255697
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_Collections_Inner = { "Collections", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_Collections = { "Collections", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, Collections), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Collections_MetaData), NewProp_Collections_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_DefinitionsById_ValueProp = { "DefinitionsById", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UClass_UTclViewerPropertyDefinition_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_DefinitionsById_Key_KeyProp = { "DefinitionsById_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_DefinitionsById = { "DefinitionsById", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, DefinitionsById), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefinitionsById_MetaData), NewProp_DefinitionsById_MetaData) };
void Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_bIsInitialLoadComplete_SetBit(void* Obj)
{
	((UTentacle_ViewerProperties*)Obj)->bIsInitialLoadComplete = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_bIsInitialLoadComplete = { "bIsInitialLoadComplete", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTentacle_ViewerProperties), &Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_bIsInitialLoadComplete_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsInitialLoadComplete_MetaData), NewProp_bIsInitialLoadComplete_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTentacle_ViewerProperties_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnInitialLoadComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnCollectionsRefreshed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnFetchViewersByPropertyComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnViewerPropertyUpdated,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnResetCollectionValuesComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnResetPropertyValuesComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_Collections_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_Collections,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_DefinitionsById_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_DefinitionsById_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_DefinitionsById,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_bIsInitialLoadComplete,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_ViewerProperties_Statics::PropPointers) < 2048);
// ********** End Class UTentacle_ViewerProperties Property Definitions ****************************
UObject* (*const Z_Construct_UClass_UTentacle_ViewerProperties_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_ViewerProperties_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::ClassParams = {
	&UTentacle_ViewerProperties::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTentacle_ViewerProperties_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_ViewerProperties_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_ViewerProperties_Statics::Class_MetaDataParams), Z_Construct_UClass_UTentacle_ViewerProperties_Statics::Class_MetaDataParams)
};
void UTentacle_ViewerProperties::StaticRegisterNativesUTentacle_ViewerProperties()
{
	UClass* Class = UTentacle_ViewerProperties::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTentacle_ViewerProperties_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTentacle_ViewerProperties()
{
	if (!Z_Registration_Info_UClass_UTentacle_ViewerProperties.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_ViewerProperties.OuterSingleton, Z_Construct_UClass_UTentacle_ViewerProperties_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacle_ViewerProperties.OuterSingleton;
}
UTentacle_ViewerProperties::UTentacle_ViewerProperties(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacle_ViewerProperties);
UTentacle_ViewerProperties::~UTentacle_ViewerProperties() {}
// ********** End Class UTentacle_ViewerProperties *************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_ViewerProperties, UTentacle_ViewerProperties::StaticClass, TEXT("UTentacle_ViewerProperties"), &Z_Registration_Info_UClass_UTentacle_ViewerProperties, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_ViewerProperties), 3571560869U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h__Script_Tentacle_1032217048{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
