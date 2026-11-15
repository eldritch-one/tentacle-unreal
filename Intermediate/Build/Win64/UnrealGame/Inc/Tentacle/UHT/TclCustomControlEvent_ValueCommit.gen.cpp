// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomControlEvent_ValueCommit.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomControlEvent_ValueCommit() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent_ValueCommit();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent_ValueCommit_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCustomControlEvent_ValueCommit ***************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlEvent_ValueCommit;
UClass* UTclCustomControlEvent_ValueCommit::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlEvent_ValueCommit;
	if (!Z_Registration_Info_UClass_UTclCustomControlEvent_ValueCommit.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControlEvent_ValueCommit"),
			Z_Registration_Info_UClass_UTclCustomControlEvent_ValueCommit.InnerSingleton,
			StaticRegisterNativesUTclCustomControlEvent_ValueCommit,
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
	return Z_Registration_Info_UClass_UTclCustomControlEvent_ValueCommit.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlEvent_ValueCommit_NoRegister()
{
	return UTclCustomControlEvent_ValueCommit::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlEvent_ValueCommit_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom control value commit event.\n\nFires once when the user explicitly commits a value, such as pressing\nEnter, moving focus away from a text/number input, or releasing the\nthumb after dragging a slider. Use this to trigger one-shot\n\"user finalized this value\" actions. */" },
		{ "DisplayName", "CustomControlEvent_ValueCommit" },
		{ "IncludePath", "Sdk/TclCustomControlEvent_ValueCommit.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControlEvent_ValueCommit.h" },
		{ "ToolTip", "Custom control value commit event.\n\nFires once when the user explicitly commits a value, such as pressing\nEnter, moving focus away from a text/number input, or releasing the\nthumb after dragging a slider. Use this to trigger one-shot\n\"user finalized this value\" actions." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControlEvent_ValueCommit.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControlEvent_ValueCommit constinit property declarations *******
	static const UECodeGen_Private::FStrPropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomControlEvent_ValueCommit constinit property declarations *********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlEvent_ValueCommit>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControlEvent_ValueCommit_Statics

// ********** Begin Class UTclCustomControlEvent_ValueCommit Property Definitions ******************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomControlEvent_ValueCommit_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlEvent_ValueCommit, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControlEvent_ValueCommit_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlEvent_ValueCommit_Statics::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_ValueCommit_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomControlEvent_ValueCommit Property Definitions ********************
UObject* (*const Z_Construct_UClass_UTclCustomControlEvent_ValueCommit_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlEvent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_ValueCommit_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlEvent_ValueCommit_Statics::ClassParams = {
	&UTclCustomControlEvent_ValueCommit::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclCustomControlEvent_ValueCommit_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_ValueCommit_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_ValueCommit_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlEvent_ValueCommit_Statics::Class_MetaDataParams)
};
void UTclCustomControlEvent_ValueCommit::StaticRegisterNativesUTclCustomControlEvent_ValueCommit()
{
}
UClass* Z_Construct_UClass_UTclCustomControlEvent_ValueCommit()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlEvent_ValueCommit.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlEvent_ValueCommit.OuterSingleton, Z_Construct_UClass_UTclCustomControlEvent_ValueCommit_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlEvent_ValueCommit.OuterSingleton;
}
UTclCustomControlEvent_ValueCommit::UTclCustomControlEvent_ValueCommit(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControlEvent_ValueCommit);
UTclCustomControlEvent_ValueCommit::~UTclCustomControlEvent_ValueCommit() {}
// ********** End Class UTclCustomControlEvent_ValueCommit *****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_ValueCommit_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControlEvent_ValueCommit, UTclCustomControlEvent_ValueCommit::StaticClass, TEXT("UTclCustomControlEvent_ValueCommit"), &Z_Registration_Info_UClass_UTclCustomControlEvent_ValueCommit, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlEvent_ValueCommit), 2718744729U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_ValueCommit_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_ValueCommit_h__Script_Tentacle_2336439859{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_ValueCommit_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_ValueCommit_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
