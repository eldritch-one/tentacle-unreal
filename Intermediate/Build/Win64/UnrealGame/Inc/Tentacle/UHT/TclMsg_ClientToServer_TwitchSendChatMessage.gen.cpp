// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ClientToServer_TwitchSendChatMessage.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclMsg_ClientToServer_TwitchSendChatMessage() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer();
	TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage();
	TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclMsg_ClientToServer_TwitchSendChatMessage::StaticRegisterNativesUTclMsg_ClientToServer_TwitchSendChatMessage()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclMsg_ClientToServer_TwitchSendChatMessage);
	UClass* Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_NoRegister()
	{
		return UTclMsg_ClientToServer_TwitchSendChatMessage::StaticClass();
	}
	struct Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReplyParentMessageId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReplyParentMessageId;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclMsg_ClientToServer,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ClientToServer_TwitchSendChatMessage" },
		{ "IncludePath", "Sdk/TclMsg_ClientToServer_TwitchSendChatMessage.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_TwitchSendChatMessage.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::NewProp_Message_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** 1-500 characters. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_TwitchSendChatMessage.h" },
		{ "ToolTip", "1-500 characters." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_TwitchSendChatMessage, Message), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::NewProp_Message_MetaData), Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::NewProp_Message_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::NewProp_ReplyParentMessageId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The id of the Twitch chat message this one replies to. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_TwitchSendChatMessage.h" },
		{ "ToolTip", "The id of the Twitch chat message this one replies to." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::NewProp_ReplyParentMessageId = { "ReplyParentMessageId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_TwitchSendChatMessage, ReplyParentMessageId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::NewProp_ReplyParentMessageId_MetaData), Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::NewProp_ReplyParentMessageId_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::NewProp_Message,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::NewProp_ReplyParentMessageId,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ClientToServer_TwitchSendChatMessage>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::ClassParams = {
		&UTclMsg_ClientToServer_TwitchSendChatMessage::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage()
	{
		if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage.OuterSingleton, Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclMsg_ClientToServer_TwitchSendChatMessage>()
	{
		return UTclMsg_ClientToServer_TwitchSendChatMessage::StaticClass();
	}
	UTclMsg_ClientToServer_TwitchSendChatMessage::UTclMsg_ClientToServer_TwitchSendChatMessage(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclMsg_ClientToServer_TwitchSendChatMessage);
	UTclMsg_ClientToServer_TwitchSendChatMessage::~UTclMsg_ClientToServer_TwitchSendChatMessage() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_TwitchSendChatMessage_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_TwitchSendChatMessage_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage, UTclMsg_ClientToServer_TwitchSendChatMessage::StaticClass, TEXT("UTclMsg_ClientToServer_TwitchSendChatMessage"), &Z_Registration_Info_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ClientToServer_TwitchSendChatMessage), 539919002U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_TwitchSendChatMessage_h_3564870501(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_TwitchSendChatMessage_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_TwitchSendChatMessage_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
