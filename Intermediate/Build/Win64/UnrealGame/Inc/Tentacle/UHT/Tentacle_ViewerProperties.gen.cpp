// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Base/Tentacle_ViewerProperties.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTentacle_ViewerProperties() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewer_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyDefinition_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_ViewerProperties();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_ViewerProperties_NoRegister();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclOrderDirection();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclViewerPropertyType();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	struct Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnInitialLoadComplete__DelegateSignature", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UTentacle_ViewerProperties::FOnInitialLoadComplete_DelegateWrapper(const FMulticastScriptDelegate& OnInitialLoadComplete)
{
	OnInitialLoadComplete.ProcessMulticastDelegate<UObject>(NULL);
}
	struct Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnCollectionsRefreshed__DelegateSignature", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UTentacle_ViewerProperties::FOnCollectionsRefreshed_DelegateWrapper(const FMulticastScriptDelegate& OnCollectionsRefreshed)
{
	OnCollectionsRefreshed.ProcessMulticastDelegate<UObject>(NULL);
}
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
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Collection_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Collection;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewers_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Viewers_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Viewers;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
		static const UECodeGen_Private::FBytePropertyParams NewProp_PropertyType_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_PropertyType;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Collection_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Collection = { "Collection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms, Collection), Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Collection_MetaData), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Collection_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Viewers_Inner = { "Viewers", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Viewers_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Viewers = { "Viewers", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms, Viewers), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Viewers_MetaData), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Viewers_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_PropertyName_MetaData), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_PropertyName_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_PropertyType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_PropertyType = { "PropertyType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms, PropertyType), Z_Construct_UEnum_Tentacle_ETclViewerPropertyType, METADATA_PARAMS(0, nullptr) }; // 339421589
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Collection,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Viewers_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_Viewers,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_PropertyName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_PropertyType_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::NewProp_PropertyType,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnFetchViewersByPropertyComplete__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature_Statics::FuncParams);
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
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Collection_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Collection;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Viewer_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
		static const UECodeGen_Private::FBytePropertyParams NewProp_PropertyType_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_PropertyType;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_Collection_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_Collection = { "Collection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms, Collection), Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_Collection_MetaData), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_Collection_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_Viewer_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_Viewer_MetaData), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_Viewer_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_PropertyName_MetaData), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_PropertyName_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_PropertyType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_PropertyType = { "PropertyType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms, PropertyType), Z_Construct_UEnum_Tentacle_ETclViewerPropertyType, METADATA_PARAMS(0, nullptr) }; // 339421589
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_Collection,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_Viewer,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_PropertyName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_PropertyType_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::NewProp_PropertyType,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnViewerPropertyUpdated__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature_Statics::FuncParams);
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
	struct Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics
	{
		struct Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms
		{
			const UTclViewerPropertyCollection* Collection;
			bool bSuccess;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Collection_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Collection;
		static void NewProp_bSuccess_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::NewProp_Collection_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::NewProp_Collection = { "Collection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms, Collection), Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::NewProp_Collection_MetaData), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::NewProp_Collection_MetaData) };
	void Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
	{
		((Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms*)Obj)->bSuccess = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms), &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::NewProp_Collection,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::NewProp_bSuccess,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnResetCollectionValuesComplete__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature_Statics::FuncParams);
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
	struct Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics
	{
		struct Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms
		{
			const UTclViewerPropertyCollection* Collection;
			FString PropertyName;
			bool bSuccess;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Collection_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Collection;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
		static void NewProp_bSuccess_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::NewProp_Collection_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::NewProp_Collection = { "Collection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms, Collection), Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::NewProp_Collection_MetaData), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::NewProp_Collection_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::NewProp_PropertyName_MetaData), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::NewProp_PropertyName_MetaData) };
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
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "OnResetPropertyValuesComplete__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature_Statics::FuncParams);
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
	DEFINE_FUNCTION(UTentacle_ViewerProperties::execHandleViewerAdded)
	{
		P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleViewerAdded(Z_Param_Viewer);
		P_NATIVE_END;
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
	DEFINE_FUNCTION(UTentacle_ViewerProperties::execResetCollectionValues)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ResetCollectionValues(Z_Param_CollectionName);
		P_NATIVE_END;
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
	DEFINE_FUNCTION(UTentacle_ViewerProperties::execFindCollectionById)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_Id);
		P_GET_UBOOL_REF(Z_Param_Out_Found);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTclViewerPropertyCollection**)Z_Param__Result=P_THIS->FindCollectionById(Z_Param_Id,Z_Param_Out_Found);
		P_NATIVE_END;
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
	void UTentacle_ViewerProperties::StaticRegisterNativesUTentacle_ViewerProperties()
	{
		UClass* Class = UTentacle_ViewerProperties::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "FetchViewersByDefinition", &UTentacle_ViewerProperties::execFetchViewersByDefinition },
			{ "FindCollectionById", &UTentacle_ViewerProperties::execFindCollectionById },
			{ "FindCollectionByName", &UTentacle_ViewerProperties::execFindCollectionByName },
			{ "HandleViewerAdded", &UTentacle_ViewerProperties::execHandleViewerAdded },
			{ "ResetCollectionValues", &UTentacle_ViewerProperties::execResetCollectionValues },
			{ "ResetPropertyValues", &UTentacle_ViewerProperties::execResetPropertyValues },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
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
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
		static const UECodeGen_Private::FBytePropertyParams NewProp_PropertyType_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_PropertyType;
		static const UECodeGen_Private::FBytePropertyParams NewProp_OrderDirection_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_OrderDirection;
		static const UECodeGen_Private::FIntPropertyParams NewProp_Take;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_CollectionName_MetaData), Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_CollectionName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_PropertyName_MetaData), Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_PropertyName_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_PropertyType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_PropertyType = { "PropertyType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms, PropertyType), Z_Construct_UEnum_Tentacle_ETclViewerPropertyType, METADATA_PARAMS(0, nullptr) }; // 339421589
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_OrderDirection_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::NewProp_OrderDirection = { "OrderDirection", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms, OrderDirection), Z_Construct_UEnum_Tentacle_ETclOrderDirection, METADATA_PARAMS(0, nullptr) }; // 554029709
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
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "FetchViewersByDefinition", nullptr, nullptr, Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::Tentacle_ViewerProperties_eventFetchViewersByDefinition_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics
	{
		struct Tentacle_ViewerProperties_eventFindCollectionById_Parms
		{
			FString Id;
			bool Found;
			UTclViewerPropertyCollection* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
		static void NewProp_Found_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::NewProp_Id_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFindCollectionById_Parms, Id), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::NewProp_Id_MetaData), Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::NewProp_Id_MetaData) };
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
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "FindCollectionById", nullptr, nullptr, Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::Tentacle_ViewerProperties_eventFindCollectionById_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById_Statics::PropPointers) < 2048);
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
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
		static void NewProp_Found_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::NewProp_Name_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventFindCollectionByName_Parms, Name), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::NewProp_Name_MetaData), Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::NewProp_Name_MetaData) };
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
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "FindCollectionByName", nullptr, nullptr, Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::Tentacle_ViewerProperties_eventFindCollectionByName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics
	{
		struct Tentacle_ViewerProperties_eventHandleViewerAdded_Parms
		{
			const UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Viewer_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::NewProp_Viewer_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventHandleViewerAdded_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::NewProp_Viewer_MetaData), Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::NewProp_Viewer_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "HandleViewerAdded", nullptr, nullptr, Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::Tentacle_ViewerProperties_eventHandleViewerAdded_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics
	{
		struct Tentacle_ViewerProperties_eventResetCollectionValues_Parms
		{
			FString CollectionName;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventResetCollectionValues_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::NewProp_CollectionName_MetaData), Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::NewProp_CollectionName_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::NewProp_CollectionName,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "/** Reset a collection: delete every per-viewer override across all of the\n\x09 *  collection's definitions, reverting every viewer to each definition's\n\x09 *  default value. Definitions and their default values are left untouched.\n\x09 *  On success every locally cached viewer reverts immediately (firing\n\x09 *  OnViewerPropertyUpdated per changed value); OnResetCollectionValuesComplete\n\x09 *  then fires exactly once with the outcome. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "Reset a collection: delete every per-viewer override across all of the\ncollection's definitions, reverting every viewer to each definition's\ndefault value. Definitions and their default values are left untouched.\nOn success every locally cached viewer reverts immediately (firing\nOnViewerPropertyUpdated per changed value); OnResetCollectionValuesComplete\nthen fires exactly once with the outcome." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "ResetCollectionValues", nullptr, nullptr, Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::Tentacle_ViewerProperties_eventResetCollectionValues_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics
	{
		struct Tentacle_ViewerProperties_eventResetPropertyValues_Parms
		{
			FString CollectionName;
			FString PropertyName;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventResetPropertyValues_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::NewProp_CollectionName_MetaData), Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::NewProp_CollectionName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_ViewerProperties_eventResetPropertyValues_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::NewProp_PropertyName_MetaData), Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::NewProp_PropertyName_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::NewProp_CollectionName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::NewProp_PropertyName,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "/** Reset a single property: delete every per-viewer override for the named\n\x09 *  property in the collection, reverting every viewer to the property's\n\x09 *  default value. The property definition, its default value, and the\n\x09 *  collection's other properties are left untouched. On success every\n\x09 *  locally cached viewer reverts immediately (firing OnViewerPropertyUpdated\n\x09 *  per changed value); OnResetPropertyValuesComplete then fires exactly once\n\x09 *  with the outcome. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "Reset a single property: delete every per-viewer override for the named\nproperty in the collection, reverting every viewer to the property's\ndefault value. The property definition, its default value, and the\ncollection's other properties are left untouched. On success every\nlocally cached viewer reverts immediately (firing OnViewerPropertyUpdated\nper changed value); OnResetPropertyValuesComplete then fires exactly once\nwith the outcome." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_ViewerProperties, nullptr, "ResetPropertyValues", nullptr, nullptr, Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::Tentacle_ViewerProperties_eventResetPropertyValues_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues_Statics::PropPointers) < 2048);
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
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTentacle_ViewerProperties);
	UClass* Z_Construct_UClass_UTentacle_ViewerProperties_NoRegister()
	{
		return UTentacle_ViewerProperties::StaticClass();
	}
	struct Z_Construct_UClass_UTentacle_ViewerProperties_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnInitialLoadComplete_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnInitialLoadComplete;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnCollectionsRefreshed_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnCollectionsRefreshed;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnFetchViewersByPropertyComplete_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnFetchViewersByPropertyComplete;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnViewerPropertyUpdated_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnViewerPropertyUpdated;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnResetCollectionValuesComplete_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnResetCollectionValuesComplete;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnResetPropertyValuesComplete_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnResetPropertyValuesComplete;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Collections_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Collections_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Collections;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_DefinitionsById_ValueProp;
		static const UECodeGen_Private::FStrPropertyParams NewProp_DefinitionsById_Key_KeyProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DefinitionsById_MetaData[];
#endif
		static const UECodeGen_Private::FMapPropertyParams NewProp_DefinitionsById;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsInitialLoadComplete_MetaData[];
#endif
		static void NewProp_bIsInitialLoadComplete_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsInitialLoadComplete;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTentacle_ViewerProperties_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UActorComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_ViewerProperties_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTentacle_ViewerProperties_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_FetchViewersByDefinition, "FetchViewersByDefinition" }, // 46034683
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionById, "FindCollectionById" }, // 1302801169
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_FindCollectionByName, "FindCollectionByName" }, // 258264711
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_HandleViewerAdded, "HandleViewerAdded" }, // 1918840478
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature, "OnCollectionsRefreshed__DelegateSignature" }, // 2387920152
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature, "OnFetchViewersByPropertyComplete__DelegateSignature" }, // 840214755
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature, "OnInitialLoadComplete__DelegateSignature" }, // 2303771058
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature, "OnResetCollectionValuesComplete__DelegateSignature" }, // 1660095665
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature, "OnResetPropertyValuesComplete__DelegateSignature" }, // 3646520018
		{ &Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature, "OnViewerPropertyUpdated__DelegateSignature" }, // 3332644916
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_ResetCollectionValues, "ResetCollectionValues" }, // 3302164298
		{ &Z_Construct_UFunction_UTentacle_ViewerProperties_ResetPropertyValues, "ResetPropertyValues" }, // 2286182303
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_ViewerProperties_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_ViewerProperties_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Base/Tentacle_ViewerProperties.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnInitialLoadComplete_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnInitialLoadComplete = { "OnInitialLoadComplete", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnInitialLoadComplete), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnInitialLoadComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnInitialLoadComplete_MetaData), Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnInitialLoadComplete_MetaData) }; // 2303771058
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnCollectionsRefreshed_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnCollectionsRefreshed = { "OnCollectionsRefreshed", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnCollectionsRefreshed), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnCollectionsRefreshed__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnCollectionsRefreshed_MetaData), Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnCollectionsRefreshed_MetaData) }; // 2387920152
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnFetchViewersByPropertyComplete_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnFetchViewersByPropertyComplete = { "OnFetchViewersByPropertyComplete", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnFetchViewersByPropertyComplete), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnFetchViewersByPropertyComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnFetchViewersByPropertyComplete_MetaData), Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnFetchViewersByPropertyComplete_MetaData) }; // 840214755
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnViewerPropertyUpdated_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnViewerPropertyUpdated = { "OnViewerPropertyUpdated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnViewerPropertyUpdated), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnViewerPropertyUpdated__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnViewerPropertyUpdated_MetaData), Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnViewerPropertyUpdated_MetaData) }; // 3332644916
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnResetCollectionValuesComplete_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnResetCollectionValuesComplete = { "OnResetCollectionValuesComplete", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnResetCollectionValuesComplete), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetCollectionValuesComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnResetCollectionValuesComplete_MetaData), Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnResetCollectionValuesComplete_MetaData) }; // 1660095665
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnResetPropertyValuesComplete_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnResetPropertyValuesComplete = { "OnResetPropertyValuesComplete", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, OnResetPropertyValuesComplete), Z_Construct_UDelegateFunction_UTentacle_ViewerProperties_OnResetPropertyValuesComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnResetPropertyValuesComplete_MetaData), Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_OnResetPropertyValuesComplete_MetaData) }; // 3646520018
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_Collections_Inner = { "Collections", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_Collections_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "Comment", "// --- Collections + Definitions registry ---\n" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "--- Collections + Definitions registry ---" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_Collections = { "Collections", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, Collections), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_Collections_MetaData), Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_Collections_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_DefinitionsById_ValueProp = { "DefinitionsById", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UClass_UTclViewerPropertyDefinition_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_DefinitionsById_Key_KeyProp = { "DefinitionsById_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_DefinitionsById_MetaData[] = {
		{ "Comment", "/** definitionId -> definition metadata (name, type, default). Populated from\n\x09 *  the registry alongside Collections so both become available together. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
		{ "ToolTip", "definitionId -> definition metadata (name, type, default). Populated from\nthe registry alongside Collections so both become available together." },
	};
#endif
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_DefinitionsById = { "DefinitionsById", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_ViewerProperties, DefinitionsById), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_DefinitionsById_MetaData), Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_DefinitionsById_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_bIsInitialLoadComplete_MetaData[] = {
		{ "Category", "Tentacle|Viewer Properties" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_ViewerProperties.h" },
	};
#endif
	void Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_bIsInitialLoadComplete_SetBit(void* Obj)
	{
		((UTentacle_ViewerProperties*)Obj)->bIsInitialLoadComplete = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_bIsInitialLoadComplete = { "bIsInitialLoadComplete", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTentacle_ViewerProperties), &Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_bIsInitialLoadComplete_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_bIsInitialLoadComplete_MetaData), Z_Construct_UClass_UTentacle_ViewerProperties_Statics::NewProp_bIsInitialLoadComplete_MetaData) };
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
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTentacle_ViewerProperties_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_ViewerProperties>::IsAbstract,
	};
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_ViewerProperties_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTentacle_ViewerProperties()
	{
		if (!Z_Registration_Info_UClass_UTentacle_ViewerProperties.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_ViewerProperties.OuterSingleton, Z_Construct_UClass_UTentacle_ViewerProperties_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTentacle_ViewerProperties.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTentacle_ViewerProperties>()
	{
		return UTentacle_ViewerProperties::StaticClass();
	}
	UTentacle_ViewerProperties::UTentacle_ViewerProperties(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTentacle_ViewerProperties);
	UTentacle_ViewerProperties::~UTentacle_ViewerProperties() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_ViewerProperties, UTentacle_ViewerProperties::StaticClass, TEXT("UTentacle_ViewerProperties"), &Z_Registration_Info_UClass_UTentacle_ViewerProperties, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_ViewerProperties), 831522251U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_3416361200(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
