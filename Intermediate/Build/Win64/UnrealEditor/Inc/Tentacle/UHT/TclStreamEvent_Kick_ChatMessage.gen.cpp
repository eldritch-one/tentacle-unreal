// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Kick_ChatMessage.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Kick_ChatMessage() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_Base(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChatMessage(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclKickEmote(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclKickUser(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChatMessage(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclStreamEvent_Kick_ChatMessage Function GetAnywhereEvent ***************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclStreamEvent_Kick_ChatMessage_GetAnywhereEvent_Statics
struct UHT_STATICS
{
	struct TclStreamEvent_Kick_ChatMessage_eventGetAnywhereEvent_Parms
	{
		UTclStreamEvent_Anywhere_ChatMessage* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChatMessage.h" },
		{ "ToolTip", "Builds the cross-platform Anywhere view of this event from the retained Data payload." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAnywhereEvent constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAnywhereEvent constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAnywhereEvent Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Kick_ChatMessage_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetAnywhereEvent Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclStreamEvent_Kick_ChatMessage, nullptr, "GetAnywhereEvent", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclStreamEvent_Kick_ChatMessage_eventGetAnywhereEvent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclStreamEvent_Kick_ChatMessage_eventGetAnywhereEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Kick_ChatMessage_GetAnywhereEvent(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclStreamEvent_Kick_ChatMessage::execGetAnywhereEvent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Anywhere_ChatMessage**)Z_Param__Result=P_THIS->GetAnywhereEvent();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Kick_ChatMessage Function GetAnywhereEvent *****************

// ********** Begin Class UTclStreamEvent_Kick_ChatMessage *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclStreamEvent_Kick_ChatMessage_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick chat message event (event form of chat message). */" },
		{ "DisplayName", "StreamEvent_Kick_ChatMessage" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_ChatMessage.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChatMessage.h" },
		{ "ToolTip", "Kick chat message event (event form of chat message)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Broadcaster_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChatMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Content_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChatMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Emotes_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChatMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MessageId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChatMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Sender_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChatMessage.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Kick_ChatMessage constinit property declarations *********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Broadcaster;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Content;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Emotes_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Emotes;
	static const UECodeGen_Private::FStrPropertyParams NewProp_MessageId;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Sender;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Kick_ChatMessage constinit property declarations ***********
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetAnywhereEvent"), .Pointer = &UTclStreamEvent_Kick_ChatMessage::execGetAnywhereEvent },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Kick_ChatMessage_GetAnywhereEvent, "GetAnywhereEvent" }, // d1c840b91488e98cf705ef9e9a83774b90ace559
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_ChatMessage>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclStreamEvent_Kick_ChatMessage Property Definitions ********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Broadcaster = { "Broadcaster", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChatMessage, Broadcaster), Z_Construct_UClass_UTclKickUser, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Broadcaster_MetaData), NewProp_Broadcaster_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Content = { "Content", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChatMessage, Content), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Content_MetaData), NewProp_Content_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Emotes_Inner = { "Emotes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclKickEmote, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Emotes = { "Emotes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChatMessage, Emotes), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Emotes_MetaData), NewProp_Emotes_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_MessageId = { "MessageId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChatMessage, MessageId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MessageId_MetaData), NewProp_MessageId_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Sender = { "Sender", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChatMessage, Sender), Z_Construct_UClass_UTclKickUser, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Sender_MetaData), NewProp_Sender_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Broadcaster,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Content,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Emotes_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Emotes,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MessageId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Sender,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Kick_ChatMessage Property Definitions **********************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclStreamEvent_Kick_Base,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclStreamEvent_Kick_ChatMessage,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTclStreamEvent_Kick_ChatMessage_StaticRegisterNativesUTclStreamEvent_Kick_ChatMessage()
{
	UClass* Class = UTclStreamEvent_Kick_ChatMessage::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChatMessage;
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChatMessage(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclStreamEvent_Kick_ChatMessage;
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChatMessage.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclStreamEvent_Kick_ChatMessage"),
				Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChatMessage.InnerSingleton,
				UTclStreamEvent_Kick_ChatMessage_StaticRegisterNativesUTclStreamEvent_Kick_ChatMessage,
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
		return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChatMessage.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChatMessage.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChatMessage.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChatMessage.OuterSingleton;
}
#undef UHT_STATICS
UTclStreamEvent_Kick_ChatMessage::UTclStreamEvent_Kick_ChatMessage(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Kick_ChatMessage);
UTclStreamEvent_Kick_ChatMessage::~UTclStreamEvent_Kick_ChatMessage() {}
// ********** End Class UTclStreamEvent_Kick_ChatMessage *******************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChatMessage_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Kick_ChatMessage, TEXT("UTclStreamEvent_Kick_ChatMessage"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChatMessage, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_ChatMessage), 4164242303U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChatMessage_h__Script_Tentacle_aa1f6bb78d5969fb9017ad2e7f03e19169f229a8{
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
