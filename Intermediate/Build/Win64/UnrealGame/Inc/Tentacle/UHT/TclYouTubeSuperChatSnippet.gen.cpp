// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeSuperChatSnippet.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclYouTubeSuperChatSnippet() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperChatDetails_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperChatSnippet();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperChatSnippet_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclYouTubeSuperChatSnippet::StaticRegisterNativesUTclYouTubeSuperChatSnippet()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclYouTubeSuperChatSnippet);
	UClass* Z_Construct_UClass_UTclYouTubeSuperChatSnippet_NoRegister()
	{
		return UTclYouTubeSuperChatSnippet::StaticClass();
	}
	struct Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SuperChatDetails_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_SuperChatDetails;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclYouTubeSnippet,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A Super Chat's `snippet`. */" },
		{ "DisplayName", "YouTubeSuperChatSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeSuperChatSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatSnippet.h" },
		{ "ToolTip", "A Super Chat's `snippet`." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatSnippet.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperChatSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::NewProp_Type_MetaData), Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::NewProp_Type_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::NewProp_SuperChatDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatSnippet.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::NewProp_SuperChatDetails = { "SuperChatDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperChatSnippet, SuperChatDetails), Z_Construct_UClass_UTclYouTubeSuperChatDetails_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::NewProp_SuperChatDetails_MetaData), Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::NewProp_SuperChatDetails_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::NewProp_Type,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::NewProp_SuperChatDetails,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeSuperChatSnippet>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::ClassParams = {
		&UTclYouTubeSuperChatSnippet::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclYouTubeSuperChatSnippet()
	{
		if (!Z_Registration_Info_UClass_UTclYouTubeSuperChatSnippet.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeSuperChatSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclYouTubeSuperChatSnippet.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclYouTubeSuperChatSnippet>()
	{
		return UTclYouTubeSuperChatSnippet::StaticClass();
	}
	UTclYouTubeSuperChatSnippet::UTclYouTubeSuperChatSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclYouTubeSuperChatSnippet);
	UTclYouTubeSuperChatSnippet::~UTclYouTubeSuperChatSnippet() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatSnippet_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatSnippet_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeSuperChatSnippet, UTclYouTubeSuperChatSnippet::StaticClass, TEXT("UTclYouTubeSuperChatSnippet"), &Z_Registration_Info_UClass_UTclYouTubeSuperChatSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeSuperChatSnippet), 835980793U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatSnippet_h_98194203(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatSnippet_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatSnippet_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
