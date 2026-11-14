// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchPredictionOutcome.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchPredictionOutcome() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionBeginOutcome();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionOutcome();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionOutcome_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionPredictor_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclTwitchPredictionOutcome::StaticRegisterNativesUTclTwitchPredictionOutcome()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTwitchPredictionOutcome);
	UClass* Z_Construct_UClass_UTclTwitchPredictionOutcome_NoRegister()
	{
		return UTclTwitchPredictionOutcome::StaticClass();
	}
	struct Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Users_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_Users;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ChannelPoints_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_ChannelPoints;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_TopPredictors_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TopPredictors_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_TopPredictors;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclTwitchPredictionBeginOutcome,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A Twitch prediction outcome with totals (progress / lock / end events). */" },
		{ "DisplayName", "TwitchPredictionOutcome" },
		{ "IncludePath", "Sdk/TclTwitchPredictionOutcome.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionOutcome.h" },
		{ "ToolTip", "A Twitch prediction outcome with totals (progress / lock / end events)." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_Users_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionOutcome.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_Users = { "Users", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionOutcome, Users), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_Users_MetaData), Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_Users_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_ChannelPoints_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionOutcome.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_ChannelPoints = { "ChannelPoints", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionOutcome, ChannelPoints), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_ChannelPoints_MetaData), Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_ChannelPoints_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_TopPredictors_Inner = { "TopPredictors", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclTwitchPredictionPredictor_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_TopPredictors_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionOutcome.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_TopPredictors = { "TopPredictors", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionOutcome, TopPredictors), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_TopPredictors_MetaData), Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_TopPredictors_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_Users,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_ChannelPoints,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_TopPredictors_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_TopPredictors,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchPredictionOutcome>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::ClassParams = {
		&UTclTwitchPredictionOutcome::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclTwitchPredictionOutcome()
	{
		if (!Z_Registration_Info_UClass_UTclTwitchPredictionOutcome.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchPredictionOutcome.OuterSingleton, Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTwitchPredictionOutcome.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTwitchPredictionOutcome>()
	{
		return UTclTwitchPredictionOutcome::StaticClass();
	}
	UTclTwitchPredictionOutcome::UTclTwitchPredictionOutcome(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTwitchPredictionOutcome);
	UTclTwitchPredictionOutcome::~UTclTwitchPredictionOutcome() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionOutcome_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionOutcome_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchPredictionOutcome, UTclTwitchPredictionOutcome::StaticClass, TEXT("UTclTwitchPredictionOutcome"), &Z_Registration_Info_UClass_UTclTwitchPredictionOutcome, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchPredictionOutcome), 2586113115U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionOutcome_h_2018897198(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionOutcome_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionOutcome_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
