// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_YouTube_UserBanned.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_YouTube_UserBanned() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_Base();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeUserBannedSnippet_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	DEFINE_FUNCTION(UTclStreamEvent_YouTube_UserBanned::execGetAnywhereEvent)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTclStreamEvent_Anywhere_Ban**)Z_Param__Result=P_THIS->GetAnywhereEvent();
		P_NATIVE_END;
	}
	void UTclStreamEvent_YouTube_UserBanned::StaticRegisterNativesUTclStreamEvent_YouTube_UserBanned()
	{
		UClass* Class = UTclStreamEvent_YouTube_UserBanned::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetAnywhereEvent", &UTclStreamEvent_YouTube_UserBanned::execGetAnywhereEvent },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclStreamEvent_YouTube_UserBanned_GetAnywhereEvent_Statics
	{
		struct TclStreamEvent_YouTube_UserBanned_eventGetAnywhereEvent_Parms
		{
			UTclStreamEvent_Anywhere_Ban* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_YouTube_UserBanned_GetAnywhereEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(TclStreamEvent_YouTube_UserBanned_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_YouTube_UserBanned_GetAnywhereEvent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_YouTube_UserBanned_GetAnywhereEvent_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStreamEvent_YouTube_UserBanned_GetAnywhereEvent_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_UserBanned.h" },
		{ "ToolTip", "Builds the cross-platform Anywhere view of this event from the retained Data payload." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_YouTube_UserBanned_GetAnywhereEvent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned, nullptr, "GetAnywhereEvent", nullptr, nullptr, sizeof(Z_Construct_UFunction_UTclStreamEvent_YouTube_UserBanned_GetAnywhereEvent_Statics::TclStreamEvent_YouTube_UserBanned_eventGetAnywhereEvent_Parms), Z_Construct_UFunction_UTclStreamEvent_YouTube_UserBanned_GetAnywhereEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_YouTube_UserBanned_GetAnywhereEvent_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UTclStreamEvent_YouTube_UserBanned_GetAnywhereEvent_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_YouTube_UserBanned_GetAnywhereEvent_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UTclStreamEvent_YouTube_UserBanned_GetAnywhereEvent()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_YouTube_UserBanned_GetAnywhereEvent_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclStreamEvent_YouTube_UserBanned);
	UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_NoRegister()
	{
		return UTclStreamEvent_YouTube_UserBanned::StaticClass();
	}
	struct Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_Statics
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
	UObject* (*const Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_YouTube_Base,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_YouTube_UserBanned_GetAnywhereEvent, "GetAnywhereEvent" }, // 3902236103
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** YouTube ban: a moderator banned or timed out a viewer. `authorDetails` is\nthe moderator; YouTube gives no reason, so `$reason` is empty. */" },
		{ "DisplayName", "StreamEvent_YouTube_UserBanned" },
		{ "IncludePath", "Sdk/TclStreamEvent_YouTube_UserBanned.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_UserBanned.h" },
		{ "ToolTip", "YouTube ban: a moderator banned or timed out a viewer. `authorDetails` is\nthe moderator; YouTube gives no reason, so `$reason` is empty." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_Statics::NewProp_Snippet_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_UserBanned.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_Statics::NewProp_Snippet = { "Snippet", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UTclStreamEvent_YouTube_UserBanned, Snippet), Z_Construct_UClass_UTclYouTubeUserBannedSnippet_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_Statics::NewProp_Snippet_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_Statics::NewProp_Snippet_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_Statics::NewProp_Snippet,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_YouTube_UserBanned>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_Statics::ClassParams = {
		&UTclStreamEvent_YouTube_UserBanned::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned()
	{
		if (!Z_Registration_Info_UClass_UTclStreamEvent_YouTube_UserBanned.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_YouTube_UserBanned.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclStreamEvent_YouTube_UserBanned.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclStreamEvent_YouTube_UserBanned>()
	{
		return UTclStreamEvent_YouTube_UserBanned::StaticClass();
	}
	UTclStreamEvent_YouTube_UserBanned::UTclStreamEvent_YouTube_UserBanned(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_YouTube_UserBanned);
	UTclStreamEvent_YouTube_UserBanned::~UTclStreamEvent_YouTube_UserBanned() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_UserBanned_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_UserBanned_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned, UTclStreamEvent_YouTube_UserBanned::StaticClass, TEXT("UTclStreamEvent_YouTube_UserBanned"), &Z_Registration_Info_UClass_UTclStreamEvent_YouTube_UserBanned, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_YouTube_UserBanned), 1110760211U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_UserBanned_h_2967102958(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_UserBanned_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_UserBanned_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
