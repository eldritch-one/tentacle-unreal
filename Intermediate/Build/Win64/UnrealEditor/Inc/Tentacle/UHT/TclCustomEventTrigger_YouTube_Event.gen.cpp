// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventTrigger_YouTube_Event.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomEventTrigger_YouTube_Event() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTriggerBase();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCustomEventTrigger_YouTube_Event *************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomEventTrigger_YouTube_Event;
UClass* UTclCustomEventTrigger_YouTube_Event::GetPrivateStaticClass()
{
	using TClass = UTclCustomEventTrigger_YouTube_Event;
	if (!Z_Registration_Info_UClass_UTclCustomEventTrigger_YouTube_Event.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomEventTrigger_YouTube_Event"),
			Z_Registration_Info_UClass_UTclCustomEventTrigger_YouTube_Event.InnerSingleton,
			StaticRegisterNativesUTclCustomEventTrigger_YouTube_Event,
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
	return Z_Registration_Info_UClass_UTclCustomEventTrigger_YouTube_Event.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_NoRegister()
{
	return UTclCustomEventTrigger_YouTube_Event::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** YouTube event trigger (non-chat events). */" },
		{ "DisplayName", "CustomEventTrigger_YouTube_Event" },
		{ "IncludePath", "Sdk/TclCustomEventTrigger_YouTube_Event.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTrigger_YouTube_Event.h" },
		{ "ToolTip", "YouTube event trigger (non-chat events)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTrigger_YouTube_Event.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTrigger_YouTube_Event.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomEventTrigger_YouTube_Event constinit property declarations *****
	static const UECodeGen_Private::FStrPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomEventTrigger_YouTube_Event constinit property declarations *******
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomEventTrigger_YouTube_Event>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_Statics

// ********** Begin Class UTclCustomEventTrigger_YouTube_Event Property Definitions ****************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_YouTube_Event, Platform), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_YouTube_Event, Event), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_Statics::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_Statics::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomEventTrigger_YouTube_Event Property Definitions ******************
UObject* (*const Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomEventTriggerBase,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_Statics::ClassParams = {
	&UTclCustomEventTrigger_YouTube_Event::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_Statics::Class_MetaDataParams)
};
void UTclCustomEventTrigger_YouTube_Event::StaticRegisterNativesUTclCustomEventTrigger_YouTube_Event()
{
}
UClass* Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event()
{
	if (!Z_Registration_Info_UClass_UTclCustomEventTrigger_YouTube_Event.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomEventTrigger_YouTube_Event.OuterSingleton, Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomEventTrigger_YouTube_Event.OuterSingleton;
}
UTclCustomEventTrigger_YouTube_Event::UTclCustomEventTrigger_YouTube_Event(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomEventTrigger_YouTube_Event);
UTclCustomEventTrigger_YouTube_Event::~UTclCustomEventTrigger_YouTube_Event() {}
// ********** End Class UTclCustomEventTrigger_YouTube_Event ***************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_YouTube_Event_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomEventTrigger_YouTube_Event, UTclCustomEventTrigger_YouTube_Event::StaticClass, TEXT("UTclCustomEventTrigger_YouTube_Event"), &Z_Registration_Info_UClass_UTclCustomEventTrigger_YouTube_Event, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomEventTrigger_YouTube_Event), 161278442U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_YouTube_Event_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_YouTube_Event_h__Script_Tentacle_3257748185{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_YouTube_Event_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_YouTube_Event_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
