// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomControlEvent_ValueChange.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomControlEvent_ValueChange() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent_ValueChange();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent_ValueChange_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCustomControlEvent_ValueChange ***************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlEvent_ValueChange;
UClass* UTclCustomControlEvent_ValueChange::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlEvent_ValueChange;
	if (!Z_Registration_Info_UClass_UTclCustomControlEvent_ValueChange.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControlEvent_ValueChange"),
			Z_Registration_Info_UClass_UTclCustomControlEvent_ValueChange.InnerSingleton,
			StaticRegisterNativesUTclCustomControlEvent_ValueChange,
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
	return Z_Registration_Info_UClass_UTclCustomControlEvent_ValueChange.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlEvent_ValueChange_NoRegister()
{
	return UTclCustomControlEvent_ValueChange::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom control value change event.\n\nFires continuously while the user is interactively adjusting a value\n(drag, spinner, wheel, etc.). For typed text/number input, intermediate\nkeystrokes do not fire this; the final value arrives via ValueCommit. */" },
		{ "DisplayName", "CustomControlEvent_ValueChange" },
		{ "IncludePath", "Sdk/TclCustomControlEvent_ValueChange.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControlEvent_ValueChange.h" },
		{ "ToolTip", "Custom control value change event.\n\nFires continuously while the user is interactively adjusting a value\n(drag, spinner, wheel, etc.). For typed text/number input, intermediate\nkeystrokes do not fire this; the final value arrives via ValueCommit." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControlEvent_ValueChange.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControlEvent_ValueChange constinit property declarations *******
	static const UECodeGen_Private::FStrPropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomControlEvent_ValueChange constinit property declarations *********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlEvent_ValueChange>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics

// ********** Begin Class UTclCustomControlEvent_ValueChange Property Definitions ******************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlEvent_ValueChange, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomControlEvent_ValueChange Property Definitions ********************
UObject* (*const Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlEvent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::ClassParams = {
	&UTclCustomControlEvent_ValueChange::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::Class_MetaDataParams)
};
void UTclCustomControlEvent_ValueChange::StaticRegisterNativesUTclCustomControlEvent_ValueChange()
{
}
UClass* Z_Construct_UClass_UTclCustomControlEvent_ValueChange()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlEvent_ValueChange.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlEvent_ValueChange.OuterSingleton, Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlEvent_ValueChange.OuterSingleton;
}
UTclCustomControlEvent_ValueChange::UTclCustomControlEvent_ValueChange(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControlEvent_ValueChange);
UTclCustomControlEvent_ValueChange::~UTclCustomControlEvent_ValueChange() {}
// ********** End Class UTclCustomControlEvent_ValueChange *****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_ValueChange_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControlEvent_ValueChange, UTclCustomControlEvent_ValueChange::StaticClass, TEXT("UTclCustomControlEvent_ValueChange"), &Z_Registration_Info_UClass_UTclCustomControlEvent_ValueChange, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlEvent_ValueChange), 37522548U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_ValueChange_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_ValueChange_h__Script_Tentacle_888223607{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_ValueChange_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_ValueChange_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
