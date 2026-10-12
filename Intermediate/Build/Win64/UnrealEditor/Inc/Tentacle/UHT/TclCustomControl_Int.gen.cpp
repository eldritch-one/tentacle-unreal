// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomControl_Int.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomControl_Int() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl_Int();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl_Int_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCustomControl_Int ****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControl_Int;
UClass* UTclCustomControl_Int::GetPrivateStaticClass()
{
	using TClass = UTclCustomControl_Int;
	if (!Z_Registration_Info_UClass_UTclCustomControl_Int.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControl_Int"),
			Z_Registration_Info_UClass_UTclCustomControl_Int.InnerSingleton,
			StaticRegisterNativesUTclCustomControl_Int,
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
	return Z_Registration_Info_UClass_UTclCustomControl_Int.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControl_Int_NoRegister()
{
	return UTclCustomControl_Int::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControl_Int_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom control integer input. */" },
		{ "DisplayName", "CustomControl_Int" },
		{ "IncludePath", "Sdk/TclCustomControl_Int.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControl_Int.h" },
		{ "ToolTip", "Custom control integer input." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControl_Int.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControl_Int constinit property declarations ********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomControl_Int constinit property declarations **********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControl_Int>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControl_Int_Statics

// ********** Begin Class UTclCustomControl_Int Property Definitions *******************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclCustomControl_Int_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControl_Int, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControl_Int_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControl_Int_Statics::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Int_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomControl_Int Property Definitions *********************************
UObject* (*const Z_Construct_UClass_UTclCustomControl_Int_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControl,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Int_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControl_Int_Statics::ClassParams = {
	&UTclCustomControl_Int::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclCustomControl_Int_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Int_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Int_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControl_Int_Statics::Class_MetaDataParams)
};
void UTclCustomControl_Int::StaticRegisterNativesUTclCustomControl_Int()
{
}
UClass* Z_Construct_UClass_UTclCustomControl_Int()
{
	if (!Z_Registration_Info_UClass_UTclCustomControl_Int.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControl_Int.OuterSingleton, Z_Construct_UClass_UTclCustomControl_Int_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControl_Int.OuterSingleton;
}
UTclCustomControl_Int::UTclCustomControl_Int(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControl_Int);
UTclCustomControl_Int::~UTclCustomControl_Int() {}
// ********** End Class UTclCustomControl_Int ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Int_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControl_Int, UTclCustomControl_Int::StaticClass, TEXT("UTclCustomControl_Int"), &Z_Registration_Info_UClass_UTclCustomControl_Int, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControl_Int), 2666227872U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Int_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Int_h__Script_Tentacle_3529137841{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Int_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Int_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
