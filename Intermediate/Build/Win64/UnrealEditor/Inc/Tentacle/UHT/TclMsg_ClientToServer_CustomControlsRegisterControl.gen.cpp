// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ClientToServer_CustomControlsRegisterControl.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ClientToServer_CustomControlsRegisterControl() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclMsg_ClientToServer_CustomControlsRegisterControl *********************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl;
UClass* UTclMsg_ClientToServer_CustomControlsRegisterControl::GetPrivateStaticClass()
{
	using TClass = UTclMsg_ClientToServer_CustomControlsRegisterControl;
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclMsg_ClientToServer_CustomControlsRegisterControl"),
			Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl.InnerSingleton,
			StaticRegisterNativesUTclMsg_ClientToServer_CustomControlsRegisterControl,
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
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl_NoRegister()
{
	return UTclMsg_ClientToServer_CustomControlsRegisterControl::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ClientToServer_CustomControlsRegisterControl" },
		{ "IncludePath", "Sdk/TclMsg_ClientToServer_CustomControlsRegisterControl.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_CustomControlsRegisterControl.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Control_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_CustomControlsRegisterControl.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclMsg_ClientToServer_CustomControlsRegisterControl constinit property declarations 
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Control;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclMsg_ClientToServer_CustomControlsRegisterControl constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ClientToServer_CustomControlsRegisterControl>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl_Statics

// ********** Begin Class UTclMsg_ClientToServer_CustomControlsRegisterControl Property Definitions 
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl_Statics::NewProp_Control = { "Control", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_CustomControlsRegisterControl, Control), Z_Construct_UClass_UTclCustomControl_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Control_MetaData), NewProp_Control_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl_Statics::NewProp_Control,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl_Statics::PropPointers) < 2048);
// ********** End Class UTclMsg_ClientToServer_CustomControlsRegisterControl Property Definitions **
UObject* (*const Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclMsg_ClientToServer,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl_Statics::ClassParams = {
	&UTclMsg_ClientToServer_CustomControlsRegisterControl::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl_Statics::Class_MetaDataParams)
};
void UTclMsg_ClientToServer_CustomControlsRegisterControl::StaticRegisterNativesUTclMsg_ClientToServer_CustomControlsRegisterControl()
{
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl.OuterSingleton, Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl.OuterSingleton;
}
UTclMsg_ClientToServer_CustomControlsRegisterControl::UTclMsg_ClientToServer_CustomControlsRegisterControl(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ClientToServer_CustomControlsRegisterControl);
UTclMsg_ClientToServer_CustomControlsRegisterControl::~UTclMsg_ClientToServer_CustomControlsRegisterControl() {}
// ********** End Class UTclMsg_ClientToServer_CustomControlsRegisterControl ***********************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_CustomControlsRegisterControl_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl, UTclMsg_ClientToServer_CustomControlsRegisterControl::StaticClass, TEXT("UTclMsg_ClientToServer_CustomControlsRegisterControl"), &Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ClientToServer_CustomControlsRegisterControl), 2270349225U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_CustomControlsRegisterControl_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_CustomControlsRegisterControl_h__Script_Tentacle_1406689346{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_CustomControlsRegisterControl_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_CustomControlsRegisterControl_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
