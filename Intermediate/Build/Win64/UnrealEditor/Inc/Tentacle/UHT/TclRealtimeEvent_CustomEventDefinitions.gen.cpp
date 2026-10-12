// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent_CustomEventDefinitions.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent_CustomEventDefinitions() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventDefinition(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclRealtimeEvent_CustomEventDefinitions_Payload *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_CustomEventDefinitions_Payload>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclRealtimeEvent_CustomEventDefinitions_Payload Property Definitions ****
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Definitions_Inner = { "Definitions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclCustomEventDefinition, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Definitions = { "Definitions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_CustomEventDefinitions_Payload, Definitions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Definitions_MetaData), NewProp_Definitions_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Definitions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Definitions,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclRealtimeEvent_CustomEventDefinitions_Payload Property Definitions ******
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload;
UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclRealtimeEvent_CustomEventDefinitions_Payload;
		if (!Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclRealtimeEvent_CustomEventDefinitions_Payload"),
				Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload.OuterSingleton;
}
#undef UHT_STATICS
UTclRealtimeEvent_CustomEventDefinitions_Payload::UTclRealtimeEvent_CustomEventDefinitions_Payload(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent_CustomEventDefinitions_Payload);
UTclRealtimeEvent_CustomEventDefinitions_Payload::~UTclRealtimeEvent_CustomEventDefinitions_Payload() {}
// ********** End Class UTclRealtimeEvent_CustomEventDefinitions_Payload ***************************

// ********** Begin Class UTclRealtimeEvent_CustomEventDefinitions *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_CustomEventDefinitions>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclRealtimeEvent_CustomEventDefinitions Property Definitions ************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_CustomEventDefinitions, Payload), Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Payload_MetaData), NewProp_Payload_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Payload,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclRealtimeEvent_CustomEventDefinitions Property Definitions **************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclRealtimeEvent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions;
UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclRealtimeEvent_CustomEventDefinitions;
		if (!Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclRealtimeEvent_CustomEventDefinitions"),
				Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions.OuterSingleton;
}
#undef UHT_STATICS
UTclRealtimeEvent_CustomEventDefinitions::UTclRealtimeEvent_CustomEventDefinitions(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent_CustomEventDefinitions);
UTclRealtimeEvent_CustomEventDefinitions::~UTclRealtimeEvent_CustomEventDefinitions() {}
// ********** End Class UTclRealtimeEvent_CustomEventDefinitions ***********************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_CustomEventDefinitions_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload, TEXT("UTclRealtimeEvent_CustomEventDefinitions_Payload"), &Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions_Payload, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_CustomEventDefinitions_Payload), 276602551U) },
		{ Z_Construct_UClass_UTclRealtimeEvent_CustomEventDefinitions, TEXT("UTclRealtimeEvent_CustomEventDefinitions"), &Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEventDefinitions, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_CustomEventDefinitions), 1924597826U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_CustomEventDefinitions_h__Script_Tentacle_c1f04be80dbceab2959eebb4096a0120e770dee5{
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
