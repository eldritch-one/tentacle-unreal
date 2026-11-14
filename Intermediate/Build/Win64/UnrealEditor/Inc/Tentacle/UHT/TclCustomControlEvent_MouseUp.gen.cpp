// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomControlEvent_MouseUp.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomControlEvent_MouseUp() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent_MouseUp();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent_MouseUp_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCustomControlEvent_MouseUp *******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlEvent_MouseUp;
UClass* UTclCustomControlEvent_MouseUp::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlEvent_MouseUp;
	if (!Z_Registration_Info_UClass_UTclCustomControlEvent_MouseUp.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControlEvent_MouseUp"),
			Z_Registration_Info_UClass_UTclCustomControlEvent_MouseUp.InnerSingleton,
			StaticRegisterNativesUTclCustomControlEvent_MouseUp,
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
	return Z_Registration_Info_UClass_UTclCustomControlEvent_MouseUp.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlEvent_MouseUp_NoRegister()
{
	return UTclCustomControlEvent_MouseUp::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlEvent_MouseUp_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom control mouse up event. */" },
		{ "DisplayName", "CustomControlEvent_MouseUp" },
		{ "IncludePath", "Sdk/TclCustomControlEvent_MouseUp.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControlEvent_MouseUp.h" },
		{ "ToolTip", "Custom control mouse up event." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControlEvent_MouseUp constinit property declarations ***********
// ********** End Class UTclCustomControlEvent_MouseUp constinit property declarations *************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlEvent_MouseUp>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControlEvent_MouseUp_Statics
UObject* (*const Z_Construct_UClass_UTclCustomControlEvent_MouseUp_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlEvent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_MouseUp_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlEvent_MouseUp_Statics::ClassParams = {
	&UTclCustomControlEvent_MouseUp::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_MouseUp_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlEvent_MouseUp_Statics::Class_MetaDataParams)
};
void UTclCustomControlEvent_MouseUp::StaticRegisterNativesUTclCustomControlEvent_MouseUp()
{
}
UClass* Z_Construct_UClass_UTclCustomControlEvent_MouseUp()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlEvent_MouseUp.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlEvent_MouseUp.OuterSingleton, Z_Construct_UClass_UTclCustomControlEvent_MouseUp_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlEvent_MouseUp.OuterSingleton;
}
UTclCustomControlEvent_MouseUp::UTclCustomControlEvent_MouseUp(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControlEvent_MouseUp);
UTclCustomControlEvent_MouseUp::~UTclCustomControlEvent_MouseUp() {}
// ********** End Class UTclCustomControlEvent_MouseUp *********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_MouseUp_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControlEvent_MouseUp, UTclCustomControlEvent_MouseUp::StaticClass, TEXT("UTclCustomControlEvent_MouseUp"), &Z_Registration_Info_UClass_UTclCustomControlEvent_MouseUp, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlEvent_MouseUp), 4061739256U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_MouseUp_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_MouseUp_h__Script_Tentacle_1120098670{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_MouseUp_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_MouseUp_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
