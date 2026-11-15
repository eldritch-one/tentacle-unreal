// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ClientToServer_StreamSendChatMessage.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ClientToServer_StreamSendChatMessage() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclMsg_ClientToServer_StreamSendChatMessage *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static void NewProp_IsBot_SetBit(void* Obj)
	{
		((UTclMsg_ClientToServer_StreamSendChatMessage*)Obj)->IsBot = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_IsBot;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclMsg_ClientToServer_StreamSendChatMessage constinit property declarations 
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ClientToServer_StreamSendChatMessage>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclMsg_ClientToServer_StreamSendChatMessage Property Definitions ********
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_StreamSendChatMessage, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_StreamSendChatMessage, Platform), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_IsBot = { "IsBot", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclMsg_ClientToServer_StreamSendChatMessage), &UHT_STATICS::NewProp_IsBot_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IsBot_MetaData), NewProp_IsBot_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_StreamSendChatMessage, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerId_MetaData), NewProp_ViewerId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_IsBot,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ViewerId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclMsg_ClientToServer_StreamSendChatMessage Property Definitions **********
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclMsg_ClientToServer,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ClientToServer_StreamSendChatMessage;
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclMsg_ClientToServer_StreamSendChatMessage;
		if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_StreamSendChatMessage.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclMsg_ClientToServer_StreamSendChatMessage"),
				Z_Registration_Info_UClass_UTclMsg_ClientToServer_StreamSendChatMessage.InnerSingleton,
				nullptr,
				DataSizeOf<TClass>(),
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
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_StreamSendChatMessage.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ClientToServer_StreamSendChatMessage.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_StreamSendChatMessage.OuterSingleton;
}
#undef UHT_STATICS
UTclMsg_ClientToServer_StreamSendChatMessage::UTclMsg_ClientToServer_StreamSendChatMessage(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ClientToServer_StreamSendChatMessage);
UTclMsg_ClientToServer_StreamSendChatMessage::~UTclMsg_ClientToServer_StreamSendChatMessage() {}
// ********** End Class UTclMsg_ClientToServer_StreamSendChatMessage *******************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_StreamSendChatMessage_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ClientToServer_StreamSendChatMessage, TEXT("UTclMsg_ClientToServer_StreamSendChatMessage"), &Z_Registration_Info_UClass_UTclMsg_ClientToServer_StreamSendChatMessage, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ClientToServer_StreamSendChatMessage), 437432946U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_StreamSendChatMessage_h__Script_Tentacle_8a09d20037e54f3c8c27c345b2e23e9de2948ca3{
	TEXT("/Script/Tentacle"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
