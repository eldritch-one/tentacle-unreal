// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent_TimerDefinitions.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent_TimerDefinitions() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerDefinition_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclRealtimeEvent_TimerDefinitions_Payload *******************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent_TimerDefinitions_Payload;
UClass* UTclRealtimeEvent_TimerDefinitions_Payload::GetPrivateStaticClass()
{
	using TClass = UTclRealtimeEvent_TimerDefinitions_Payload;
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_TimerDefinitions_Payload.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclRealtimeEvent_TimerDefinitions_Payload"),
			Z_Registration_Info_UClass_UTclRealtimeEvent_TimerDefinitions_Payload.InnerSingleton,
			StaticRegisterNativesUTclRealtimeEvent_TimerDefinitions_Payload,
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
	return Z_Registration_Info_UClass_UTclRealtimeEvent_TimerDefinitions_Payload.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_NoRegister()
{
	return UTclRealtimeEvent_TimerDefinitions_Payload::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "RealtimeEvent_TimerDefinitions_Payload" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_TimerDefinitions.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_TimerDefinitions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Definitions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_TimerDefinitions.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclRealtimeEvent_TimerDefinitions_Payload constinit property declarations 
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Definitions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Definitions;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclRealtimeEvent_TimerDefinitions_Payload constinit property declarations *
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_TimerDefinitions_Payload>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_Statics

// ********** Begin Class UTclRealtimeEvent_TimerDefinitions_Payload Property Definitions **********
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_Statics::NewProp_Definitions_Inner = { "Definitions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclTimerDefinition_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_Statics::NewProp_Definitions = { "Definitions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_TimerDefinitions_Payload, Definitions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Definitions_MetaData), NewProp_Definitions_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_Statics::NewProp_Definitions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_Statics::NewProp_Definitions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_Statics::PropPointers) < 2048);
// ********** End Class UTclRealtimeEvent_TimerDefinitions_Payload Property Definitions ************
UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_Statics::ClassParams = {
	&UTclRealtimeEvent_TimerDefinitions_Payload::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_Statics::Class_MetaDataParams)
};
void UTclRealtimeEvent_TimerDefinitions_Payload::StaticRegisterNativesUTclRealtimeEvent_TimerDefinitions_Payload()
{
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload()
{
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_TimerDefinitions_Payload.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_TimerDefinitions_Payload.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent_TimerDefinitions_Payload.OuterSingleton;
}
UTclRealtimeEvent_TimerDefinitions_Payload::UTclRealtimeEvent_TimerDefinitions_Payload(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent_TimerDefinitions_Payload);
UTclRealtimeEvent_TimerDefinitions_Payload::~UTclRealtimeEvent_TimerDefinitions_Payload() {}
// ********** End Class UTclRealtimeEvent_TimerDefinitions_Payload *********************************

// ********** Begin Class UTclRealtimeEvent_TimerDefinitions ***************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent_TimerDefinitions;
UClass* UTclRealtimeEvent_TimerDefinitions::GetPrivateStaticClass()
{
	using TClass = UTclRealtimeEvent_TimerDefinitions;
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_TimerDefinitions.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclRealtimeEvent_TimerDefinitions"),
			Z_Registration_Info_UClass_UTclRealtimeEvent_TimerDefinitions.InnerSingleton,
			StaticRegisterNativesUTclRealtimeEvent_TimerDefinitions,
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
	return Z_Registration_Info_UClass_UTclRealtimeEvent_TimerDefinitions.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_NoRegister()
{
	return UTclRealtimeEvent_TimerDefinitions::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Realtime timer definitions: every timer the streamer defined, sent as the\nconnection opens and again whenever one is created, changed, removed,\nstarted, paused, or stops after firing once. */" },
		{ "DisplayName", "RealtimeEvent_TimerDefinitions" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_TimerDefinitions.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_TimerDefinitions.h" },
		{ "ToolTip", "Realtime timer definitions: every timer the streamer defined, sent as the\nconnection opens and again whenever one is created, changed, removed,\nstarted, paused, or stops after firing once." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Payload_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_TimerDefinitions.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclRealtimeEvent_TimerDefinitions constinit property declarations *******
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Payload;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclRealtimeEvent_TimerDefinitions constinit property declarations *********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_TimerDefinitions>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Statics

// ********** Begin Class UTclRealtimeEvent_TimerDefinitions Property Definitions ******************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Statics::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_TimerDefinitions, Payload), Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Payload_MetaData), NewProp_Payload_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Statics::NewProp_Payload,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Statics::PropPointers) < 2048);
// ********** End Class UTclRealtimeEvent_TimerDefinitions Property Definitions ********************
UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclRealtimeEvent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Statics::ClassParams = {
	&UTclRealtimeEvent_TimerDefinitions::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Statics::Class_MetaDataParams)
};
void UTclRealtimeEvent_TimerDefinitions::StaticRegisterNativesUTclRealtimeEvent_TimerDefinitions()
{
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions()
{
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_TimerDefinitions.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_TimerDefinitions.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent_TimerDefinitions.OuterSingleton;
}
UTclRealtimeEvent_TimerDefinitions::UTclRealtimeEvent_TimerDefinitions(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent_TimerDefinitions);
UTclRealtimeEvent_TimerDefinitions::~UTclRealtimeEvent_TimerDefinitions() {}
// ********** End Class UTclRealtimeEvent_TimerDefinitions *****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_TimerDefinitions_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions_Payload, UTclRealtimeEvent_TimerDefinitions_Payload::StaticClass, TEXT("UTclRealtimeEvent_TimerDefinitions_Payload"), &Z_Registration_Info_UClass_UTclRealtimeEvent_TimerDefinitions_Payload, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_TimerDefinitions_Payload), 2201353867U) },
		{ Z_Construct_UClass_UTclRealtimeEvent_TimerDefinitions, UTclRealtimeEvent_TimerDefinitions::StaticClass, TEXT("UTclRealtimeEvent_TimerDefinitions"), &Z_Registration_Info_UClass_UTclRealtimeEvent_TimerDefinitions, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_TimerDefinitions), 2453172500U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_TimerDefinitions_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_TimerDefinitions_h__Script_Tentacle_3479392378{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_TimerDefinitions_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_TimerDefinitions_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
