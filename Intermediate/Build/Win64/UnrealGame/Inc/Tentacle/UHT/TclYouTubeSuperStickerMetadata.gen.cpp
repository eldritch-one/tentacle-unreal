// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeSuperStickerMetadata.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclYouTubeSuperStickerMetadata() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperStickerMetadata();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclYouTubeSuperStickerMetadata::StaticRegisterNativesUTclYouTubeSuperStickerMetadata()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclYouTubeSuperStickerMetadata);
	UClass* Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_NoRegister()
	{
		return UTclYouTubeSuperStickerMetadata::StaticClass();
	}
	struct Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_StickerId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_StickerId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AltText_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_AltText;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Language_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Language;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** The sticker a Super Sticker shows. */" },
		{ "DisplayName", "YouTubeSuperStickerMetadata" },
		{ "IncludePath", "Sdk/TclYouTubeSuperStickerMetadata.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerMetadata.h" },
		{ "ToolTip", "The sticker a Super Sticker shows." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_StickerId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerMetadata.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_StickerId = { "StickerId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerMetadata, StickerId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_StickerId_MetaData), Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_StickerId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_AltText_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the sticker shows, in words. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerMetadata.h" },
		{ "ToolTip", "What the sticker shows, in words." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_AltText = { "AltText", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerMetadata, AltText), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_AltText_MetaData), Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_AltText_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_Language_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The language of `altText`. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerMetadata.h" },
		{ "ToolTip", "The language of `altText`." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_Language = { "Language", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerMetadata, Language), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_Language_MetaData), Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_Language_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_StickerId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_AltText,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::NewProp_Language,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeSuperStickerMetadata>::IsAbstract,
	};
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclYouTubeSuperStickerMetadata()
	{
		if (!Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata.OuterSingleton, Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclYouTubeSuperStickerMetadata>()
	{
		return UTclYouTubeSuperStickerMetadata::StaticClass();
	}
	UTclYouTubeSuperStickerMetadata::UTclYouTubeSuperStickerMetadata(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclYouTubeSuperStickerMetadata);
	UTclYouTubeSuperStickerMetadata::~UTclYouTubeSuperStickerMetadata() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerMetadata_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerMetadata_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeSuperStickerMetadata, UTclYouTubeSuperStickerMetadata::StaticClass, TEXT("UTclYouTubeSuperStickerMetadata"), &Z_Registration_Info_UClass_UTclYouTubeSuperStickerMetadata, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeSuperStickerMetadata), 4007225468U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerMetadata_h_4086342823(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerMetadata_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerMetadata_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
