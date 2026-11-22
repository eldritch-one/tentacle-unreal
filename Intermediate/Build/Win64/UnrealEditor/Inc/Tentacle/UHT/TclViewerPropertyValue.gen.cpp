// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerPropertyValue.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclViewerPropertyValue() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyValue();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyValue_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclViewerPropertyValue **************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclViewerPropertyValue;
UClass* UTclViewerPropertyValue::GetPrivateStaticClass()
{
	using TClass = UTclViewerPropertyValue;
	if (!Z_Registration_Info_UClass_UTclViewerPropertyValue.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclViewerPropertyValue"),
			Z_Registration_Info_UClass_UTclViewerPropertyValue.InnerSingleton,
			StaticRegisterNativesUTclViewerPropertyValue,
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
	return Z_Registration_Info_UClass_UTclViewerPropertyValue.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclViewerPropertyValue_NoRegister()
{
	return UTclViewerPropertyValue::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclViewerPropertyValue_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** One effective viewer-property value as carried on a viewer.\n\nDeliberately slim: only the effective `value` and whether it is the\ndefinition's default (`isDefault`) or an explicit override. Definition\nmetadata (name, type, default, owning collection) is resolved from the\nregistry (`api.viewerProperty.getRegistry`) via the collection id and\ndefinition id this value is nested under, so it is never duplicated per\nviewer. */" },
		{ "DisplayName", "ViewerPropertyValue" },
		{ "IncludePath", "Sdk/TclViewerPropertyValue.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyValue.h" },
		{ "ToolTip", "One effective viewer-property value as carried on a viewer.\n\nDeliberately slim: only the effective `value` and whether it is the\ndefinition's default (`isDefault`) or an explicit override. Definition\nmetadata (name, type, default, owning collection) is resolved from the\nregistry (`api.viewerProperty.getRegistry`) via the collection id and\ndefinition id this value is nested under, so it is never duplicated per\nviewer." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyValue.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsDefault_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyValue.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclViewerPropertyValue constinit property declarations ******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Value;
	static void NewProp_bIsDefault_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsDefault;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclViewerPropertyValue constinit property declarations ********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclViewerPropertyValue>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclViewerPropertyValue_Statics

// ********** Begin Class UTclViewerPropertyValue Property Definitions *****************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyValue, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
void Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_bIsDefault_SetBit(void* Obj)
{
	((UTclViewerPropertyValue*)Obj)->bIsDefault = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_bIsDefault = { "bIsDefault", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclViewerPropertyValue), &Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_bIsDefault_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsDefault_MetaData), NewProp_bIsDefault_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclViewerPropertyValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_bIsDefault,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyValue_Statics::PropPointers) < 2048);
// ********** End Class UTclViewerPropertyValue Property Definitions *******************************
UObject* (*const Z_Construct_UClass_UTclViewerPropertyValue_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyValue_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclViewerPropertyValue_Statics::ClassParams = {
	&UTclViewerPropertyValue::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclViewerPropertyValue_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyValue_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyValue_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclViewerPropertyValue_Statics::Class_MetaDataParams)
};
void UTclViewerPropertyValue::StaticRegisterNativesUTclViewerPropertyValue()
{
}
UClass* Z_Construct_UClass_UTclViewerPropertyValue()
{
	if (!Z_Registration_Info_UClass_UTclViewerPropertyValue.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclViewerPropertyValue.OuterSingleton, Z_Construct_UClass_UTclViewerPropertyValue_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclViewerPropertyValue.OuterSingleton;
}
UTclViewerPropertyValue::UTclViewerPropertyValue(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclViewerPropertyValue);
UTclViewerPropertyValue::~UTclViewerPropertyValue() {}
// ********** End Class UTclViewerPropertyValue ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyValue_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclViewerPropertyValue, UTclViewerPropertyValue::StaticClass, TEXT("UTclViewerPropertyValue"), &Z_Registration_Info_UClass_UTclViewerPropertyValue, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclViewerPropertyValue), 1597218835U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyValue_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyValue_h__Script_Tentacle_3794953254{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyValue_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyValue_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
