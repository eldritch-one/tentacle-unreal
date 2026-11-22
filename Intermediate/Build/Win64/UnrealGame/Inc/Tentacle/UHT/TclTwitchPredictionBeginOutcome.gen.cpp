// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchPredictionBeginOutcome.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchPredictionBeginOutcome() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionBeginOutcome();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_NoRegister();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclTwitchPredictionBeginOutcome::StaticRegisterNativesUTclTwitchPredictionBeginOutcome()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTwitchPredictionBeginOutcome);
	UClass* Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_NoRegister()
	{
		return UTclTwitchPredictionBeginOutcome::StaticClass();
	}
	struct Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
		static const UECodeGen_Private::FBytePropertyParams NewProp_Color_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Color_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Color;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A Twitch prediction outcome as carried on channel.prediction.begin (no totals yet). */" },
		{ "DisplayName", "TwitchPredictionBeginOutcome" },
		{ "IncludePath", "Sdk/TclTwitchPredictionBeginOutcome.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionBeginOutcome.h" },
		{ "ToolTip", "A Twitch prediction outcome as carried on channel.prediction.begin (no totals yet)." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionBeginOutcome.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionBeginOutcome, Id), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Id_MetaData), Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Id_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionBeginOutcome.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionBeginOutcome, Title), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Title_MetaData), Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Title_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Color_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Color_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionBeginOutcome.h" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Color = { "Color", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionBeginOutcome, Color), Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Color_MetaData), Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Color_MetaData) }; // 3681266356
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Id,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Title,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Color_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Color,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchPredictionBeginOutcome>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::ClassParams = {
		&UTclTwitchPredictionBeginOutcome::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclTwitchPredictionBeginOutcome()
	{
		if (!Z_Registration_Info_UClass_UTclTwitchPredictionBeginOutcome.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchPredictionBeginOutcome.OuterSingleton, Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTwitchPredictionBeginOutcome.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTwitchPredictionBeginOutcome>()
	{
		return UTclTwitchPredictionBeginOutcome::StaticClass();
	}
	UTclTwitchPredictionBeginOutcome::UTclTwitchPredictionBeginOutcome(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTwitchPredictionBeginOutcome);
	UTclTwitchPredictionBeginOutcome::~UTclTwitchPredictionBeginOutcome() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionBeginOutcome_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionBeginOutcome_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchPredictionBeginOutcome, UTclTwitchPredictionBeginOutcome::StaticClass, TEXT("UTclTwitchPredictionBeginOutcome"), &Z_Registration_Info_UClass_UTclTwitchPredictionBeginOutcome, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchPredictionBeginOutcome), 3944120819U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionBeginOutcome_h_307502155(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionBeginOutcome_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionBeginOutcome_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
