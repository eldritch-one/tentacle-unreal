// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Kick_LivestreamMetadataUpdated.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Kick_LivestreamMetadataUpdated() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickUser_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_ChannelUpdate_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category *********
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category;
UClass* UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category"),
			Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_NoRegister()
{
	return UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Thumbnail_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category constinit property declarations 
	static const UECodeGen_Private::FIntPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Thumbnail;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics

// ********** Begin Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category Property Definitions 
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics::NewProp_Thumbnail = { "Thumbnail", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category, Thumbnail), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Thumbnail_MetaData), NewProp_Thumbnail_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics::NewProp_Thumbnail,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category Property Definitions 
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics::ClassParams = {
	&UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category::StaticRegisterNativesUTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category.OuterSingleton;
}
UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category::UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category);
UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category::~UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category() {}
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category ***********

// ********** Begin Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata ******************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata;
UClass* UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata"),
			Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_NoRegister()
{
	return UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Kick_LivestreamMetadataUpdated_Metadata" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Language_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bHasMatureContent_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Category_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Language;
	static void NewProp_bHasMatureContent_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bHasMatureContent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Category;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics

// ********** Begin Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata Property Definitions 
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::NewProp_Language = { "Language", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata, Language), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Language_MetaData), NewProp_Language_MetaData) };
void Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::NewProp_bHasMatureContent_SetBit(void* Obj)
{
	((UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata*)Obj)->bHasMatureContent = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::NewProp_bHasMatureContent = { "bHasMatureContent", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata), &Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::NewProp_bHasMatureContent_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bHasMatureContent_MetaData), NewProp_bHasMatureContent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::NewProp_Category = { "Category", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata, Category), Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Category_MetaData), NewProp_Category_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::NewProp_Title,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::NewProp_Language,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::NewProp_bHasMatureContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::NewProp_Category,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata Property Definitions 
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::ClassParams = {
	&UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata::StaticRegisterNativesUTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata.OuterSingleton;
}
UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata::UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata);
UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata::~UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata() {}
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata ********************

// ********** Begin Class UTclStreamEvent_Kick_LivestreamMetadataUpdated Function GetAnywhereEvent *
struct Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent_Statics
{
	struct TclStreamEvent_Kick_LivestreamMetadataUpdated_eventGetAnywhereEvent_Parms
	{
		UTclStreamEvent_Anywhere_ChannelUpdate* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h" },
		{ "ToolTip", "Builds the cross-platform Anywhere view of this event from the retained Data payload." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAnywhereEvent constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAnywhereEvent constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAnywhereEvent Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Kick_LivestreamMetadataUpdated_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChannelUpdate_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent_Statics::PropPointers) < 2048);
// ********** End Function GetAnywhereEvent Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated, nullptr, "GetAnywhereEvent", 	Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent_Statics::TclStreamEvent_Kick_LivestreamMetadataUpdated_eventGetAnywhereEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent_Statics::TclStreamEvent_Kick_LivestreamMetadataUpdated_eventGetAnywhereEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Kick_LivestreamMetadataUpdated::execGetAnywhereEvent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Anywhere_ChannelUpdate**)Z_Param__Result=P_THIS->GetAnywhereEvent();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated Function GetAnywhereEvent ***

// ********** Begin Class UTclStreamEvent_Kick_LivestreamMetadataUpdated ***************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated;
UClass* UTclStreamEvent_Kick_LivestreamMetadataUpdated::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Kick_LivestreamMetadataUpdated;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Kick_LivestreamMetadataUpdated"),
			Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Kick_LivestreamMetadataUpdated,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_NoRegister()
{
	return UTclStreamEvent_Kick_LivestreamMetadataUpdated::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick livestream metadata updated event. */" },
		{ "DisplayName", "StreamEvent_Kick_LivestreamMetadataUpdated" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h" },
		{ "ToolTip", "Kick livestream metadata updated event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Broadcaster_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Metadata_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamMetadataUpdated.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Kick_LivestreamMetadataUpdated constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Broadcaster;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Metadata;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated constinit property declarations 
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetAnywhereEvent"), .Pointer = &UTclStreamEvent_Kick_LivestreamMetadataUpdated::execGetAnywhereEvent },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent, "GetAnywhereEvent" }, // 3815828744
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_LivestreamMetadataUpdated>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics

// ********** Begin Class UTclStreamEvent_Kick_LivestreamMetadataUpdated Property Definitions ******
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics::NewProp_Broadcaster = { "Broadcaster", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated, Broadcaster), Z_Construct_UClass_UTclKickUser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Broadcaster_MetaData), NewProp_Broadcaster_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics::NewProp_Metadata = { "Metadata", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated, Metadata), Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Metadata_MetaData), NewProp_Metadata_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics::NewProp_Broadcaster,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics::NewProp_Metadata,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated Property Definitions ********
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Kick_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics::ClassParams = {
	&UTclStreamEvent_Kick_LivestreamMetadataUpdated::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Kick_LivestreamMetadataUpdated::StaticRegisterNativesUTclStreamEvent_Kick_LivestreamMetadataUpdated()
{
	UClass* Class = UTclStreamEvent_Kick_LivestreamMetadataUpdated::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated.OuterSingleton;
}
UTclStreamEvent_Kick_LivestreamMetadataUpdated::UTclStreamEvent_Kick_LivestreamMetadataUpdated(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Kick_LivestreamMetadataUpdated);
UTclStreamEvent_Kick_LivestreamMetadataUpdated::~UTclStreamEvent_Kick_LivestreamMetadataUpdated() {}
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated *****************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_LivestreamMetadataUpdated_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category, UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category::StaticClass, TEXT("UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category), 2341424774U) },
		{ Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata, UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata::StaticClass, TEXT("UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata), 1376886345U) },
		{ Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated, UTclStreamEvent_Kick_LivestreamMetadataUpdated::StaticClass, TEXT("UTclStreamEvent_Kick_LivestreamMetadataUpdated"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_LivestreamMetadataUpdated), 2888555331U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_LivestreamMetadataUpdated_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_LivestreamMetadataUpdated_h__Script_Tentacle_1715270463{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_LivestreamMetadataUpdated_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_LivestreamMetadataUpdated_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
