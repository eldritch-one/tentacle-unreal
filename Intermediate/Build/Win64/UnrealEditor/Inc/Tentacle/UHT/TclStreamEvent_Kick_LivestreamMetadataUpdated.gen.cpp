// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Kick_LivestreamMetadataUpdated.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Kick_LivestreamMetadataUpdated() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_Base(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclKickUser(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_ChannelUpdate(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category *********
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category Property Definitions 
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Thumbnail = { "Thumbnail", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category, Thumbnail), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Thumbnail_MetaData), NewProp_Thumbnail_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Thumbnail,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category Property Definitions 
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category;
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category;
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category"),
				Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category.OuterSingleton;
}
#undef UHT_STATICS
UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category::UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category);
UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category::~UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category() {}
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category ***********

// ********** Begin Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static void NewProp_bHasMatureContent_SetBit(void* Obj)
	{
		((UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata*)Obj)->bHasMatureContent = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bHasMatureContent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Category;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata constinit property declarations 
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata Property Definitions 
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Language = { "Language", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata, Language), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Language_MetaData), NewProp_Language_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bHasMatureContent = { "bHasMatureContent", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata), &UHT_STATICS::NewProp_bHasMatureContent_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bHasMatureContent_MetaData), NewProp_bHasMatureContent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Category = { "Category", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata, Category), Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Category_MetaData), NewProp_Category_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Title,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Language,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bHasMatureContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Category,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata Property Definitions 
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata;
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata;
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata"),
				Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata.OuterSingleton;
}
#undef UHT_STATICS
UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata::UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata);
UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata::~UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata() {}
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata ********************

// ********** Begin Class UTclStreamEvent_Kick_LivestreamMetadataUpdated Function GetAnywhereEvent *
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent_Statics
struct UHT_STATICS
{
	struct TclStreamEvent_Kick_LivestreamMetadataUpdated_eventGetAnywhereEvent_Parms
	{
		UTclStreamEvent_Anywhere_ChannelUpdate* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Kick_LivestreamMetadataUpdated_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChannelUpdate, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetAnywhereEvent Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated, nullptr, "GetAnywhereEvent", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclStreamEvent_Kick_LivestreamMetadataUpdated_eventGetAnywhereEvent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclStreamEvent_Kick_LivestreamMetadataUpdated_eventGetAnywhereEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclStreamEvent_Kick_LivestreamMetadataUpdated::execGetAnywhereEvent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Anywhere_ChannelUpdate**)Z_Param__Result=P_THIS->GetAnywhereEvent();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated Function GetAnywhereEvent ***

// ********** Begin Class UTclStreamEvent_Kick_LivestreamMetadataUpdated ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Kick_LivestreamMetadataUpdated_GetAnywhereEvent, "GetAnywhereEvent" }, // efecf63a2e01fc127dd913de511c720707e3da97
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_LivestreamMetadataUpdated>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclStreamEvent_Kick_LivestreamMetadataUpdated Property Definitions ******
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Broadcaster = { "Broadcaster", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated, Broadcaster), Z_Construct_UClass_UTclKickUser, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Broadcaster_MetaData), NewProp_Broadcaster_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Metadata = { "Metadata", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamMetadataUpdated, Metadata), Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Metadata_MetaData), NewProp_Metadata_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Broadcaster,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Metadata,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated Property Definitions ********
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclStreamEvent_Kick_Base,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated,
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
static void UTclStreamEvent_Kick_LivestreamMetadataUpdated_StaticRegisterNativesUTclStreamEvent_Kick_LivestreamMetadataUpdated()
{
	UClass* Class = UTclStreamEvent_Kick_LivestreamMetadataUpdated::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated;
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclStreamEvent_Kick_LivestreamMetadataUpdated;
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclStreamEvent_Kick_LivestreamMetadataUpdated"),
				Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated.InnerSingleton,
				UTclStreamEvent_Kick_LivestreamMetadataUpdated_StaticRegisterNativesUTclStreamEvent_Kick_LivestreamMetadataUpdated,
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
		return Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated.OuterSingleton;
}
#undef UHT_STATICS
UTclStreamEvent_Kick_LivestreamMetadataUpdated::UTclStreamEvent_Kick_LivestreamMetadataUpdated(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Kick_LivestreamMetadataUpdated);
UTclStreamEvent_Kick_LivestreamMetadataUpdated::~UTclStreamEvent_Kick_LivestreamMetadataUpdated() {}
// ********** End Class UTclStreamEvent_Kick_LivestreamMetadataUpdated *****************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_LivestreamMetadataUpdated_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category, TEXT("UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata_Category), 2920509614U) },
		{ Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata, TEXT("UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_LivestreamMetadataUpdated_Metadata), 3154400249U) },
		{ Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated, TEXT("UTclStreamEvent_Kick_LivestreamMetadataUpdated"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_LivestreamMetadataUpdated), 1999887208U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_LivestreamMetadataUpdated_h__Script_Tentacle_6dbb0ff7e898d7f1f5c3f4927ef84d1cd578fba3{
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
