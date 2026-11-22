// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeUserBannedSnippet.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclYouTubeUserBannedSnippet() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeUserBannedDetails_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeUserBannedSnippet();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeUserBannedSnippet_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclYouTubeUserBannedSnippet::StaticRegisterNativesUTclYouTubeUserBannedSnippet()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclYouTubeUserBannedSnippet);
	UClass* Z_Construct_UClass_UTclYouTubeUserBannedSnippet_NoRegister()
	{
		return UTclYouTubeUserBannedSnippet::StaticClass();
	}
	struct Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics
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
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserBannedDetails_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_UserBannedDetails;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclYouTubeSnippet,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A ban's or timeout's `snippet`. */" },
		{ "DisplayName", "YouTubeUserBannedSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeUserBannedSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedSnippet.h" },
		{ "ToolTip", "A ban's or timeout's `snippet`." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedSnippet.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeUserBannedSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::NewProp_Type_MetaData), Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::NewProp_Type_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::NewProp_UserBannedDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedSnippet.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::NewProp_UserBannedDetails = { "UserBannedDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeUserBannedSnippet, UserBannedDetails), Z_Construct_UClass_UTclYouTubeUserBannedDetails_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::NewProp_UserBannedDetails_MetaData), Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::NewProp_UserBannedDetails_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::NewProp_Type,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::NewProp_UserBannedDetails,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeUserBannedSnippet>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::ClassParams = {
		&UTclYouTubeUserBannedSnippet::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclYouTubeUserBannedSnippet()
	{
		if (!Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclYouTubeUserBannedSnippet>()
	{
		return UTclYouTubeUserBannedSnippet::StaticClass();
	}
	UTclYouTubeUserBannedSnippet::UTclYouTubeUserBannedSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclYouTubeUserBannedSnippet);
	UTclYouTubeUserBannedSnippet::~UTclYouTubeUserBannedSnippet() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedSnippet_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedSnippet_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeUserBannedSnippet, UTclYouTubeUserBannedSnippet::StaticClass, TEXT("UTclYouTubeUserBannedSnippet"), &Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeUserBannedSnippet), 1200683895U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedSnippet_h_2174893580(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedSnippet_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedSnippet_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
