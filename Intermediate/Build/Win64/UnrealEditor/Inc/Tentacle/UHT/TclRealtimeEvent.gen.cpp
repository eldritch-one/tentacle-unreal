// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclRealtimeEvent ********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent;
UClass* UTclRealtimeEvent::GetPrivateStaticClass()
{
	using TClass = UTclRealtimeEvent;
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclRealtimeEvent"),
			Z_Registration_Info_UClass_UTclRealtimeEvent.InnerSingleton,
			StaticRegisterNativesUTclRealtimeEvent,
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
	return Z_Registration_Info_UClass_UTclRealtimeEvent.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_NoRegister()
{
	return UTclRealtimeEvent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclRealtimeEvent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Union of all realtime events the tentacle-web package exposes to consumers. */" },
		{ "DisplayName", "RealtimeEvent" },
		{ "IncludePath", "Sdk/TclRealtimeEvent.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent.h" },
		{ "ToolTip", "Union of all realtime events the tentacle-web package exposes to consumers." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclRealtimeEvent constinit property declarations ************************
// ********** End Class UTclRealtimeEvent constinit property declarations **************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclRealtimeEvent_Statics
UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclRealtimeEvent_Statics::ClassParams = {
	&UTclRealtimeEvent::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclRealtimeEvent_Statics::Class_MetaDataParams)
};
void UTclRealtimeEvent::StaticRegisterNativesUTclRealtimeEvent()
{
}
UClass* Z_Construct_UClass_UTclRealtimeEvent()
{
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent.OuterSingleton;
}
UTclRealtimeEvent::UTclRealtimeEvent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent);
UTclRealtimeEvent::~UTclRealtimeEvent() {}
// ********** End Class UTclRealtimeEvent **********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent, UTclRealtimeEvent::StaticClass, TEXT("UTclRealtimeEvent"), &Z_Registration_Info_UClass_UTclRealtimeEvent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent), 3101360848U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_h__Script_Tentacle_1840598783{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
