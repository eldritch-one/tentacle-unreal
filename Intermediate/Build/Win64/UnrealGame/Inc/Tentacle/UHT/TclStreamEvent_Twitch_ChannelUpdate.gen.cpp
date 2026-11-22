// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_ChannelUpdate.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_ChannelUpdate() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_ChannelUpdate_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	DEFINE_FUNCTION(UTclStreamEvent_Twitch_ChannelUpdate::execGetAnywhereEvent)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTclStreamEvent_Anywhere_ChannelUpdate**)Z_Param__Result=P_THIS->GetAnywhereEvent();
		P_NATIVE_END;
	}
	void UTclStreamEvent_Twitch_ChannelUpdate::StaticRegisterNativesUTclStreamEvent_Twitch_ChannelUpdate()
	{
		UClass* Class = UTclStreamEvent_Twitch_ChannelUpdate::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetAnywhereEvent", &UTclStreamEvent_Twitch_ChannelUpdate::execGetAnywhereEvent },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics
	{
		struct TclStreamEvent_Twitch_ChannelUpdate_eventGetAnywhereEvent_Parms
		{
			UTclStreamEvent_Anywhere_ChannelUpdate* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Twitch_ChannelUpdate_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChannelUpdate_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
		{ "ToolTip", "Builds the cross-platform Anywhere view of this event from the retained Data payload." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate, nullptr, "GetAnywhereEvent", nullptr, nullptr, Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::TclStreamEvent_Twitch_ChannelUpdate_eventGetAnywhereEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::TclStreamEvent_Twitch_ChannelUpdate_eventGetAnywhereEvent_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclStreamEvent_Twitch_ChannelUpdate);
	UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_NoRegister()
	{
		return UTclStreamEvent_Twitch_ChannelUpdate::StaticClass();
	}
	struct Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserLogin_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserLogin;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Language_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Language;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CategoryId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CategoryId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CategoryName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CategoryName;
		static const UECodeGen_Private::FStrPropertyParams NewProp_ContentClassificationLabels_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ContentClassificationLabels_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ContentClassificationLabels;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent, "GetAnywhereEvent" }, // 2390022338
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch channel update event (stream title / category / language changed). */" },
		{ "DisplayName", "StreamEvent_Twitch_ChannelUpdate" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
		{ "ToolTip", "Twitch channel update event (stream title / category / language changed)." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChannelUpdate, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserId_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChannelUpdate, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserLogin_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserLogin_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChannelUpdate, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserName_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChannelUpdate, Title), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_Title_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_Title_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_Language_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_Language = { "Language", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChannelUpdate, Language), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_Language_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_Language_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_CategoryId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_CategoryId = { "CategoryId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChannelUpdate, CategoryId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_CategoryId_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_CategoryId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_CategoryName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_CategoryName = { "CategoryName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChannelUpdate, CategoryName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_CategoryName_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_CategoryName_MetaData) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_ContentClassificationLabels_Inner = { "ContentClassificationLabels", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_ContentClassificationLabels_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_ContentClassificationLabels = { "ContentClassificationLabels", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChannelUpdate, ContentClassificationLabels), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_ContentClassificationLabels_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_ContentClassificationLabels_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserLogin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_Title,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_Language,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_CategoryId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_CategoryName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_ContentClassificationLabels_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_ContentClassificationLabels,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_ChannelUpdate>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::ClassParams = {
		&UTclStreamEvent_Twitch_ChannelUpdate::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate()
	{
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChannelUpdate.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChannelUpdate.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChannelUpdate.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclStreamEvent_Twitch_ChannelUpdate>()
	{
		return UTclStreamEvent_Twitch_ChannelUpdate::StaticClass();
	}
	UTclStreamEvent_Twitch_ChannelUpdate::UTclStreamEvent_Twitch_ChannelUpdate(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_Twitch_ChannelUpdate);
	UTclStreamEvent_Twitch_ChannelUpdate::~UTclStreamEvent_Twitch_ChannelUpdate() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChannelUpdate_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChannelUpdate_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate, UTclStreamEvent_Twitch_ChannelUpdate::StaticClass, TEXT("UTclStreamEvent_Twitch_ChannelUpdate"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChannelUpdate, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_ChannelUpdate), 1601111595U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChannelUpdate_h_3337006816(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChannelUpdate_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChannelUpdate_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
