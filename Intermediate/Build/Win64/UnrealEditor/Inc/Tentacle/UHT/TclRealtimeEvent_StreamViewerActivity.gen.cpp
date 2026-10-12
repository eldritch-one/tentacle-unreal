// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent_StreamViewerActivity.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent_StreamViewerActivity() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamViewerActivity_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclRealtimeEvent_StreamViewerActivity ***********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent_StreamViewerActivity;
UClass* UTclRealtimeEvent_StreamViewerActivity::GetPrivateStaticClass()
{
	using TClass = UTclRealtimeEvent_StreamViewerActivity;
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_StreamViewerActivity.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclRealtimeEvent_StreamViewerActivity"),
			Z_Registration_Info_UClass_UTclRealtimeEvent_StreamViewerActivity.InnerSingleton,
			StaticRegisterNativesUTclRealtimeEvent_StreamViewerActivity,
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
	return Z_Registration_Info_UClass_UTclRealtimeEvent_StreamViewerActivity.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_NoRegister()
{
	return UTclRealtimeEvent_StreamViewerActivity::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Realtime viewer activity event. */" },
		{ "DisplayName", "RealtimeEvent_StreamViewerActivity" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_StreamViewerActivity.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_StreamViewerActivity.h" },
		{ "ToolTip", "Realtime viewer activity event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Payload_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_StreamViewerActivity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclRealtimeEvent_StreamViewerActivity constinit property declarations ***
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Payload;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclRealtimeEvent_StreamViewerActivity constinit property declarations *****
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_StreamViewerActivity>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics

// ********** Begin Class UTclRealtimeEvent_StreamViewerActivity Property Definitions **************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_StreamViewerActivity, Payload), Z_Construct_UClass_UTclStreamViewerActivity_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Payload_MetaData), NewProp_Payload_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::NewProp_Payload,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::PropPointers) < 2048);
// ********** End Class UTclRealtimeEvent_StreamViewerActivity Property Definitions ****************
UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclRealtimeEvent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::ClassParams = {
	&UTclRealtimeEvent_StreamViewerActivity::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::Class_MetaDataParams)
};
void UTclRealtimeEvent_StreamViewerActivity::StaticRegisterNativesUTclRealtimeEvent_StreamViewerActivity()
{
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity()
{
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_StreamViewerActivity.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_StreamViewerActivity.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent_StreamViewerActivity.OuterSingleton;
}
UTclRealtimeEvent_StreamViewerActivity::UTclRealtimeEvent_StreamViewerActivity(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent_StreamViewerActivity);
UTclRealtimeEvent_StreamViewerActivity::~UTclRealtimeEvent_StreamViewerActivity() {}
// ********** End Class UTclRealtimeEvent_StreamViewerActivity *************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamViewerActivity_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity, UTclRealtimeEvent_StreamViewerActivity::StaticClass, TEXT("UTclRealtimeEvent_StreamViewerActivity"), &Z_Registration_Info_UClass_UTclRealtimeEvent_StreamViewerActivity, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_StreamViewerActivity), 361415912U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamViewerActivity_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamViewerActivity_h__Script_Tentacle_3156629039{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamViewerActivity_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamViewerActivity_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
