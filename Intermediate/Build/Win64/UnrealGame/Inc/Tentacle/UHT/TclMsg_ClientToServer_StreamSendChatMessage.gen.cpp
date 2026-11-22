// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ClientToServer_StreamSendChatMessage.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ClientToServer_StreamSendChatMessage() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclMsg_ClientToServer_StreamSendChatMessage *****************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ClientToServer_StreamSendChatMessage;
UClass* UTclMsg_ClientToServer_StreamSendChatMessage::GetPrivateStaticClass()
{
	using TClass = UTclMsg_ClientToServer_StreamSendChatMessage;
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_StreamSendChatMessage.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclMsg_ClientToServer_StreamSendChatMessage"),
			Z_Registration_Info_UClass_UTclMsg_ClientToServer_StreamSendChatMessage.InnerSingleton,
			StaticRegisterNativesUTclMsg_ClientToServer_StreamSendChatMessage,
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
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_StreamSendChatMessage.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_NoRegister()
{
	return UTclMsg_ClientToServer_StreamSendChatMessage::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ClientToServer_StreamSendChatMessage" },
		{ "IncludePath", "Sdk/TclMsg_ClientToServer_StreamSendChatMessage.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_StreamSendChatMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** 1-500 characters. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_StreamSendChatMessage.h" },
		{ "ToolTip", "1-500 characters." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Omit to send to every connected platform. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_StreamSendChatMessage.h" },
		{ "ToolTip", "Omit to send to every connected platform." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IsBot_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Send as the bot identity where the platform supports one. Defaults to false. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_StreamSendChatMessage.h" },
		{ "ToolTip", "Send as the bot identity where the platform supports one. Defaults to false." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Mention a viewer (`@name message`) using their per-platform name. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_StreamSendChatMessage.h" },
		{ "ToolTip", "Mention a viewer (`@name message`) using their per-platform name." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclMsg_ClientToServer_StreamSendChatMessage constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Platform;
	static void NewProp_IsBot_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_IsBot;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclMsg_ClientToServer_StreamSendChatMessage constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ClientToServer_StreamSendChatMessage>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics

// ********** Begin Class UTclMsg_ClientToServer_StreamSendChatMessage Property Definitions ********
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_StreamSendChatMessage, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_StreamSendChatMessage, Platform), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) };
void Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::NewProp_IsBot_SetBit(void* Obj)
{
	((UTclMsg_ClientToServer_StreamSendChatMessage*)Obj)->IsBot = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::NewProp_IsBot = { "IsBot", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclMsg_ClientToServer_StreamSendChatMessage), &Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::NewProp_IsBot_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IsBot_MetaData), NewProp_IsBot_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_StreamSendChatMessage, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerId_MetaData), NewProp_ViewerId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::NewProp_IsBot,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::NewProp_ViewerId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::PropPointers) < 2048);
// ********** End Class UTclMsg_ClientToServer_StreamSendChatMessage Property Definitions **********
UObject* (*const Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclMsg_ClientToServer,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::ClassParams = {
	&UTclMsg_ClientToServer_StreamSendChatMessage::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::Class_MetaDataParams)
};
void UTclMsg_ClientToServer_StreamSendChatMessage::StaticRegisterNativesUTclMsg_ClientToServer_StreamSendChatMessage()
{
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_StreamSendChatMessage.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ClientToServer_StreamSendChatMessage.OuterSingleton, Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_StreamSendChatMessage.OuterSingleton;
}
UTclMsg_ClientToServer_StreamSendChatMessage::UTclMsg_ClientToServer_StreamSendChatMessage(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ClientToServer_StreamSendChatMessage);
UTclMsg_ClientToServer_StreamSendChatMessage::~UTclMsg_ClientToServer_StreamSendChatMessage() {}
// ********** End Class UTclMsg_ClientToServer_StreamSendChatMessage *******************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_StreamSendChatMessage_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage, UTclMsg_ClientToServer_StreamSendChatMessage::StaticClass, TEXT("UTclMsg_ClientToServer_StreamSendChatMessage"), &Z_Registration_Info_UClass_UTclMsg_ClientToServer_StreamSendChatMessage, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ClientToServer_StreamSendChatMessage), 4116754333U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_StreamSendChatMessage_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_StreamSendChatMessage_h__Script_Tentacle_2658602040{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_StreamSendChatMessage_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_StreamSendChatMessage_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
