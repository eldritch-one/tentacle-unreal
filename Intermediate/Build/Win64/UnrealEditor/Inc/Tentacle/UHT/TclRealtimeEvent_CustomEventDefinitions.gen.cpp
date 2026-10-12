// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent_CustomEventDefinitions.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent_CustomEventDefinitions() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventDefinition_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclRealtimeEvent_CustomEventDefinitions_Payload *************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload;
UClass* UTclRealtimeEvent_CustomEventDefinitions_Payload::GetPrivateStaticClass()
{
	using TClass = UTclRealtimeEvent_CustomEventDefinitions_Payload;
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclRealtimeEvent_CustomEventDefinitions_Payload"),
			Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload.InnerSingleton,
			StaticRegisterNativesUTclRealtimeEvent_CustomEventDefinitions_Payload,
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
	return Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_NoRegister()
{
	return UTclRealtimeEvent_CustomEventDefinitions_Payload::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "RealtimeEvent_CustomEventDefinitions_Payload" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_CustomEventDefinitions.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_CustomEventDefinitions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Definitions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_CustomEventDefinitions.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclRealtimeEvent_CustomEventDefinitions_Payload constinit property declarations 
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Definitions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Definitions;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclRealtimeEvent_CustomEventDefinitions_Payload constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_CustomEventDefinitions_Payload>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_Statics

// ********** Begin Class UTclRealtimeEvent_CustomEventDefinitions_Payload Property Definitions ****
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_Statics::NewProp_Definitions_Inner = { "Definitions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclCustomEventDefinition_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_Statics::NewProp_Definitions = { "Definitions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_CustomEventDefinitions_Payload, Definitions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Definitions_MetaData), NewProp_Definitions_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_Statics::NewProp_Definitions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_Statics::NewProp_Definitions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_Statics::PropPointers) < 2048);
// ********** End Class UTclRealtimeEvent_CustomEventDefinitions_Payload Property Definitions ******
UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_Statics::ClassParams = {
	&UTclRealtimeEvent_CustomEventDefinitions_Payload::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_Statics::Class_MetaDataParams)
};
void UTclRealtimeEvent_CustomEventDefinitions_Payload::StaticRegisterNativesUTclRealtimeEvent_CustomEventDefinitions_Payload()
{
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload()
{
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload.OuterSingleton;
}
UTclRealtimeEvent_CustomEventDefinitions_Payload::UTclRealtimeEvent_CustomEventDefinitions_Payload(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent_CustomEventDefinitions_Payload);
UTclRealtimeEvent_CustomEventDefinitions_Payload::~UTclRealtimeEvent_CustomEventDefinitions_Payload() {}
// ********** End Class UTclRealtimeEvent_CustomEventDefinitions_Payload ***************************

// ********** Begin Class UTclRealtimeEvent_CustomEventDefinitions *********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions;
UClass* UTclRealtimeEvent_CustomEventDefinitions::GetPrivateStaticClass()
{
	using TClass = UTclRealtimeEvent_CustomEventDefinitions;
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclRealtimeEvent_CustomEventDefinitions"),
			Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions.InnerSingleton,
			StaticRegisterNativesUTclRealtimeEvent_CustomEventDefinitions,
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
	return Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_NoRegister()
{
	return UTclRealtimeEvent_CustomEventDefinitions::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Realtime custom event definitions: every custom event the streamer\nconfigured, sent as the connection opens and again whenever one is created,\nchanged or removed. `client.customEvents` keeps the latest one. */" },
		{ "DisplayName", "RealtimeEvent_CustomEventDefinitions" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_CustomEventDefinitions.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_CustomEventDefinitions.h" },
		{ "ToolTip", "Realtime custom event definitions: every custom event the streamer\nconfigured, sent as the connection opens and again whenever one is created,\nchanged or removed. `client.customEvents` keeps the latest one." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Payload_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_CustomEventDefinitions.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclRealtimeEvent_CustomEventDefinitions constinit property declarations *
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Payload;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclRealtimeEvent_CustomEventDefinitions constinit property declarations ***
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_CustomEventDefinitions>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Statics

// ********** Begin Class UTclRealtimeEvent_CustomEventDefinitions Property Definitions ************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Statics::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_CustomEventDefinitions, Payload), Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Payload_MetaData), NewProp_Payload_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Statics::NewProp_Payload,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Statics::PropPointers) < 2048);
// ********** End Class UTclRealtimeEvent_CustomEventDefinitions Property Definitions **************
UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclRealtimeEvent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Statics::ClassParams = {
	&UTclRealtimeEvent_CustomEventDefinitions::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Statics::Class_MetaDataParams)
};
void UTclRealtimeEvent_CustomEventDefinitions::StaticRegisterNativesUTclRealtimeEvent_CustomEventDefinitions()
{
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions()
{
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions.OuterSingleton;
}
UTclRealtimeEvent_CustomEventDefinitions::UTclRealtimeEvent_CustomEventDefinitions(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent_CustomEventDefinitions);
UTclRealtimeEvent_CustomEventDefinitions::~UTclRealtimeEvent_CustomEventDefinitions() {}
// ********** End Class UTclRealtimeEvent_CustomEventDefinitions ***********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_CustomEventDefinitions_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload, UTclRealtimeEvent_CustomEventDefinitions_Payload::StaticClass, TEXT("UTclRealtimeEvent_CustomEventDefinitions_Payload"), &Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_CustomEventDefinitions_Payload), 2496825600U) },
		{ Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions, UTclRealtimeEvent_CustomEventDefinitions::StaticClass, TEXT("UTclRealtimeEvent_CustomEventDefinitions"), &Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_CustomEventDefinitions), 2853727193U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_CustomEventDefinitions_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_CustomEventDefinitions_h__Script_Tentacle_1343255963{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_CustomEventDefinitions_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_CustomEventDefinitions_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
