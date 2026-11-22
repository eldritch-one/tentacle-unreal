// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTimerEvent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTimerEvent() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerEvent_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTimerEvent ***********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTimerEvent;
UClass* UTclTimerEvent::GetPrivateStaticClass()
{
	using TClass = UTclTimerEvent;
	if (!Z_Registration_Info_UClass_UTclTimerEvent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTimerEvent"),
			Z_Registration_Info_UClass_UTclTimerEvent.InnerSingleton,
			StaticRegisterNativesUTclTimerEvent,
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
	return Z_Registration_Info_UClass_UTclTimerEvent.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTimerEvent_NoRegister()
{
	return UTclTimerEvent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTimerEvent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** One fire of a timer. */" },
		{ "DisplayName", "TimerEvent" },
		{ "IncludePath", "Sdk/TclTimerEvent.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerEvent.h" },
		{ "ToolTip", "One fire of a timer." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerEvent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerEvent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FireCount_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** How many times the timer has fired, this fire included. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerEvent.h" },
		{ "ToolTip", "How many times the timer has fired, this fire included." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NextFireInSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Seconds until the timer's next fire, as of this one: the countdown this fire\n\x09 * started. 0 when the timer is not counting down. A timer with a chat minimum\n\x09 * can fire later than this.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerEvent.h" },
		{ "ToolTip", "Seconds until the timer's next fire, as of this one: the countdown this fire\nstarted. 0 when the timer is not counting down. A timer with a chat minimum\ncan fire later than this." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTimerEvent constinit property declarations ***************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FIntPropertyParams NewProp_FireCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NextFireInSeconds;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTimerEvent constinit property declarations *****************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTimerEvent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTimerEvent_Statics

// ********** Begin Class UTclTimerEvent Property Definitions **************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTimerEvent_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerEvent, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTimerEvent_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerEvent, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTimerEvent_Statics::NewProp_FireCount = { "FireCount", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerEvent, FireCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FireCount_MetaData), NewProp_FireCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTimerEvent_Statics::NewProp_NextFireInSeconds = { "NextFireInSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerEvent, NextFireInSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NextFireInSeconds_MetaData), NewProp_NextFireInSeconds_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTimerEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTimerEvent_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTimerEvent_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTimerEvent_Statics::NewProp_FireCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTimerEvent_Statics::NewProp_NextFireInSeconds,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerEvent_Statics::PropPointers) < 2048);
// ********** End Class UTclTimerEvent Property Definitions ****************************************
UObject* (*const Z_Construct_UClass_UTclTimerEvent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerEvent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTimerEvent_Statics::ClassParams = {
	&UTclTimerEvent::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTimerEvent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerEvent_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerEvent_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTimerEvent_Statics::Class_MetaDataParams)
};
void UTclTimerEvent::StaticRegisterNativesUTclTimerEvent()
{
}
UClass* Z_Construct_UClass_UTclTimerEvent()
{
	if (!Z_Registration_Info_UClass_UTclTimerEvent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTimerEvent.OuterSingleton, Z_Construct_UClass_UTclTimerEvent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTimerEvent.OuterSingleton;
}
UTclTimerEvent::UTclTimerEvent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTimerEvent);
UTclTimerEvent::~UTclTimerEvent() {}
// ********** End Class UTclTimerEvent *************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerEvent_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTimerEvent, UTclTimerEvent::StaticClass, TEXT("UTclTimerEvent"), &Z_Registration_Info_UClass_UTclTimerEvent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTimerEvent), 3580790481U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerEvent_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerEvent_h__Script_Tentacle_2772190593{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerEvent_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerEvent_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
