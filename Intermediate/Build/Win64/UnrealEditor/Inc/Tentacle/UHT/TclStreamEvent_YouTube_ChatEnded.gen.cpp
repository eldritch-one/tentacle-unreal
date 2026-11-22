// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_YouTube_ChatEnded.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_YouTube_ChatEnded() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_Base();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeChatEndedSnippet_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclStreamEvent_YouTube_ChatEnded::StaticRegisterNativesUTclStreamEvent_YouTube_ChatEnded()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclStreamEvent_YouTube_ChatEnded);
	UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_NoRegister()
	{
		return UTclStreamEvent_YouTube_ChatEnded::StaticClass();
	}
	struct Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics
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
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Snippet_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Snippet;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_YouTube_Base,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** YouTube chat ended: the live stream's chat closed, and no more messages can be sent to it. */" },
		{ "DisplayName", "StreamEvent_YouTube_ChatEnded" },
		{ "IncludePath", "Sdk/TclStreamEvent_YouTube_ChatEnded.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_ChatEnded.h" },
		{ "ToolTip", "YouTube chat ended: the live stream's chat closed, and no more messages can be sent to it." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_ChatEnded.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UTclStreamEvent_YouTube_ChatEnded, Type), METADATA_PARAMS(Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::NewProp_Type_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::NewProp_Type_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::NewProp_Snippet_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_ChatEnded.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::NewProp_Snippet = { "Snippet", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UTclStreamEvent_YouTube_ChatEnded, Snippet), Z_Construct_UClass_UTclYouTubeChatEndedSnippet_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::NewProp_Snippet_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::NewProp_Snippet_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::NewProp_Type,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::NewProp_Snippet,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_YouTube_ChatEnded>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::ClassParams = {
		&UTclStreamEvent_YouTube_ChatEnded::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded()
	{
		if (!Z_Registration_Info_UClass_UTclStreamEvent_YouTube_ChatEnded.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_YouTube_ChatEnded.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclStreamEvent_YouTube_ChatEnded.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclStreamEvent_YouTube_ChatEnded>()
	{
		return UTclStreamEvent_YouTube_ChatEnded::StaticClass();
	}
	UTclStreamEvent_YouTube_ChatEnded::UTclStreamEvent_YouTube_ChatEnded(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_YouTube_ChatEnded);
	UTclStreamEvent_YouTube_ChatEnded::~UTclStreamEvent_YouTube_ChatEnded() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_ChatEnded_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_ChatEnded_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded, UTclStreamEvent_YouTube_ChatEnded::StaticClass, TEXT("UTclStreamEvent_YouTube_ChatEnded"), &Z_Registration_Info_UClass_UTclStreamEvent_YouTube_ChatEnded, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_YouTube_ChatEnded), 1788365825U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_ChatEnded_h_3375998525(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_ChatEnded_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_ChatEnded_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
