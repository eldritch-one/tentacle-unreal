// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_YouTube_SuperSticker.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_YouTube_SuperSticker() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_Base();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	DEFINE_FUNCTION(UTclStreamEvent_YouTube_SuperSticker::execGetAnywhereEvent)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTclStreamEvent_Anywhere_Donation**)Z_Param__Result=P_THIS->GetAnywhereEvent();
		P_NATIVE_END;
	}
	void UTclStreamEvent_YouTube_SuperSticker::StaticRegisterNativesUTclStreamEvent_YouTube_SuperSticker()
	{
		UClass* Class = UTclStreamEvent_YouTube_SuperSticker::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetAnywhereEvent", &UTclStreamEvent_YouTube_SuperSticker::execGetAnywhereEvent },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent_Statics
	{
		struct TclStreamEvent_YouTube_SuperSticker_eventGetAnywhereEvent_Parms
		{
			UTclStreamEvent_Anywhere_Donation* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_YouTube_SuperSticker_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_SuperSticker.h" },
		{ "ToolTip", "Builds the cross-platform Anywhere view of this event from the retained Data payload." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker, nullptr, "GetAnywhereEvent", nullptr, nullptr, Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent_Statics::TclStreamEvent_YouTube_SuperSticker_eventGetAnywhereEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent_Statics::TclStreamEvent_YouTube_SuperSticker_eventGetAnywhereEvent_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclStreamEvent_YouTube_SuperSticker);
	UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_NoRegister()
	{
		return UTclStreamEvent_YouTube_SuperSticker::StaticClass();
	}
	struct Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Snippet_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Snippet;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_YouTube_Base,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent, "GetAnywhereEvent" }, // 4207866509
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** YouTube Super Sticker: a viewer paid to show a sticker. `$amount` is what\nthey paid in the currency's smallest unit, and `$message` is empty. */" },
		{ "DisplayName", "StreamEvent_YouTube_SuperSticker" },
		{ "IncludePath", "Sdk/TclStreamEvent_YouTube_SuperSticker.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_SuperSticker.h" },
		{ "ToolTip", "YouTube Super Sticker: a viewer paid to show a sticker. `$amount` is what\nthey paid in the currency's smallest unit, and `$message` is empty." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::NewProp_Snippet_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_SuperSticker.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::NewProp_Snippet = { "Snippet", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_YouTube_SuperSticker, Snippet), Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::NewProp_Snippet_MetaData), Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::NewProp_Snippet_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::NewProp_Snippet,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_YouTube_SuperSticker>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::ClassParams = {
		&UTclStreamEvent_YouTube_SuperSticker::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker()
	{
		if (!Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SuperSticker.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SuperSticker.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SuperSticker.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclStreamEvent_YouTube_SuperSticker>()
	{
		return UTclStreamEvent_YouTube_SuperSticker::StaticClass();
	}
	UTclStreamEvent_YouTube_SuperSticker::UTclStreamEvent_YouTube_SuperSticker(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_YouTube_SuperSticker);
	UTclStreamEvent_YouTube_SuperSticker::~UTclStreamEvent_YouTube_SuperSticker() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_SuperSticker_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_SuperSticker_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker, UTclStreamEvent_YouTube_SuperSticker::StaticClass, TEXT("UTclStreamEvent_YouTube_SuperSticker"), &Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SuperSticker, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_YouTube_SuperSticker), 3226232980U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_SuperSticker_h_1531948526(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_SuperSticker_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_SuperSticker_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
