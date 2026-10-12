// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent_ServerShutdown.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent_ServerShutdown() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclRealtimeEvent_ServerShutdown_Payload *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static void NewProp_bReconnectImmediately_SetBit(void* Obj)
	{
		((UTclRealtimeEvent_ServerShutdown_Payload*)Obj)->bReconnectImmediately = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReconnectImmediately;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclRealtimeEvent_ServerShutdown_Payload constinit property declarations ***
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_ServerShutdown_Payload>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclRealtimeEvent_ServerShutdown_Payload Property Definitions ************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_ServerShutdown_Payload, Reason), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Reason_MetaData), NewProp_Reason_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReconnectImmediately = { "bReconnectImmediately", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclRealtimeEvent_ServerShutdown_Payload), &UHT_STATICS::NewProp_bReconnectImmediately_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bReconnectImmediately_MetaData), NewProp_bReconnectImmediately_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Reason,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReconnectImmediately,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclRealtimeEvent_ServerShutdown_Payload Property Definitions **************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload;
UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclRealtimeEvent_ServerShutdown_Payload;
		if (!Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclRealtimeEvent_ServerShutdown_Payload"),
				Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload.OuterSingleton;
}
#undef UHT_STATICS
UTclRealtimeEvent_ServerShutdown_Payload::UTclRealtimeEvent_ServerShutdown_Payload(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent_ServerShutdown_Payload);
UTclRealtimeEvent_ServerShutdown_Payload::~UTclRealtimeEvent_ServerShutdown_Payload() {}
// ********** End Class UTclRealtimeEvent_ServerShutdown_Payload ***********************************

// ********** Begin Class UTclRealtimeEvent_ServerShutdown *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_ServerShutdown>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclRealtimeEvent_ServerShutdown Property Definitions ********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_ServerShutdown, Payload), Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Payload_MetaData), NewProp_Payload_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Payload,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclRealtimeEvent_ServerShutdown Property Definitions **********************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclRealtimeEvent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown;
UClass* Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclRealtimeEvent_ServerShutdown;
		if (!Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclRealtimeEvent_ServerShutdown"),
				Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown.OuterSingleton;
}
#undef UHT_STATICS
UTclRealtimeEvent_ServerShutdown::UTclRealtimeEvent_ServerShutdown(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent_ServerShutdown);
UTclRealtimeEvent_ServerShutdown::~UTclRealtimeEvent_ServerShutdown() {}
// ********** End Class UTclRealtimeEvent_ServerShutdown *******************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_ServerShutdown_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown_Payload, TEXT("UTclRealtimeEvent_ServerShutdown_Payload"), &Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown_Payload, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_ServerShutdown_Payload), 4222923986U) },
		{ Z_Construct_UClass_UTclRealtimeEvent_ServerShutdown, TEXT("UTclRealtimeEvent_ServerShutdown"), &Z_Registration_Info_UClass_UTclRealtimeEvent_ServerShutdown, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_ServerShutdown), 3949501083U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_ServerShutdown_h__Script_Tentacle_efa87e208b4db2a2b2a28359acd0b9aa7a5175f7{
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
