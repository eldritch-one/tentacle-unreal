// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeSnippet.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclYouTubeSnippet() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclYouTubeSnippet::StaticRegisterNativesUTclYouTubeSnippet()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclYouTubeSnippet);
	UClass* Z_Construct_UClass_UTclYouTubeSnippet_NoRegister()
	{
		return UTclYouTubeSnippet::StaticClass();
	}
	struct Z_Construct_UClass_UTclYouTubeSnippet_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LiveChatId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_LiveChatId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AuthorChannelId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_AuthorChannelId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PublishedAt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PublishedAt;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bHasDisplayContent_MetaData[];
#endif
		static void NewProp_bHasDisplayContent_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bHasDisplayContent;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DisplayMessage_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_DisplayMessage;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclYouTubeSnippet_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSnippet_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSnippet_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** What every YouTube chat message's `snippet` carries. */" },
		{ "DisplayName", "YouTubeSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSnippet.h" },
		{ "ToolTip", "What every YouTube chat message's `snippet` carries." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_LiveChatId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSnippet.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_LiveChatId = { "LiveChatId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSnippet, LiveChatId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_LiveChatId_MetaData), Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_LiveChatId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_AuthorChannelId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The channel id of whoever sent it. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSnippet.h" },
		{ "ToolTip", "The channel id of whoever sent it." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_AuthorChannelId = { "AuthorChannelId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSnippet, AuthorChannelId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_AuthorChannelId_MetaData), Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_AuthorChannelId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_PublishedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSnippet.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_PublishedAt = { "PublishedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSnippet, PublishedAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_PublishedAt_MetaData), Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_PublishedAt_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_bHasDisplayContent_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the message has text for the chat to show (`displayMessage`). */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSnippet.h" },
		{ "ToolTip", "Whether the message has text for the chat to show (`displayMessage`)." },
	};
#endif
	void Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_bHasDisplayContent_SetBit(void* Obj)
	{
		((UTclYouTubeSnippet*)Obj)->bHasDisplayContent = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_bHasDisplayContent = { "bHasDisplayContent", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclYouTubeSnippet), &Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_bHasDisplayContent_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_bHasDisplayContent_MetaData), Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_bHasDisplayContent_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_DisplayMessage_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The text YouTube shows for the message, when it has any. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSnippet.h" },
		{ "ToolTip", "The text YouTube shows for the message, when it has any." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_DisplayMessage = { "DisplayMessage", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSnippet, DisplayMessage), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_DisplayMessage_MetaData), Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_DisplayMessage_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeSnippet_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_LiveChatId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_AuthorChannelId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_PublishedAt,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_bHasDisplayContent,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_DisplayMessage,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclYouTubeSnippet_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeSnippet>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeSnippet_Statics::ClassParams = {
		&UTclYouTubeSnippet::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclYouTubeSnippet_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSnippet_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeSnippet_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSnippet_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclYouTubeSnippet()
	{
		if (!Z_Registration_Info_UClass_UTclYouTubeSnippet.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeSnippet_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclYouTubeSnippet.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclYouTubeSnippet>()
	{
		return UTclYouTubeSnippet::StaticClass();
	}
	UTclYouTubeSnippet::UTclYouTubeSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclYouTubeSnippet);
	UTclYouTubeSnippet::~UTclYouTubeSnippet() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSnippet_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSnippet_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeSnippet, UTclYouTubeSnippet::StaticClass, TEXT("UTclYouTubeSnippet"), &Z_Registration_Info_UClass_UTclYouTubeSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeSnippet), 3950439846U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSnippet_h_811222905(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSnippet_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSnippet_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
