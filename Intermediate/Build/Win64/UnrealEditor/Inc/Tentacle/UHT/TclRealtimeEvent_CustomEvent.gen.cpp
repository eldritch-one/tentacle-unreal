// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent_CustomEvent.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent_CustomEvent() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEvent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerData_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclRealtimeEvent_CustomEvent_Payload::StaticRegisterNativesUTclRealtimeEvent_CustomEvent_Payload()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclRealtimeEvent_CustomEvent_Payload);
	UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_NoRegister()
	{
		return UTclRealtimeEvent_CustomEvent_Payload::StaticClass();
	}
	struct Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Viewer_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "RealtimeEvent_CustomEvent_Payload" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_CustomEvent.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_CustomEvent.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_CustomEvent.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_CustomEvent_Payload, Id), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Id_MetaData), Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Id_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_CustomEvent.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_CustomEvent_Payload, Name), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Name_MetaData), Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Name_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Viewer_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_CustomEvent.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_CustomEvent_Payload, Viewer), Z_Construct_UClass_UTclViewerData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Viewer_MetaData), Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Viewer_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Id,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Name,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Viewer,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_CustomEvent_Payload>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::ClassParams = {
		&UTclRealtimeEvent_CustomEvent_Payload::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload()
	{
		if (!Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent_Payload.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent_Payload.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent_Payload.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclRealtimeEvent_CustomEvent_Payload>()
	{
		return UTclRealtimeEvent_CustomEvent_Payload::StaticClass();
	}
	UTclRealtimeEvent_CustomEvent_Payload::UTclRealtimeEvent_CustomEvent_Payload(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclRealtimeEvent_CustomEvent_Payload);
	UTclRealtimeEvent_CustomEvent_Payload::~UTclRealtimeEvent_CustomEvent_Payload() {}
	void UTclRealtimeEvent_CustomEvent::StaticRegisterNativesUTclRealtimeEvent_CustomEvent()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclRealtimeEvent_CustomEvent);
	UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_NoRegister()
	{
		return UTclRealtimeEvent_CustomEvent::StaticClass();
	}
	struct Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Payload_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Payload;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclRealtimeEvent,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Realtime custom event: one of the named events the streamer configured in\nTentacle, fired by a stream event or by the app's own Test button.\n\nSubscribers match on `name`, which is what the streamer types and what every\nTentacle plugin subscribes by; `id` identifies the definition, and is the\nonly stable handle when two definitions share a name. `viewer` is absent for\na custom event that is about nobody. */" },
		{ "DisplayName", "RealtimeEvent_CustomEvent" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_CustomEvent.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_CustomEvent.h" },
		{ "ToolTip", "Realtime custom event: one of the named events the streamer configured in\nTentacle, fired by a stream event or by the app's own Test button.\n\nSubscribers match on `name`, which is what the streamer types and what every\nTentacle plugin subscribes by; `id` identifies the definition, and is the\nonly stable handle when two definitions share a name. `viewer` is absent for\na custom event that is about nobody." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::NewProp_Payload_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_CustomEvent.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_CustomEvent, Payload), Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::NewProp_Payload_MetaData), Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::NewProp_Payload_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::NewProp_Payload,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_CustomEvent>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::ClassParams = {
		&UTclRealtimeEvent_CustomEvent::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEvent()
	{
		if (!Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclRealtimeEvent_CustomEvent>()
	{
		return UTclRealtimeEvent_CustomEvent::StaticClass();
	}
	UTclRealtimeEvent_CustomEvent::UTclRealtimeEvent_CustomEvent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclRealtimeEvent_CustomEvent);
	UTclRealtimeEvent_CustomEvent::~UTclRealtimeEvent_CustomEvent() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_CustomEvent_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_CustomEvent_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload, UTclRealtimeEvent_CustomEvent_Payload::StaticClass, TEXT("UTclRealtimeEvent_CustomEvent_Payload"), &Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent_Payload, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_CustomEvent_Payload), 1042745363U) },
		{ Z_Construct_UClass_UTclRealtimeEvent_CustomEvent, UTclRealtimeEvent_CustomEvent::StaticClass, TEXT("UTclRealtimeEvent_CustomEvent"), &Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_CustomEvent), 3630799224U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_CustomEvent_h_1922089937(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_CustomEvent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_CustomEvent_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
