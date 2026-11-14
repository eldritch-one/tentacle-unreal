// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomControl_Switch.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomControl_Switch() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl_Switch();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl_Switch_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCustomControl_Switch *************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControl_Switch;
UClass* UTclCustomControl_Switch::GetPrivateStaticClass()
{
	using TClass = UTclCustomControl_Switch;
	if (!Z_Registration_Info_UClass_UTclCustomControl_Switch.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControl_Switch"),
			Z_Registration_Info_UClass_UTclCustomControl_Switch.InnerSingleton,
			StaticRegisterNativesUTclCustomControl_Switch,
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
	return Z_Registration_Info_UClass_UTclCustomControl_Switch.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControl_Switch_NoRegister()
{
	return UTclCustomControl_Switch::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControl_Switch_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom control switch (boolean toggle). */" },
		{ "DisplayName", "CustomControl_Switch" },
		{ "IncludePath", "Sdk/TclCustomControl_Switch.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControl_Switch.h" },
		{ "ToolTip", "Custom control switch (boolean toggle)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bValue_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControl_Switch.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControl_Switch constinit property declarations *****************
	static void NewProp_bValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomControl_Switch constinit property declarations *******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControl_Switch>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControl_Switch_Statics

// ********** Begin Class UTclCustomControl_Switch Property Definitions ****************************
void Z_Construct_UClass_UTclCustomControl_Switch_Statics::NewProp_bValue_SetBit(void* Obj)
{
	((UTclCustomControl_Switch*)Obj)->bValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclCustomControl_Switch_Statics::NewProp_bValue = { "bValue", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclCustomControl_Switch), &Z_Construct_UClass_UTclCustomControl_Switch_Statics::NewProp_bValue_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bValue_MetaData), NewProp_bValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControl_Switch_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControl_Switch_Statics::NewProp_bValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Switch_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomControl_Switch Property Definitions ******************************
UObject* (*const Z_Construct_UClass_UTclCustomControl_Switch_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControl,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Switch_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControl_Switch_Statics::ClassParams = {
	&UTclCustomControl_Switch::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclCustomControl_Switch_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Switch_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Switch_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControl_Switch_Statics::Class_MetaDataParams)
};
void UTclCustomControl_Switch::StaticRegisterNativesUTclCustomControl_Switch()
{
}
UClass* Z_Construct_UClass_UTclCustomControl_Switch()
{
	if (!Z_Registration_Info_UClass_UTclCustomControl_Switch.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControl_Switch.OuterSingleton, Z_Construct_UClass_UTclCustomControl_Switch_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControl_Switch.OuterSingleton;
}
UTclCustomControl_Switch::UTclCustomControl_Switch(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControl_Switch);
UTclCustomControl_Switch::~UTclCustomControl_Switch() {}
// ********** End Class UTclCustomControl_Switch ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Switch_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControl_Switch, UTclCustomControl_Switch::StaticClass, TEXT("UTclCustomControl_Switch"), &Z_Registration_Info_UClass_UTclCustomControl_Switch, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControl_Switch), 4020796256U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Switch_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Switch_h__Script_Tentacle_1323516612{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Switch_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Switch_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
