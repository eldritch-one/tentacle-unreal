// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchPredictionPredictor.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchPredictionPredictor() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionPredictor();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionPredictor_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclTwitchPredictionPredictor::StaticRegisterNativesUTclTwitchPredictionPredictor()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTwitchPredictionPredictor);
	UClass* Z_Construct_UClass_UTclTwitchPredictionPredictor_NoRegister()
	{
		return UTclTwitchPredictionPredictor::StaticClass();
	}
	struct Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UserName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserLogin_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UserLogin;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ChannelPointsWon_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_ChannelPointsWon;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ChannelPointsUsed_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_ChannelPointsUsed;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A top predictor on a Twitch prediction outcome. */" },
		{ "DisplayName", "TwitchPredictionPredictor" },
		{ "IncludePath", "Sdk/TclTwitchPredictionPredictor.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionPredictor.h" },
		{ "ToolTip", "A top predictor on a Twitch prediction outcome." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionPredictor.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserName = { "UserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionPredictor, UserName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserName_MetaData), Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionPredictor.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserLogin = { "UserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionPredictor, UserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserLogin_MetaData), Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserLogin_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionPredictor.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionPredictor, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserId_MetaData), Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_ChannelPointsWon_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionPredictor.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_ChannelPointsWon = { "ChannelPointsWon", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionPredictor, ChannelPointsWon), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_ChannelPointsWon_MetaData), Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_ChannelPointsWon_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_ChannelPointsUsed_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionPredictor.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_ChannelPointsUsed = { "ChannelPointsUsed", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionPredictor, ChannelPointsUsed), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_ChannelPointsUsed_MetaData), Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_ChannelPointsUsed_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserLogin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_ChannelPointsWon,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_ChannelPointsUsed,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchPredictionPredictor>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::ClassParams = {
		&UTclTwitchPredictionPredictor::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclTwitchPredictionPredictor()
	{
		if (!Z_Registration_Info_UClass_UTclTwitchPredictionPredictor.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchPredictionPredictor.OuterSingleton, Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTwitchPredictionPredictor.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTwitchPredictionPredictor>()
	{
		return UTclTwitchPredictionPredictor::StaticClass();
	}
	UTclTwitchPredictionPredictor::UTclTwitchPredictionPredictor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTwitchPredictionPredictor);
	UTclTwitchPredictionPredictor::~UTclTwitchPredictionPredictor() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionPredictor_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionPredictor_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchPredictionPredictor, UTclTwitchPredictionPredictor::StaticClass, TEXT("UTclTwitchPredictionPredictor"), &Z_Registration_Info_UClass_UTclTwitchPredictionPredictor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchPredictionPredictor), 702832682U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionPredictor_h_4227035895(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionPredictor_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionPredictor_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
