// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ClientToServer_KickPostChatMessage.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ClientToServer_KickPostChatMessage() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclKickChatMessageType();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclMsg_ClientToServer_KickPostChatMessage *******************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ClientToServer_KickPostChatMessage;
UClass* UTclMsg_ClientToServer_KickPostChatMessage::GetPrivateStaticClass()
{
	using TClass = UTclMsg_ClientToServer_KickPostChatMessage;
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_KickPostChatMessage.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclMsg_ClientToServer_KickPostChatMessage"),
			Z_Registration_Info_UClass_UTclMsg_ClientToServer_KickPostChatMessage.InnerSingleton,
			StaticRegisterNativesUTclMsg_ClientToServer_KickPostChatMessage,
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
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_KickPostChatMessage.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_NoRegister()
{
	return UTclMsg_ClientToServer_KickPostChatMessage::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ClientToServer_KickPostChatMessage" },
		{ "IncludePath", "Sdk/TclMsg_ClientToServer_KickPostChatMessage.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_KickPostChatMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Content_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** 1-500 characters. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_KickPostChatMessage.h" },
		{ "ToolTip", "1-500 characters." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MessageType_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Kick's `type`: post as the broadcaster (`user`) or the channel's bot (`bot`). */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_KickPostChatMessage.h" },
		{ "ToolTip", "Kick's `type`: post as the broadcaster (`user`) or the channel's bot (`bot`)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReplyToMessageId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The id of the Kick chat message this one replies to. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_KickPostChatMessage.h" },
		{ "ToolTip", "The id of the Kick chat message this one replies to." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclMsg_ClientToServer_KickPostChatMessage constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Content;
	static const UECodeGen_Private::FBytePropertyParams NewProp_MessageType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_MessageType;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReplyToMessageId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclMsg_ClientToServer_KickPostChatMessage constinit property declarations *
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ClientToServer_KickPostChatMessage>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics

// ********** Begin Class UTclMsg_ClientToServer_KickPostChatMessage Property Definitions **********
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::NewProp_Content = { "Content", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_KickPostChatMessage, Content), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Content_MetaData), NewProp_Content_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::NewProp_MessageType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::NewProp_MessageType = { "MessageType", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_KickPostChatMessage, MessageType), Z_Construct_UEnum_Tentacle_ETclKickChatMessageType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MessageType_MetaData), NewProp_MessageType_MetaData) }; // 1451145564
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::NewProp_ReplyToMessageId = { "ReplyToMessageId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_KickPostChatMessage, ReplyToMessageId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReplyToMessageId_MetaData), NewProp_ReplyToMessageId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::NewProp_Content,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::NewProp_MessageType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::NewProp_MessageType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::NewProp_ReplyToMessageId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::PropPointers) < 2048);
// ********** End Class UTclMsg_ClientToServer_KickPostChatMessage Property Definitions ************
UObject* (*const Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclMsg_ClientToServer,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::ClassParams = {
	&UTclMsg_ClientToServer_KickPostChatMessage::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::Class_MetaDataParams)
};
void UTclMsg_ClientToServer_KickPostChatMessage::StaticRegisterNativesUTclMsg_ClientToServer_KickPostChatMessage()
{
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_KickPostChatMessage.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ClientToServer_KickPostChatMessage.OuterSingleton, Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_KickPostChatMessage.OuterSingleton;
}
UTclMsg_ClientToServer_KickPostChatMessage::UTclMsg_ClientToServer_KickPostChatMessage(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ClientToServer_KickPostChatMessage);
UTclMsg_ClientToServer_KickPostChatMessage::~UTclMsg_ClientToServer_KickPostChatMessage() {}
// ********** End Class UTclMsg_ClientToServer_KickPostChatMessage *********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_KickPostChatMessage_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ClientToServer_KickPostChatMessage, UTclMsg_ClientToServer_KickPostChatMessage::StaticClass, TEXT("UTclMsg_ClientToServer_KickPostChatMessage"), &Z_Registration_Info_UClass_UTclMsg_ClientToServer_KickPostChatMessage, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ClientToServer_KickPostChatMessage), 987321249U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_KickPostChatMessage_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_KickPostChatMessage_h__Script_Tentacle_300609876{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_KickPostChatMessage_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_KickPostChatMessage_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
