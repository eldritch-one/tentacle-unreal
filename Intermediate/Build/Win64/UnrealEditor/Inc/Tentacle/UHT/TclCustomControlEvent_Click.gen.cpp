// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomControlEvent_Click.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomControlEvent_Click() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent_Click();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent_Click_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCustomControlEvent_Click *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlEvent_Click;
UClass* UTclCustomControlEvent_Click::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlEvent_Click;
	if (!Z_Registration_Info_UClass_UTclCustomControlEvent_Click.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControlEvent_Click"),
			Z_Registration_Info_UClass_UTclCustomControlEvent_Click.InnerSingleton,
			StaticRegisterNativesUTclCustomControlEvent_Click,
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
	return Z_Registration_Info_UClass_UTclCustomControlEvent_Click.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlEvent_Click_NoRegister()
{
	return UTclCustomControlEvent_Click::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlEvent_Click_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom control click event. */" },
		{ "DisplayName", "CustomControlEvent_Click" },
		{ "IncludePath", "Sdk/TclCustomControlEvent_Click.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControlEvent_Click.h" },
		{ "ToolTip", "Custom control click event." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControlEvent_Click constinit property declarations *************
// ********** End Class UTclCustomControlEvent_Click constinit property declarations ***************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlEvent_Click>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControlEvent_Click_Statics
UObject* (*const Z_Construct_UClass_UTclCustomControlEvent_Click_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlEvent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_Click_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlEvent_Click_Statics::ClassParams = {
	&UTclCustomControlEvent_Click::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_Click_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlEvent_Click_Statics::Class_MetaDataParams)
};
void UTclCustomControlEvent_Click::StaticRegisterNativesUTclCustomControlEvent_Click()
{
}
UClass* Z_Construct_UClass_UTclCustomControlEvent_Click()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlEvent_Click.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlEvent_Click.OuterSingleton, Z_Construct_UClass_UTclCustomControlEvent_Click_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlEvent_Click.OuterSingleton;
}
UTclCustomControlEvent_Click::UTclCustomControlEvent_Click(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControlEvent_Click);
UTclCustomControlEvent_Click::~UTclCustomControlEvent_Click() {}
// ********** End Class UTclCustomControlEvent_Click ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_Click_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControlEvent_Click, UTclCustomControlEvent_Click::StaticClass, TEXT("UTclCustomControlEvent_Click"), &Z_Registration_Info_UClass_UTclCustomControlEvent_Click, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlEvent_Click), 3230641292U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_Click_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_Click_h__Script_Tentacle_265331607{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_Click_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_Click_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
