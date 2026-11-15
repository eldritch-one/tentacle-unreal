// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent_StreamEvent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent_StreamEvent() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventBase_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerData_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclRealtimeEvent_StreamEvent ********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent;
UClass* UTclRealtimeEvent_StreamEvent::GetPrivateStaticClass()
{
	using TClass = UTclRealtimeEvent_StreamEvent;
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclRealtimeEvent_StreamEvent"),
			Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent.InnerSingleton,
			StaticRegisterNativesUTclRealtimeEvent_StreamEvent,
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
	return Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_NoRegister()
{
	return UTclRealtimeEvent_StreamEvent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static void NewProp_bSuppressed_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuppressed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclRealtimeEvent_StreamEvent constinit property declarations **************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_StreamEvent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics

// ********** Begin Class UTclRealtimeEvent_StreamEvent Property Definitions ***********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_StreamEvent, Payload), Z_Construct_UClass_UTclStreamEventBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Payload_MetaData), NewProp_Payload_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_StreamEvent, Viewer), Z_Construct_UClass_UTclViewerData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewer_MetaData), NewProp_Viewer_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_TriggeredCustomEventNames_Inner = { "TriggeredCustomEventNames", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_TriggeredCustomEventNames = { "TriggeredCustomEventNames", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_StreamEvent, TriggeredCustomEventNames), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TriggeredCustomEventNames_MetaData), NewProp_TriggeredCustomEventNames_MetaData) };
void Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_bSuppressed_SetBit(void* Obj)
{
	((UTclRealtimeEvent_StreamEvent*)Obj)->bSuppressed = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_bSuppressed = { "bSuppressed", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclRealtimeEvent_StreamEvent), &Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_bSuppressed_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bSuppressed_MetaData), NewProp_bSuppressed_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_Payload,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_Viewer,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_TriggeredCustomEventNames_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_TriggeredCustomEventNames,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_bSuppressed,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::PropPointers) < 2048);
// ********** End Class UTclRealtimeEvent_StreamEvent Property Definitions *************************
UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclRealtimeEvent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::ClassParams = {
	&UTclRealtimeEvent_StreamEvent::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::Class_MetaDataParams)
};
void UTclRealtimeEvent_StreamEvent::StaticRegisterNativesUTclRealtimeEvent_StreamEvent()
{
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamEvent()
{
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent.OuterSingleton;
}
UTclRealtimeEvent_StreamEvent::UTclRealtimeEvent_StreamEvent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent_StreamEvent);
UTclRealtimeEvent_StreamEvent::~UTclRealtimeEvent_StreamEvent() {}
// ********** End Class UTclRealtimeEvent_StreamEvent **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamEvent_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent_StreamEvent, UTclRealtimeEvent_StreamEvent::StaticClass, TEXT("UTclRealtimeEvent_StreamEvent"), &Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_StreamEvent), 3076512982U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamEvent_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamEvent_h__Script_Tentacle_3479860302{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamEvent_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamEvent_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
