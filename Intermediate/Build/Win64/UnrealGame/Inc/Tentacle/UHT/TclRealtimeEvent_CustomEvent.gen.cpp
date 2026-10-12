// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent_CustomEvent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent_CustomEvent() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerData_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclRealtimeEvent_CustomEvent_Payload ************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent_Payload;
UClass* UTclRealtimeEvent_CustomEvent_Payload::GetPrivateStaticClass()
{
	using TClass = UTclRealtimeEvent_CustomEvent_Payload;
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent_Payload.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclRealtimeEvent_CustomEvent_Payload"),
			Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent_Payload.InnerSingleton,
			StaticRegisterNativesUTclRealtimeEvent_CustomEvent_Payload,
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
	return Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent_Payload.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_NoRegister()
{
	return UTclRealtimeEvent_CustomEvent_Payload::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "RealtimeEvent_CustomEvent_Payload" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_CustomEvent.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_CustomEvent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_CustomEvent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_CustomEvent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Viewer_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_CustomEvent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclRealtimeEvent_CustomEvent_Payload constinit property declarations ****
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclRealtimeEvent_CustomEvent_Payload constinit property declarations ******
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_CustomEvent_Payload>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics

// ********** Begin Class UTclRealtimeEvent_CustomEvent_Payload Property Definitions ***************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_CustomEvent_Payload, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_CustomEvent_Payload, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_CustomEvent_Payload, Viewer), Z_Construct_UClass_UTclViewerData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewer_MetaData), NewProp_Viewer_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::PropPointers) < 2048);
// ********** End Class UTclRealtimeEvent_CustomEvent_Payload Property Definitions *****************
UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::DependentSingletons) < 16);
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
void UTclRealtimeEvent_CustomEvent_Payload::StaticRegisterNativesUTclRealtimeEvent_CustomEvent_Payload()
{
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload()
{
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent_Payload.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent_Payload.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent_Payload.OuterSingleton;
}
UTclRealtimeEvent_CustomEvent_Payload::UTclRealtimeEvent_CustomEvent_Payload(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent_CustomEvent_Payload);
UTclRealtimeEvent_CustomEvent_Payload::~UTclRealtimeEvent_CustomEvent_Payload() {}
// ********** End Class UTclRealtimeEvent_CustomEvent_Payload **************************************

// ********** Begin Class UTclRealtimeEvent_CustomEvent ********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent;
UClass* UTclRealtimeEvent_CustomEvent::GetPrivateStaticClass()
{
	using TClass = UTclRealtimeEvent_CustomEvent;
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclRealtimeEvent_CustomEvent"),
			Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent.InnerSingleton,
			StaticRegisterNativesUTclRealtimeEvent_CustomEvent,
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
	return Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_NoRegister()
{
	return UTclRealtimeEvent_CustomEvent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Realtime custom event: one of the named events the streamer configured in\nTentacle, fired by a stream event or by the app's own Test button.\n\nSubscribers match on `name`, which is what the streamer types and what every\nTentacle plugin subscribes by; `id` identifies the definition, and is the\nonly stable handle when two definitions share a name. `viewer` is absent for\na custom event that is about nobody. */" },
		{ "DisplayName", "RealtimeEvent_CustomEvent" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_CustomEvent.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_CustomEvent.h" },
		{ "ToolTip", "Realtime custom event: one of the named events the streamer configured in\nTentacle, fired by a stream event or by the app's own Test button.\n\nSubscribers match on `name`, which is what the streamer types and what every\nTentacle plugin subscribes by; `id` identifies the definition, and is the\nonly stable handle when two definitions share a name. `viewer` is absent for\na custom event that is about nobody." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Payload_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_CustomEvent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclRealtimeEvent_CustomEvent constinit property declarations ************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Payload;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclRealtimeEvent_CustomEvent constinit property declarations **************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_CustomEvent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics

// ********** Begin Class UTclRealtimeEvent_CustomEvent Property Definitions ***********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_CustomEvent, Payload), Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Payload_MetaData), NewProp_Payload_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::NewProp_Payload,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::PropPointers) < 2048);
// ********** End Class UTclRealtimeEvent_CustomEvent Property Definitions *************************
UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclRealtimeEvent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::DependentSingletons) < 16);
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
void UTclRealtimeEvent_CustomEvent::StaticRegisterNativesUTclRealtimeEvent_CustomEvent()
{
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_CustomEvent()
{
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent.OuterSingleton;
}
UTclRealtimeEvent_CustomEvent::UTclRealtimeEvent_CustomEvent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent_CustomEvent);
UTclRealtimeEvent_CustomEvent::~UTclRealtimeEvent_CustomEvent() {}
// ********** End Class UTclRealtimeEvent_CustomEvent **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_CustomEvent_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent_CustomEvent_Payload, UTclRealtimeEvent_CustomEvent_Payload::StaticClass, TEXT("UTclRealtimeEvent_CustomEvent_Payload"), &Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent_Payload, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_CustomEvent_Payload), 4248135708U) },
		{ Z_Construct_UClass_UTclRealtimeEvent_CustomEvent, UTclRealtimeEvent_CustomEvent::StaticClass, TEXT("UTclRealtimeEvent_CustomEvent"), &Z_Registration_Info_UClass_UTclRealtimeEvent_CustomEvent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_CustomEvent), 1059709927U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_CustomEvent_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_CustomEvent_h__Script_Tentacle_390200911{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_CustomEvent_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_CustomEvent_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
