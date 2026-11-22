// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomControl_Button.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomControl_Button() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl_Button();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl_Button_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCustomControl_Button *************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControl_Button;
UClass* UTclCustomControl_Button::GetPrivateStaticClass()
{
	using TClass = UTclCustomControl_Button;
	if (!Z_Registration_Info_UClass_UTclCustomControl_Button.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControl_Button"),
			Z_Registration_Info_UClass_UTclCustomControl_Button.InnerSingleton,
			StaticRegisterNativesUTclCustomControl_Button,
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
	return Z_Registration_Info_UClass_UTclCustomControl_Button.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControl_Button_NoRegister()
{
	return UTclCustomControl_Button::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControl_Button_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom control button (no value). */" },
		{ "DisplayName", "CustomControl_Button" },
		{ "IncludePath", "Sdk/TclCustomControl_Button.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControl_Button.h" },
		{ "ToolTip", "Custom control button (no value)." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControl_Button constinit property declarations *****************
// ********** End Class UTclCustomControl_Button constinit property declarations *******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControl_Button>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControl_Button_Statics
UObject* (*const Z_Construct_UClass_UTclCustomControl_Button_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControl,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Button_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControl_Button_Statics::ClassParams = {
	&UTclCustomControl_Button::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Button_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControl_Button_Statics::Class_MetaDataParams)
};
void UTclCustomControl_Button::StaticRegisterNativesUTclCustomControl_Button()
{
}
UClass* Z_Construct_UClass_UTclCustomControl_Button()
{
	if (!Z_Registration_Info_UClass_UTclCustomControl_Button.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControl_Button.OuterSingleton, Z_Construct_UClass_UTclCustomControl_Button_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControl_Button.OuterSingleton;
}
UTclCustomControl_Button::UTclCustomControl_Button(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControl_Button);
UTclCustomControl_Button::~UTclCustomControl_Button() {}
// ********** End Class UTclCustomControl_Button ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Button_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControl_Button, UTclCustomControl_Button::StaticClass, TEXT("UTclCustomControl_Button"), &Z_Registration_Info_UClass_UTclCustomControl_Button, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControl_Button), 3137515058U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Button_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Button_h__Script_Tentacle_3138597602{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Button_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Button_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
