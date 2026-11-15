// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ClientToServer_CustomControlsControlState.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ClientToServer_CustomControlsControlState() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclMsg_ClientToServer_CustomControlsControlState ************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsControlState;
UClass* UTclMsg_ClientToServer_CustomControlsControlState::GetPrivateStaticClass()
{
	using TClass = UTclMsg_ClientToServer_CustomControlsControlState;
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsControlState.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclMsg_ClientToServer_CustomControlsControlState"),
			Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsControlState.InnerSingleton,
			StaticRegisterNativesUTclMsg_ClientToServer_CustomControlsControlState,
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
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsControlState.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState_NoRegister()
{
	return UTclMsg_ClientToServer_CustomControlsControlState::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ClientToServer_CustomControlsControlState" },
		{ "IncludePath", "Sdk/TclMsg_ClientToServer_CustomControlsControlState.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_CustomControlsControlState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Control_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_CustomControlsControlState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclMsg_ClientToServer_CustomControlsControlState constinit property declarations 
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Control;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclMsg_ClientToServer_CustomControlsControlState constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ClientToServer_CustomControlsControlState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState_Statics

// ********** Begin Class UTclMsg_ClientToServer_CustomControlsControlState Property Definitions ***
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState_Statics::NewProp_Control = { "Control", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_CustomControlsControlState, Control), Z_Construct_UClass_UTclCustomControl_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Control_MetaData), NewProp_Control_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState_Statics::NewProp_Control,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState_Statics::PropPointers) < 2048);
// ********** End Class UTclMsg_ClientToServer_CustomControlsControlState Property Definitions *****
UObject* (*const Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclMsg_ClientToServer,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState_Statics::ClassParams = {
	&UTclMsg_ClientToServer_CustomControlsControlState::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState_Statics::Class_MetaDataParams)
};
void UTclMsg_ClientToServer_CustomControlsControlState::StaticRegisterNativesUTclMsg_ClientToServer_CustomControlsControlState()
{
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsControlState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsControlState.OuterSingleton, Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsControlState.OuterSingleton;
}
UTclMsg_ClientToServer_CustomControlsControlState::UTclMsg_ClientToServer_CustomControlsControlState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ClientToServer_CustomControlsControlState);
UTclMsg_ClientToServer_CustomControlsControlState::~UTclMsg_ClientToServer_CustomControlsControlState() {}
// ********** End Class UTclMsg_ClientToServer_CustomControlsControlState **************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_CustomControlsControlState_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsControlState, UTclMsg_ClientToServer_CustomControlsControlState::StaticClass, TEXT("UTclMsg_ClientToServer_CustomControlsControlState"), &Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsControlState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ClientToServer_CustomControlsControlState), 1088375466U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_CustomControlsControlState_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_CustomControlsControlState_h__Script_Tentacle_1486459194{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_CustomControlsControlState_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_CustomControlsControlState_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
