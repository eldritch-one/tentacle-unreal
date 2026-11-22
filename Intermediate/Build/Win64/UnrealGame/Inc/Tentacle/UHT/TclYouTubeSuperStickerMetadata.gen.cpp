// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeSuperStickerMetadata.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeSuperStickerMetadata() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperStickerMetadata(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperStickerMetadata(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclYouTubeSuperStickerMetadata ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** The sticker a Super Sticker shows. */" },
		{ "DisplayName", "YouTubeSuperStickerMetadata" },
		{ "IncludePath", "Sdk/TclYouTubeSuperStickerMetadata.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerMetadata.h" },
		{ "ToolTip", "The sticker a Super Sticker shows." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StickerId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerMetadata.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AltText_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the sticker shows, in words. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerMetadata.h" },
		{ "ToolTip", "What the sticker shows, in words." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Language_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The language of `altText`. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerMetadata.h" },
		{ "ToolTip", "The language of `altText`." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeSuperStickerMetadata constinit property declarations **********
	static const UECodeGen_Private::FStrPropertyParams NewProp_StickerId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_AltText;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Language;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeSuperStickerMetadata constinit property declarations ************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeSuperStickerMetadata>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclYouTubeSuperStickerMetadata Property Definitions *********************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_StickerId = { "StickerId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerMetadata, StickerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StickerId_MetaData), NewProp_StickerId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AltText = { "AltText", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerMetadata, AltText), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AltText_MetaData), NewProp_AltText_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Language = { "Language", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerMetadata, Language), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Language_MetaData), NewProp_Language_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_StickerId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AltText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Language,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclYouTubeSuperStickerMetadata Property Definitions ***********************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclYouTubeSuperStickerMetadata,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata;
UClass* Z_Construct_UClass_UTclYouTubeSuperStickerMetadata(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclYouTubeSuperStickerMetadata;
		if (!Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclYouTubeSuperStickerMetadata"),
				Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata.OuterSingleton;
}
#undef UHT_STATICS
UTclYouTubeSuperStickerMetadata::UTclYouTubeSuperStickerMetadata(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeSuperStickerMetadata);
UTclYouTubeSuperStickerMetadata::~UTclYouTubeSuperStickerMetadata() {}
// ********** End Class UTclYouTubeSuperStickerMetadata ********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerMetadata_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeSuperStickerMetadata, TEXT("UTclYouTubeSuperStickerMetadata"), &Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeSuperStickerMetadata), 709587383U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerMetadata_h__Script_Tentacle_a8adc1936170f2321cc37e3480928e0eb55a0c9b{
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
