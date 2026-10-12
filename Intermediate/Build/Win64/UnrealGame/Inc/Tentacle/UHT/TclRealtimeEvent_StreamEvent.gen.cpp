// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent_StreamEvent.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent_StreamEvent() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamEvent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventBase_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerData_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclRealtimeEvent_StreamEvent::StaticRegisterNativesUTclRealtimeEvent_StreamEvent()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclRealtimeEvent_StreamEvent);
	UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_NoRegister()
	{
		return UTclRealtimeEvent_StreamEvent::StaticClass();
	}
	struct Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Payload_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Payload;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Viewer_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FStrPropertyParams NewProp_TriggeredCustomEventNames_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TriggeredCustomEventNames_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_TriggeredCustomEventNames;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclRealtimeEvent,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Realtime stream event.\n\nChat messages flow through this kind as well: they appear with\n`payload.$type === \"channel.chat.message\"` (Twitch) or `\"chat.message.sent\"`\n(Kick) and the chat-specific `$`-prefixed fields baked onto the payload. */" },
		{ "DisplayName", "RealtimeEvent_StreamEvent" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_StreamEvent.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_StreamEvent.h" },
		{ "ToolTip", "Realtime stream event.\n\nChat messages flow through this kind as well: they appear with\n`payload.$type === \"channel.chat.message\"` (Twitch) or `\"chat.message.sent\"`\n(Kick) and the chat-specific `$`-prefixed fields baked onto the payload." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_Payload_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_StreamEvent.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_StreamEvent, Payload), Z_Construct_UClass_UTclStreamEventBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_Payload_MetaData), Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_Payload_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_Viewer_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_StreamEvent.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_StreamEvent, Viewer), Z_Construct_UClass_UTclViewerData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_Viewer_MetaData), Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_Viewer_MetaData) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_TriggeredCustomEventNames_Inner = { "TriggeredCustomEventNames", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_TriggeredCustomEventNames_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_StreamEvent.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_TriggeredCustomEventNames = { "TriggeredCustomEventNames", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_StreamEvent, TriggeredCustomEventNames), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_TriggeredCustomEventNames_MetaData), Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_TriggeredCustomEventNames_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_Payload,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_Viewer,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_TriggeredCustomEventNames_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::NewProp_TriggeredCustomEventNames,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_StreamEvent>::IsAbstract,
	};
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamEvent()
	{
		if (!Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_StreamEvent_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclRealtimeEvent_StreamEvent>()
	{
		return UTclRealtimeEvent_StreamEvent::StaticClass();
	}
	UTclRealtimeEvent_StreamEvent::UTclRealtimeEvent_StreamEvent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclRealtimeEvent_StreamEvent);
	UTclRealtimeEvent_StreamEvent::~UTclRealtimeEvent_StreamEvent() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamEvent_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamEvent_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent_StreamEvent, UTclRealtimeEvent_StreamEvent::StaticClass, TEXT("UTclRealtimeEvent_StreamEvent"), &Z_Registration_Info_UClass_UTclRealtimeEvent_StreamEvent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_StreamEvent), 1390141494U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamEvent_h_54788151(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamEvent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamEvent_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
