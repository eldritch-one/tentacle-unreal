// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent_ServerShutdown.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent_ServerShutdown() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclRealtimeEvent_ServerShutdown_Payload *********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload;
UClass* UTclRealtimeEvent_ServerShutdown_Payload::GetPrivateStaticClass()
{
	using TClass = UTclRealtimeEvent_ServerShutdown_Payload;
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclRealtimeEvent_ServerShutdown_Payload"),
			Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload.InnerSingleton,
			StaticRegisterNativesUTclRealtimeEvent_ServerShutdown_Payload,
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
	return Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_NoRegister()
{
	return UTclRealtimeEvent_ServerShutdown_Payload::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "RealtimeEvent_ServerShutdown_Payload" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_ServerShutdown.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_ServerShutdown.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Reason_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_ServerShutdown.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bReconnectImmediately_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_ServerShutdown.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclRealtimeEvent_ServerShutdown_Payload constinit property declarations *
	static const UECodeGen_Private::FStrPropertyParams NewProp_Reason;
	static void NewProp_bReconnectImmediately_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReconnectImmediately;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclRealtimeEvent_ServerShutdown_Payload constinit property declarations ***
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_ServerShutdown_Payload>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics

// ********** Begin Class UTclRealtimeEvent_ServerShutdown_Payload Property Definitions ************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_ServerShutdown_Payload, Reason), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Reason_MetaData), NewProp_Reason_MetaData) };
void Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_bReconnectImmediately_SetBit(void* Obj)
{
	((UTclRealtimeEvent_ServerShutdown_Payload*)Obj)->bReconnectImmediately = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_bReconnectImmediately = { "bReconnectImmediately", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclRealtimeEvent_ServerShutdown_Payload), &Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_bReconnectImmediately_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bReconnectImmediately_MetaData), NewProp_bReconnectImmediately_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_Reason,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::NewProp_bReconnectImmediately,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::PropPointers) < 2048);
// ********** End Class UTclRealtimeEvent_ServerShutdown_Payload Property Definitions **************
UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::DependentSingletons) < 16);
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
void UTclRealtimeEvent_ServerShutdown_Payload::StaticRegisterNativesUTclRealtimeEvent_ServerShutdown_Payload()
{
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload()
{
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload.OuterSingleton;
}
UTclRealtimeEvent_ServerShutdown_Payload::UTclRealtimeEvent_ServerShutdown_Payload(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent_ServerShutdown_Payload);
UTclRealtimeEvent_ServerShutdown_Payload::~UTclRealtimeEvent_ServerShutdown_Payload() {}
// ********** End Class UTclRealtimeEvent_ServerShutdown_Payload ***********************************

// ********** Begin Class UTclRealtimeEvent_ServerShutdown *****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown;
UClass* UTclRealtimeEvent_ServerShutdown::GetPrivateStaticClass()
{
	using TClass = UTclRealtimeEvent_ServerShutdown;
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclRealtimeEvent_ServerShutdown"),
			Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown.InnerSingleton,
			StaticRegisterNativesUTclRealtimeEvent_ServerShutdown,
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
	return Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_NoRegister()
{
	return UTclRealtimeEvent_ServerShutdown::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Realtime server shutdown notification.\n\nEmitted when the Tentacle server is performing a graceful shutdown (e.g.\nduring a deployment). `client.realtime` acts on it: once the connection\ncloses it comes straight back when `reconnectImmediately` is true, and waits\nout the usual backoff when it is false. The event still reaches `onEvent`, so\na consumer can show that Tentacle is restarting. */" },
		{ "DisplayName", "RealtimeEvent_ServerShutdown" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_ServerShutdown.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_ServerShutdown.h" },
		{ "ToolTip", "Realtime server shutdown notification.\n\nEmitted when the Tentacle server is performing a graceful shutdown (e.g.\nduring a deployment). `client.realtime` acts on it: once the connection\ncloses it comes straight back when `reconnectImmediately` is true, and waits\nout the usual backoff when it is false. The event still reaches `onEvent`, so\na consumer can show that Tentacle is restarting." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Payload_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_ServerShutdown.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclRealtimeEvent_ServerShutdown constinit property declarations *********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Payload;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclRealtimeEvent_ServerShutdown constinit property declarations ***********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_ServerShutdown>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics

// ********** Begin Class UTclRealtimeEvent_ServerShutdown Property Definitions ********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_ServerShutdown, Payload), Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Payload_MetaData), NewProp_Payload_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::NewProp_Payload,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::PropPointers) < 2048);
// ********** End Class UTclRealtimeEvent_ServerShutdown Property Definitions **********************
UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclRealtimeEvent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::DependentSingletons) < 16);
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
void UTclRealtimeEvent_ServerShutdown::StaticRegisterNativesUTclRealtimeEvent_ServerShutdown()
{
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown()
{
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown.OuterSingleton;
}
UTclRealtimeEvent_ServerShutdown::UTclRealtimeEvent_ServerShutdown(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent_ServerShutdown);
UTclRealtimeEvent_ServerShutdown::~UTclRealtimeEvent_ServerShutdown() {}
// ********** End Class UTclRealtimeEvent_ServerShutdown *******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_ServerShutdown_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload, UTclRealtimeEvent_ServerShutdown_Payload::StaticClass, TEXT("UTclRealtimeEvent_ServerShutdown_Payload"), &Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_ServerShutdown_Payload), 650458951U) },
		{ Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown, UTclRealtimeEvent_ServerShutdown::StaticClass, TEXT("UTclRealtimeEvent_ServerShutdown"), &Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_ServerShutdown), 1030527296U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_ServerShutdown_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_ServerShutdown_h__Script_Tentacle_3220023588{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_ServerShutdown_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_ServerShutdown_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
