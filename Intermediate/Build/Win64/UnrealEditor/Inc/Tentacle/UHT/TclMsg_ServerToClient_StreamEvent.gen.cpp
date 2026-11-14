// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ServerToClient_StreamEvent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeTclMsg_ServerToClient_StreamEvent() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventBase_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerData_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclMsg_ServerToClient_StreamEvent ***************************************
void UTclMsg_ServerToClient_StreamEvent::StaticRegisterNativesUTclMsg_ServerToClient_StreamEvent()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ServerToClient_StreamEvent;
UClass* UTclMsg_ServerToClient_StreamEvent::GetPrivateStaticClass()
{
	using TClass = UTclMsg_ServerToClient_StreamEvent;
	if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_StreamEvent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("TclMsg_ServerToClient_StreamEvent"),
			Z_Registration_Info_UClass_UTclMsg_ServerToClient_StreamEvent.InnerSingleton,
			StaticRegisterNativesUTclMsg_ServerToClient_StreamEvent,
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
	return Z_Registration_Info_UClass_UTclMsg_ServerToClient_StreamEvent.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent_NoRegister()
{
	return UTclMsg_ServerToClient_StreamEvent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ServerToClient_StreamEvent" },
		{ "IncludePath", "Sdk/TclMsg_ServerToClient_StreamEvent.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_StreamEvent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_StreamEvent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Viewer_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_StreamEvent.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ServerToClient_StreamEvent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ServerToClient_StreamEvent, Event), Z_Construct_UClass_UTclStreamEventBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ServerToClient_StreamEvent, Viewer), Z_Construct_UClass_UTclViewerData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewer_MetaData), NewProp_Viewer_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclMsg_ServerToClient,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent_Statics::ClassParams = {
	&UTclMsg_ServerToClient_StreamEvent::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_StreamEvent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ServerToClient_StreamEvent.OuterSingleton, Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ServerToClient_StreamEvent.OuterSingleton;
}
UTclMsg_ServerToClient_StreamEvent::UTclMsg_ServerToClient_StreamEvent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTclMsg_ServerToClient_StreamEvent);
UTclMsg_ServerToClient_StreamEvent::~UTclMsg_ServerToClient_StreamEvent() {}
// ********** End Class UTclMsg_ServerToClient_StreamEvent *****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_StreamEvent_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ServerToClient_StreamEvent, UTclMsg_ServerToClient_StreamEvent::StaticClass, TEXT("UTclMsg_ServerToClient_StreamEvent"), &Z_Registration_Info_UClass_UTclMsg_ServerToClient_StreamEvent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ServerToClient_StreamEvent), 3616745678U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_StreamEvent_h__Script_Tentacle_981007843(TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_StreamEvent_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_StreamEvent_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
