// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomControl_Vector4.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomControl_Vector4() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector4();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl_Vector4();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl_Vector4_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCustomControl_Vector4 ************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControl_Vector4;
UClass* UTclCustomControl_Vector4::GetPrivateStaticClass()
{
	using TClass = UTclCustomControl_Vector4;
	if (!Z_Registration_Info_UClass_UTclCustomControl_Vector4.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControl_Vector4"),
			Z_Registration_Info_UClass_UTclCustomControl_Vector4.InnerSingleton,
			StaticRegisterNativesUTclCustomControl_Vector4,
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
	return Z_Registration_Info_UClass_UTclCustomControl_Vector4.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControl_Vector4_NoRegister()
{
	return UTclCustomControl_Vector4::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControl_Vector4_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom control Vector4 input. */" },
		{ "DisplayName", "CustomControl_Vector4" },
		{ "IncludePath", "Sdk/TclCustomControl_Vector4.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControl_Vector4.h" },
		{ "ToolTip", "Custom control Vector4 input." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControl_Vector4.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControl_Vector4 constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomControl_Vector4 constinit property declarations ******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControl_Vector4>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControl_Vector4_Statics

// ********** Begin Class UTclCustomControl_Vector4 Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UTclCustomControl_Vector4_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControl_Vector4, Value), Z_Construct_UScriptStruct_FVector4, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControl_Vector4_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControl_Vector4_Statics::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Vector4_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomControl_Vector4 Property Definitions *****************************
UObject* (*const Z_Construct_UClass_UTclCustomControl_Vector4_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControl,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Vector4_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControl_Vector4_Statics::ClassParams = {
	&UTclCustomControl_Vector4::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclCustomControl_Vector4_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Vector4_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Vector4_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControl_Vector4_Statics::Class_MetaDataParams)
};
void UTclCustomControl_Vector4::StaticRegisterNativesUTclCustomControl_Vector4()
{
}
UClass* Z_Construct_UClass_UTclCustomControl_Vector4()
{
	if (!Z_Registration_Info_UClass_UTclCustomControl_Vector4.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControl_Vector4.OuterSingleton, Z_Construct_UClass_UTclCustomControl_Vector4_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControl_Vector4.OuterSingleton;
}
UTclCustomControl_Vector4::UTclCustomControl_Vector4(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControl_Vector4);
UTclCustomControl_Vector4::~UTclCustomControl_Vector4() {}
// ********** End Class UTclCustomControl_Vector4 **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Vector4_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControl_Vector4, UTclCustomControl_Vector4::StaticClass, TEXT("UTclCustomControl_Vector4"), &Z_Registration_Info_UClass_UTclCustomControl_Vector4, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControl_Vector4), 2867906866U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Vector4_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Vector4_h__Script_Tentacle_3452868492{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Vector4_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Vector4_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
