// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchChatMessageReply.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchChatMessageReply() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatMessageReply();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatMessageReply_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclTwitchChatMessageReply::StaticRegisterNativesUTclTwitchChatMessageReply()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTwitchChatMessageReply);
	UClass* Z_Construct_UClass_UTclTwitchChatMessageReply_NoRegister()
	{
		return UTclTwitchChatMessageReply::StaticClass();
	}
	struct Z_Construct_UClass_UTclTwitchChatMessageReply_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ParentMessageId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ParentMessageId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ParentMessageBody_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ParentMessageBody;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ParentUserId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ParentUserId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ParentUserLogin_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ParentUserLogin;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ParentUserName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ParentUserName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ThreadMessageId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ThreadMessageId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ThreadUserId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ThreadUserId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ThreadUserLogin_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ThreadUserLogin;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ThreadUserName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ThreadUserName;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Reply / thread metadata when a Twitch chat message is a reply. */" },
		{ "DisplayName", "TwitchChatMessageReply" },
		{ "IncludePath", "Sdk/TclTwitchChatMessageReply.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
		{ "ToolTip", "Reply / thread metadata when a Twitch chat message is a reply." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentMessageId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentMessageId = { "ParentMessageId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ParentMessageId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentMessageId_MetaData), Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentMessageId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentMessageBody_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentMessageBody = { "ParentMessageBody", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ParentMessageBody), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentMessageBody_MetaData), Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentMessageBody_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentUserId = { "ParentUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ParentUserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentUserId_MetaData), Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentUserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentUserLogin = { "ParentUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ParentUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentUserLogin_MetaData), Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentUserLogin_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentUserName = { "ParentUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ParentUserName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentUserName_MetaData), Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentUserName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadMessageId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadMessageId = { "ThreadMessageId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ThreadMessageId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadMessageId_MetaData), Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadMessageId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadUserId = { "ThreadUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ThreadUserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadUserId_MetaData), Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadUserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadUserLogin = { "ThreadUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ThreadUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadUserLogin_MetaData), Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadUserLogin_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadUserName = { "ThreadUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ThreadUserName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadUserName_MetaData), Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadUserName_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentMessageId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentMessageBody,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentUserId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentUserLogin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ParentUserName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadMessageId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadUserId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadUserLogin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::NewProp_ThreadUserName,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchChatMessageReply>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::ClassParams = {
		&UTclTwitchChatMessageReply::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclTwitchChatMessageReply()
	{
		if (!Z_Registration_Info_UClass_UTclTwitchChatMessageReply.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchChatMessageReply.OuterSingleton, Z_Construct_UClass_UTclTwitchChatMessageReply_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTwitchChatMessageReply.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTwitchChatMessageReply>()
	{
		return UTclTwitchChatMessageReply::StaticClass();
	}
	UTclTwitchChatMessageReply::UTclTwitchChatMessageReply(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTwitchChatMessageReply);
	UTclTwitchChatMessageReply::~UTclTwitchChatMessageReply() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageReply_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageReply_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchChatMessageReply, UTclTwitchChatMessageReply::StaticClass, TEXT("UTclTwitchChatMessageReply"), &Z_Registration_Info_UClass_UTclTwitchChatMessageReply, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchChatMessageReply), 3629385792U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageReply_h_3049936063(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageReply_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageReply_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
