// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent_StreamEvent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent_StreamEvent() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamEvent(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamEvent(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventBase(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerData(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclRealtimeEvent_StreamEvent ********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Realtime stream event.\n\nChat messages flow through this kind as well: they appear with\n`payload.$type === \"channel.chat.message\"` (Twitch) or `\"chat.message.sent\"`\n(Kick) and the chat-specific `$`-prefixed fields baked onto the payload. */" },
		{ "DisplayName", "RealtimeEvent_StreamEvent" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_StreamEvent.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_StreamEvent.h" },
		{ "ToolTip", "Realtime stream event.\n\nChat messages flow through this kind as well: they appear with\n`payload.$type === \"channel.chat.message\"` (Twitch) or `\"chat.message.sent\"`\n(Kick) and the chat-specific `$`-prefixed fields baked onto the payload." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Payload_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_StreamEvent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Viewer_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * The viewer the event is about, already resolved, so a client needs no\n\x09 * lookup of its own. Absent when the event names no viewer (a channel update)\n\x09 * or the lookup found none.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_StreamEvent.h" },
		{ "ToolTip", "The viewer the event is about, already resolved, so a client needs no\nlookup of its own. Absent when the event names no viewer (a channel update)\nor the lookup found none." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TriggeredCustomEventNames_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * The custom events this stream event fired, if any, whether or not they\n\x09 * suppress it. Absent when it fired none.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_StreamEvent.h" },
		{ "ToolTip", "The custom events this stream event fired, if any, whether or not they\nsuppress it. Absent when it fired none." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bSuppressed_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * True when one of the custom events this stream event fired is set to\n\x09 * suppress it. Tentacle decides this once for every client, so a client\n\x09 * applies the same suppression instead of re-running the trigger rules.\n\x09 * Absent when the event is not suppressed.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_StreamEvent.h" },
		{ "ToolTip", "True when one of the custom events this stream event fired is set to\nsuppress it. Tentacle decides this once for every client, so a client\napplies the same suppression instead of re-running the trigger rules.\nAbsent when the event is not suppressed." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclRealtimeEvent_StreamEvent constinit property declarations ************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Payload;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TriggeredCustomEventNames_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TriggeredCustomEventNames;
	static void NewProp_bSuppressed_SetBit(void* Obj)
	{
		((UTclRealtimeEvent_StreamEvent*)Obj)->bSuppressed = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuppressed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclRealtimeEvent_StreamEvent constinit property declarations **************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_StreamEvent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclRealtimeEvent_StreamEvent Property Definitions ***********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_StreamEvent, Payload), Z_Construct_UClass_UTclStreamEventBase, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Payload_MetaData), NewProp_Payload_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_StreamEvent, Viewer), Z_Construct_UClass_UTclViewerData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewer_MetaData), NewProp_Viewer_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_TriggeredCustomEventNames_Inner = { "TriggeredCustomEventNames", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_TriggeredCustomEventNames = { "TriggeredCustomEventNames", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_StreamEvent, TriggeredCustomEventNames), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TriggeredCustomEventNames_MetaData), NewProp_TriggeredCustomEventNames_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bSuppressed = { "bSuppressed", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclRealtimeEvent_StreamEvent), &UHT_STATICS::NewProp_bSuppressed_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bSuppressed_MetaData), NewProp_bSuppressed_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Payload,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TriggeredCustomEventNames_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TriggeredCustomEventNames,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bSuppressed,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclRealtimeEvent_StreamEvent Property Definitions *************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclRealtimeEvent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclRealtimeEvent_StreamEvent,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent;
UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamEvent(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclRealtimeEvent_StreamEvent;
		if (!Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclRealtimeEvent_StreamEvent"),
				Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent.OuterSingleton;
}
#undef UHT_STATICS
UTclRealtimeEvent_StreamEvent::UTclRealtimeEvent_StreamEvent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent_StreamEvent);
UTclRealtimeEvent_StreamEvent::~UTclRealtimeEvent_StreamEvent() {}
// ********** End Class UTclRealtimeEvent_StreamEvent **********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamEvent_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent_StreamEvent, TEXT("UTclRealtimeEvent_StreamEvent"), &Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_StreamEvent), 4170815090U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamEvent_h__Script_Tentacle_a941aa70355d739877079962b82feefd54676104{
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
