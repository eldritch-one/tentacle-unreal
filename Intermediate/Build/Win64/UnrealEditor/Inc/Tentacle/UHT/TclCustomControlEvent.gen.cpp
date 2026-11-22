// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomControlEvent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomControlEvent() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCustomControlEvent ***************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlEvent;
UClass* UTclCustomControlEvent::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlEvent;
	if (!Z_Registration_Info_UClass_UTclCustomControlEvent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControlEvent"),
			Z_Registration_Info_UClass_UTclCustomControlEvent.InnerSingleton,
			StaticRegisterNativesUTclCustomControlEvent,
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
	return Z_Registration_Info_UClass_UTclCustomControlEvent.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlEvent_NoRegister()
{
	return UTclCustomControlEvent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlEvent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Union of all custom control events (discriminated on type). */" },
		{ "DisplayName", "CustomControlEvent" },
		{ "IncludePath", "Sdk/TclCustomControlEvent.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControlEvent.h" },
		{ "ToolTip", "Union of all custom control events (discriminated on type)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ControlId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControlEvent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControlEvent constinit property declarations *******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ControlId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomControlEvent constinit property declarations *********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlEvent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControlEvent_Statics

// ********** Begin Class UTclCustomControlEvent Property Definitions ******************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomControlEvent_Statics::NewProp_ControlId = { "ControlId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlEvent, ControlId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ControlId_MetaData), NewProp_ControlId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControlEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlEvent_Statics::NewProp_ControlId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomControlEvent Property Definitions ********************************
UObject* (*const Z_Construct_UClass_UTclCustomControlEvent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlEvent_Statics::ClassParams = {
	&UTclCustomControlEvent::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclCustomControlEvent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlEvent_Statics::Class_MetaDataParams)
};
void UTclCustomControlEvent::StaticRegisterNativesUTclCustomControlEvent()
{
}
UClass* Z_Construct_UClass_UTclCustomControlEvent()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlEvent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlEvent.OuterSingleton, Z_Construct_UClass_UTclCustomControlEvent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlEvent.OuterSingleton;
}
UTclCustomControlEvent::UTclCustomControlEvent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControlEvent);
UTclCustomControlEvent::~UTclCustomControlEvent() {}
// ********** End Class UTclCustomControlEvent *****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControlEvent, UTclCustomControlEvent::StaticClass, TEXT("UTclCustomControlEvent"), &Z_Registration_Info_UClass_UTclCustomControlEvent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlEvent), 2473645358U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_h__Script_Tentacle_3941586669{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
