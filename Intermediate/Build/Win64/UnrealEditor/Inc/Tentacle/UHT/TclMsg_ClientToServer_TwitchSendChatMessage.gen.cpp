// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ClientToServer_TwitchSendChatMessage.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ClientToServer_TwitchSendChatMessage() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclMsg_ClientToServer_TwitchSendChatMessage *****************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage;
UClass* UTclMsg_ClientToServer_TwitchSendChatMessage::GetPrivateStaticClass()
{
	using TClass = UTclMsg_ClientToServer_TwitchSendChatMessage;
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclMsg_ClientToServer_TwitchSendChatMessage"),
			Z_Registration_Info_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage.InnerSingleton,
			StaticRegisterNativesUTclMsg_ClientToServer_TwitchSendChatMessage,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_NoRegister()
{
	return UTclMsg_ClientToServer_TwitchSendChatMessage::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ClientToServer_TwitchSendChatMessage" },
		{ "IncludePath", "Sdk/TclMsg_ClientToServer_TwitchSendChatMessage.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_TwitchSendChatMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** 1-500 characters. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_TwitchSendChatMessage.h" },
		{ "ToolTip", "1-500 characters." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReplyParentMessageId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The id of the Twitch chat message this one replies to. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_TwitchSendChatMessage.h" },
		{ "ToolTip", "The id of the Twitch chat message this one replies to." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclMsg_ClientToServer_TwitchSendChatMessage constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReplyParentMessageId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclMsg_ClientToServer_TwitchSendChatMessage constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ClientToServer_TwitchSendChatMessage>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics

// ********** Begin Class UTclMsg_ClientToServer_TwitchSendChatMessage Property Definitions ********
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_TwitchSendChatMessage, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::NewProp_ReplyParentMessageId = { "ReplyParentMessageId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_TwitchSendChatMessage, ReplyParentMessageId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReplyParentMessageId_MetaData), NewProp_ReplyParentMessageId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::NewProp_ReplyParentMessageId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::PropPointers) < 2048);
// ********** End Class UTclMsg_ClientToServer_TwitchSendChatMessage Property Definitions **********
UObject* (*const Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclMsg_ClientToServer,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::DependentSingletons) < 16);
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
void UTclMsg_ClientToServer_TwitchSendChatMessage::StaticRegisterNativesUTclMsg_ClientToServer_TwitchSendChatMessage()
{
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage.OuterSingleton, Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage.OuterSingleton;
}
UTclMsg_ClientToServer_TwitchSendChatMessage::UTclMsg_ClientToServer_TwitchSendChatMessage(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ClientToServer_TwitchSendChatMessage);
UTclMsg_ClientToServer_TwitchSendChatMessage::~UTclMsg_ClientToServer_TwitchSendChatMessage() {}
// ********** End Class UTclMsg_ClientToServer_TwitchSendChatMessage *******************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_TwitchSendChatMessage_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage, UTclMsg_ClientToServer_TwitchSendChatMessage::StaticClass, TEXT("UTclMsg_ClientToServer_TwitchSendChatMessage"), &Z_Registration_Info_UClass_UTclMsg_ClientToServer_TwitchSendChatMessage, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ClientToServer_TwitchSendChatMessage), 762481339U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_TwitchSendChatMessage_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_TwitchSendChatMessage_h__Script_Tentacle_1439718752{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_TwitchSendChatMessage_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_TwitchSendChatMessage_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
