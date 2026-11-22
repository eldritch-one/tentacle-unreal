// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeSuperStickerMetadata.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeSuperStickerMetadata() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperStickerMetadata();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeSuperStickerMetadata ******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata;
UClass* UTclYouTubeSuperStickerMetadata::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeSuperStickerMetadata;
	if (!Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeSuperStickerMetadata"),
			Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata.InnerSingleton,
			StaticRegisterNativesUTclYouTubeSuperStickerMetadata,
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
	return Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_NoRegister()
{
	return UTclYouTubeSuperStickerMetadata::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeSuperStickerMetadata>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics

// ********** Begin Class UTclYouTubeSuperStickerMetadata Property Definitions *********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_StickerId = { "StickerId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerMetadata, StickerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StickerId_MetaData), NewProp_StickerId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_AltText = { "AltText", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerMetadata, AltText), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AltText_MetaData), NewProp_AltText_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_Language = { "Language", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerMetadata, Language), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Language_MetaData), NewProp_Language_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_StickerId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_AltText,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_Language,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeSuperStickerMetadata Property Definitions ***********************
UObject* (*const Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::ClassParams = {
	&UTclYouTubeSuperStickerMetadata::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::Class_MetaDataParams)
};
void UTclYouTubeSuperStickerMetadata::StaticRegisterNativesUTclYouTubeSuperStickerMetadata()
{
}
UClass* Z_Construct_UClass_UTclYouTubeSuperStickerMetadata()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata.OuterSingleton, Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata.OuterSingleton;
}
UTclYouTubeSuperStickerMetadata::UTclYouTubeSuperStickerMetadata(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeSuperStickerMetadata);
UTclYouTubeSuperStickerMetadata::~UTclYouTubeSuperStickerMetadata() {}
// ********** End Class UTclYouTubeSuperStickerMetadata ********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerMetadata_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeSuperStickerMetadata, UTclYouTubeSuperStickerMetadata::StaticClass, TEXT("UTclYouTubeSuperStickerMetadata"), &Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeSuperStickerMetadata), 3127927633U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerMetadata_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerMetadata_h__Script_Tentacle_1624256677{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerMetadata_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerMetadata_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
