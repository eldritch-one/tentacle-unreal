// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent_TimerFired.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent_TimerFired() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_TimerFired();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_TimerFired_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerEvent_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclRealtimeEvent_TimerFired *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent_TimerFired;
UClass* UTclRealtimeEvent_TimerFired::GetPrivateStaticClass()
{
	using TClass = UTclRealtimeEvent_TimerFired;
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_TimerFired.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclRealtimeEvent_TimerFired"),
			Z_Registration_Info_UClass_UTclRealtimeEvent_TimerFired.InnerSingleton,
			StaticRegisterNativesUTclRealtimeEvent_TimerFired,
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
	return Z_Registration_Info_UClass_UTclRealtimeEvent_TimerFired.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_TimerFired_NoRegister()
{
	return UTclRealtimeEvent_TimerFired::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Realtime timer fire: one of the timers the streamer defined in Tentacle has\nfired, or was fired from the app's Fire button. Sent live only, so a fire\nfrom before the connection opened is never delivered late. */" },
		{ "DisplayName", "RealtimeEvent_TimerFired" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_TimerFired.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_TimerFired.h" },
		{ "ToolTip", "Realtime timer fire: one of the timers the streamer defined in Tentacle has\nfired, or was fired from the app's Fire button. Sent live only, so a fire\nfrom before the connection opened is never delivered late." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Payload_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_TimerFired.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclRealtimeEvent_TimerFired constinit property declarations *************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Payload;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclRealtimeEvent_TimerFired constinit property declarations ***************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_TimerFired>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics

// ********** Begin Class UTclRealtimeEvent_TimerFired Property Definitions ************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_TimerFired, Payload), Z_Construct_UClass_UTclTimerEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Payload_MetaData), NewProp_Payload_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::NewProp_Payload,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::PropPointers) < 2048);
// ********** End Class UTclRealtimeEvent_TimerFired Property Definitions **************************
UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclRealtimeEvent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::ClassParams = {
	&UTclRealtimeEvent_TimerFired::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::Class_MetaDataParams)
};
void UTclRealtimeEvent_TimerFired::StaticRegisterNativesUTclRealtimeEvent_TimerFired()
{
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_TimerFired()
{
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_TimerFired.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_TimerFired.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent_TimerFired.OuterSingleton;
}
UTclRealtimeEvent_TimerFired::UTclRealtimeEvent_TimerFired(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent_TimerFired);
UTclRealtimeEvent_TimerFired::~UTclRealtimeEvent_TimerFired() {}
// ********** End Class UTclRealtimeEvent_TimerFired ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_TimerFired_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent_TimerFired, UTclRealtimeEvent_TimerFired::StaticClass, TEXT("UTclRealtimeEvent_TimerFired"), &Z_Registration_Info_UClass_UTclRealtimeEvent_TimerFired, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_TimerFired), 181046952U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_TimerFired_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_TimerFired_h__Script_Tentacle_4050057301{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_TimerFired_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_TimerFired_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
