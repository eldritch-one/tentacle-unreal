// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeSuperStickerDetails.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclYouTubeSuperStickerDetails() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperStickerDetails();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperStickerDetails_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclYouTubeSuperStickerDetails::StaticRegisterNativesUTclYouTubeSuperStickerDetails()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclYouTubeSuperStickerDetails);
	UClass* Z_Construct_UClass_UTclYouTubeSuperStickerDetails_NoRegister()
	{
		return UTclYouTubeSuperStickerDetails::StaticClass();
	}
	struct Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SuperStickerMetadata_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_SuperStickerMetadata;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AmountMicros_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_AmountMicros;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Currency_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Currency;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AmountDisplayString_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_AmountDisplayString;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Tier_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_Tier;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A Super Sticker's own details. */" },
		{ "DisplayName", "YouTubeSuperStickerDetails" },
		{ "IncludePath", "Sdk/TclYouTubeSuperStickerDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerDetails.h" },
		{ "ToolTip", "A Super Sticker's own details." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_SuperStickerMetadata_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerDetails.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_SuperStickerMetadata = { "SuperStickerMetadata", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerDetails, SuperStickerMetadata), Z_Construct_UClass_UTclYouTubeSuperStickerMetadata_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_SuperStickerMetadata_MetaData), Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_SuperStickerMetadata_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_AmountMicros_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the viewer paid, in millionths of `currency`, as a string of digits. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerDetails.h" },
		{ "ToolTip", "What the viewer paid, in millionths of `currency`, as a string of digits." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_AmountMicros = { "AmountMicros", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerDetails, AmountMicros), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_AmountMicros_MetaData), Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_AmountMicros_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_Currency_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The currency's ISO 4217 code. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerDetails.h" },
		{ "ToolTip", "The currency's ISO 4217 code." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_Currency = { "Currency", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerDetails, Currency), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_Currency_MetaData), Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_Currency_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_AmountDisplayString_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the viewer paid as YouTube shows it (\"$1.00\"). */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerDetails.h" },
		{ "ToolTip", "What the viewer paid as YouTube shows it (\"$1.00\")." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_AmountDisplayString = { "AmountDisplayString", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerDetails, AmountDisplayString), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_AmountDisplayString_MetaData), Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_AmountDisplayString_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_Tier_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Super Sticker's tier, from 1 for the smallest. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerDetails.h" },
		{ "ToolTip", "The Super Sticker's tier, from 1 for the smallest." },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_Tier = { "Tier", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerDetails, Tier), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_Tier_MetaData), Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_Tier_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_SuperStickerMetadata,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_AmountMicros,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_Currency,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_AmountDisplayString,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::NewProp_Tier,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeSuperStickerDetails>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::ClassParams = {
		&UTclYouTubeSuperStickerDetails::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclYouTubeSuperStickerDetails()
	{
		if (!Z_Registration_Info_UClass_UTclYouTubeSuperStickerDetails.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeSuperStickerDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclYouTubeSuperStickerDetails.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclYouTubeSuperStickerDetails>()
	{
		return UTclYouTubeSuperStickerDetails::StaticClass();
	}
	UTclYouTubeSuperStickerDetails::UTclYouTubeSuperStickerDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclYouTubeSuperStickerDetails);
	UTclYouTubeSuperStickerDetails::~UTclYouTubeSuperStickerDetails() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerDetails_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerDetails_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeSuperStickerDetails, UTclYouTubeSuperStickerDetails::StaticClass, TEXT("UTclYouTubeSuperStickerDetails"), &Z_Registration_Info_UClass_UTclYouTubeSuperStickerDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeSuperStickerDetails), 2075348800U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerDetails_h_1143792886(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerDetails_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerDetails_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
