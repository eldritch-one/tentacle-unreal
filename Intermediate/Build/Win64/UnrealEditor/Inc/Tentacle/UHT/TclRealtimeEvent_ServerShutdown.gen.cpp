// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent_ServerShutdown.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent_ServerShutdown() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclRealtimeEvent_ServerShutdown_Payload::StaticRegisterNativesUTclRealtimeEvent_ServerShutdown_Payload()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclRealtimeEvent_ServerShutdown_Payload);
	UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_NoRegister()
	{
		return UTclRealtimeEvent_ServerShutdown_Payload::StaticClass();
	}
	struct Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Reason_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Reason;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bReconnectImmediately_MetaData[];
#endif
		static void NewProp_bReconnectImmediately_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bReconnectImmediately;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "RealtimeEvent_ServerShutdown_Payload" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_ServerShutdown.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_ServerShutdown.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_Reason_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_ServerShutdown.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_ServerShutdown_Payload, Reason), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_Reason_MetaData), Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_Reason_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_bReconnectImmediately_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_ServerShutdown.h" },
	};
#endif
	void Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_bReconnectImmediately_SetBit(void* Obj)
	{
		((UTclRealtimeEvent_ServerShutdown_Payload*)Obj)->bReconnectImmediately = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_bReconnectImmediately = { "bReconnectImmediately", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclRealtimeEvent_ServerShutdown_Payload), &Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_bReconnectImmediately_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_bReconnectImmediately_MetaData), Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_bReconnectImmediately_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_Reason,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_bReconnectImmediately,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_ServerShutdown_Payload>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::ClassParams = {
		&UTclRealtimeEvent_ServerShutdown_Payload::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload()
	{
		if (!Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclRealtimeEvent_ServerShutdown_Payload>()
	{
		return UTclRealtimeEvent_ServerShutdown_Payload::StaticClass();
	}
	UTclRealtimeEvent_ServerShutdown_Payload::UTclRealtimeEvent_ServerShutdown_Payload(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclRealtimeEvent_ServerShutdown_Payload);
	UTclRealtimeEvent_ServerShutdown_Payload::~UTclRealtimeEvent_ServerShutdown_Payload() {}
	void UTclRealtimeEvent_ServerShutdown::StaticRegisterNativesUTclRealtimeEvent_ServerShutdown()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclRealtimeEvent_ServerShutdown);
	UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_NoRegister()
	{
		return UTclRealtimeEvent_ServerShutdown::StaticClass();
	}
	struct Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics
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
	UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclRealtimeEvent,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Realtime server shutdown notification.\n\nEmitted when the Tentacle server is performing a graceful shutdown (e.g.\nduring a deployment). `client.realtime` acts on it: once the connection\ncloses it comes straight back when `reconnectImmediately` is true, and waits\nout the usual backoff when it is false. The event still reaches `onEvent`, so\na consumer can show that Tentacle is restarting. */" },
		{ "DisplayName", "RealtimeEvent_ServerShutdown" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_ServerShutdown.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_ServerShutdown.h" },
		{ "ToolTip", "Realtime server shutdown notification.\n\nEmitted when the Tentacle server is performing a graceful shutdown (e.g.\nduring a deployment). `client.realtime` acts on it: once the connection\ncloses it comes straight back when `reconnectImmediately` is true, and waits\nout the usual backoff when it is false. The event still reaches `onEvent`, so\na consumer can show that Tentacle is restarting." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::NewProp_Payload_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_ServerShutdown.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_ServerShutdown, Payload), Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::NewProp_Payload_MetaData), Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::NewProp_Payload_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::NewProp_Payload,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_ServerShutdown>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::ClassParams = {
		&UTclRealtimeEvent_ServerShutdown::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown()
	{
		if (!Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclRealtimeEvent_ServerShutdown>()
	{
		return UTclRealtimeEvent_ServerShutdown::StaticClass();
	}
	UTclRealtimeEvent_ServerShutdown::UTclRealtimeEvent_ServerShutdown(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclRealtimeEvent_ServerShutdown);
	UTclRealtimeEvent_ServerShutdown::~UTclRealtimeEvent_ServerShutdown() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_ServerShutdown_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_ServerShutdown_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload, UTclRealtimeEvent_ServerShutdown_Payload::StaticClass, TEXT("UTclRealtimeEvent_ServerShutdown_Payload"), &Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_ServerShutdown_Payload), 2473049705U) },
		{ Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown, UTclRealtimeEvent_ServerShutdown::StaticClass, TEXT("UTclRealtimeEvent_ServerShutdown"), &Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_ServerShutdown), 1008217120U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_ServerShutdown_h_3119532423(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_ServerShutdown_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_ServerShutdown_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
