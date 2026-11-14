// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchCharityAmount.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchCharityAmount() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchCharityAmount();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchCharityAmount_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclTwitchCharityAmount::StaticRegisterNativesUTclTwitchCharityAmount()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTwitchCharityAmount);
	UClass* Z_Construct_UClass_UTclTwitchCharityAmount_NoRegister()
	{
		return UTclTwitchCharityAmount::StaticClass();
	}
	struct Z_Construct_UClass_UTclTwitchCharityAmount_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_Value;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DecimalPlaces_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_DecimalPlaces;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Currency_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Currency;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTwitchCharityAmount_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchCharityAmount_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchCharityAmount_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Monetary amount attached to Twitch charity events. */" },
		{ "DisplayName", "TwitchCharityAmount" },
		{ "IncludePath", "Sdk/TclTwitchCharityAmount.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchCharityAmount.h" },
		{ "ToolTip", "Monetary amount attached to Twitch charity events." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchCharityAmount.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchCharityAmount, Value), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_Value_MetaData), Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_Value_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_DecimalPlaces_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchCharityAmount.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_DecimalPlaces = { "DecimalPlaces", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchCharityAmount, DecimalPlaces), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_DecimalPlaces_MetaData), Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_DecimalPlaces_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_Currency_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchCharityAmount.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_Currency = { "Currency", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchCharityAmount, Currency), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_Currency_MetaData), Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_Currency_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchCharityAmount_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_Value,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_DecimalPlaces,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_Currency,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTwitchCharityAmount_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchCharityAmount>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchCharityAmount_Statics::ClassParams = {
		&UTclTwitchCharityAmount::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclTwitchCharityAmount_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchCharityAmount_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchCharityAmount_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchCharityAmount_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchCharityAmount_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclTwitchCharityAmount()
	{
		if (!Z_Registration_Info_UClass_UTclTwitchCharityAmount.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchCharityAmount.OuterSingleton, Z_Construct_UClass_UTclTwitchCharityAmount_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTwitchCharityAmount.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTwitchCharityAmount>()
	{
		return UTclTwitchCharityAmount::StaticClass();
	}
	UTclTwitchCharityAmount::UTclTwitchCharityAmount(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTwitchCharityAmount);
	UTclTwitchCharityAmount::~UTclTwitchCharityAmount() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchCharityAmount_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchCharityAmount_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchCharityAmount, UTclTwitchCharityAmount::StaticClass, TEXT("UTclTwitchCharityAmount"), &Z_Registration_Info_UClass_UTclTwitchCharityAmount, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchCharityAmount), 1741580066U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchCharityAmount_h_2795032191(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchCharityAmount_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchCharityAmount_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
