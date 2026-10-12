// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventTriggerCondition_Boolean.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomEventTriggerCondition_Boolean() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCustomEventTriggerCondition_Boolean **********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomEventTriggerCondition_Boolean;
UClass* UTclCustomEventTriggerCondition_Boolean::GetPrivateStaticClass()
{
	using TClass = UTclCustomEventTriggerCondition_Boolean;
	if (!Z_Registration_Info_UClass_UTclCustomEventTriggerCondition_Boolean.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomEventTriggerCondition_Boolean"),
			Z_Registration_Info_UClass_UTclCustomEventTriggerCondition_Boolean.InnerSingleton,
			StaticRegisterNativesUTclCustomEventTriggerCondition_Boolean,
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
	return Z_Registration_Info_UClass_UTclCustomEventTriggerCondition_Boolean.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_NoRegister()
{
	return UTclCustomEventTriggerCondition_Boolean::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Boolean trigger condition. */" },
		{ "DisplayName", "CustomEventTriggerCondition_Boolean" },
		{ "IncludePath", "Sdk/TclCustomEventTriggerCondition_Boolean.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTriggerCondition_Boolean.h" },
		{ "ToolTip", "Boolean trigger condition." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Property_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTriggerCondition_Boolean.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Op_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTriggerCondition_Boolean.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bValue_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTriggerCondition_Boolean.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomEventTriggerCondition_Boolean constinit property declarations **
	static const UECodeGen_Private::FStrPropertyParams NewProp_Property;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Op;
	static void NewProp_bValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomEventTriggerCondition_Boolean constinit property declarations ****
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomEventTriggerCondition_Boolean>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics

// ********** Begin Class UTclCustomEventTriggerCondition_Boolean Property Definitions *************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_Property = { "Property", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTriggerCondition_Boolean, Property), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Property_MetaData), NewProp_Property_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_Op = { "Op", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTriggerCondition_Boolean, Op), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Op_MetaData), NewProp_Op_MetaData) };
void Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_bValue_SetBit(void* Obj)
{
	((UTclCustomEventTriggerCondition_Boolean*)Obj)->bValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_bValue = { "bValue", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclCustomEventTriggerCondition_Boolean), &Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_bValue_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bValue_MetaData), NewProp_bValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_Property,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_Op,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_bValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomEventTriggerCondition_Boolean Property Definitions ***************
UObject* (*const Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::ClassParams = {
	&UTclCustomEventTriggerCondition_Boolean::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::Class_MetaDataParams)
};
void UTclCustomEventTriggerCondition_Boolean::StaticRegisterNativesUTclCustomEventTriggerCondition_Boolean()
{
}
UClass* Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean()
{
	if (!Z_Registration_Info_UClass_UTclCustomEventTriggerCondition_Boolean.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomEventTriggerCondition_Boolean.OuterSingleton, Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomEventTriggerCondition_Boolean.OuterSingleton;
}
UTclCustomEventTriggerCondition_Boolean::UTclCustomEventTriggerCondition_Boolean(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomEventTriggerCondition_Boolean);
UTclCustomEventTriggerCondition_Boolean::~UTclCustomEventTriggerCondition_Boolean() {}
// ********** End Class UTclCustomEventTriggerCondition_Boolean ************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerCondition_Boolean_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean, UTclCustomEventTriggerCondition_Boolean::StaticClass, TEXT("UTclCustomEventTriggerCondition_Boolean"), &Z_Registration_Info_UClass_UTclCustomEventTriggerCondition_Boolean, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomEventTriggerCondition_Boolean), 3593418127U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerCondition_Boolean_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerCondition_Boolean_h__Script_Tentacle_3580910394{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerCondition_Boolean_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerCondition_Boolean_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
