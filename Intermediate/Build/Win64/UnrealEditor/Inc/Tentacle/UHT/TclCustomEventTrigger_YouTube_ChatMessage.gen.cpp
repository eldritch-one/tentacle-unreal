// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventTrigger_YouTube_ChatMessage.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomEventTrigger_YouTube_ChatMessage() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTriggerBase();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCustomEventTrigger_YouTube_ChatMessage *******************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomEventTrigger_YouTube_ChatMessage;
UClass* UTclCustomEventTrigger_YouTube_ChatMessage::GetPrivateStaticClass()
{
	using TClass = UTclCustomEventTrigger_YouTube_ChatMessage;
	if (!Z_Registration_Info_UClass_UTclCustomEventTrigger_YouTube_ChatMessage.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomEventTrigger_YouTube_ChatMessage"),
			Z_Registration_Info_UClass_UTclCustomEventTrigger_YouTube_ChatMessage.InnerSingleton,
			StaticRegisterNativesUTclCustomEventTrigger_YouTube_ChatMessage,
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
	return Z_Registration_Info_UClass_UTclCustomEventTrigger_YouTube_ChatMessage.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_NoRegister()
{
	return UTclCustomEventTrigger_YouTube_ChatMessage::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** YouTube chat message trigger. */" },
		{ "DisplayName", "CustomEventTrigger_YouTube_ChatMessage" },
		{ "IncludePath", "Sdk/TclCustomEventTrigger_YouTube_ChatMessage.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTrigger_YouTube_ChatMessage.h" },
		{ "ToolTip", "YouTube chat message trigger." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTrigger_YouTube_ChatMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTrigger_YouTube_ChatMessage.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomEventTrigger_YouTube_ChatMessage constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomEventTrigger_YouTube_ChatMessage constinit property declarations *
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomEventTrigger_YouTube_ChatMessage>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_Statics

// ********** Begin Class UTclCustomEventTrigger_YouTube_ChatMessage Property Definitions **********
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_YouTube_ChatMessage, Platform), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_YouTube_ChatMessage, Event), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_Statics::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_Statics::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomEventTrigger_YouTube_ChatMessage Property Definitions ************
UObject* (*const Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomEventTriggerBase,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_Statics::ClassParams = {
	&UTclCustomEventTrigger_YouTube_ChatMessage::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_Statics::Class_MetaDataParams)
};
void UTclCustomEventTrigger_YouTube_ChatMessage::StaticRegisterNativesUTclCustomEventTrigger_YouTube_ChatMessage()
{
}
UClass* Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage()
{
	if (!Z_Registration_Info_UClass_UTclCustomEventTrigger_YouTube_ChatMessage.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomEventTrigger_YouTube_ChatMessage.OuterSingleton, Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomEventTrigger_YouTube_ChatMessage.OuterSingleton;
}
UTclCustomEventTrigger_YouTube_ChatMessage::UTclCustomEventTrigger_YouTube_ChatMessage(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomEventTrigger_YouTube_ChatMessage);
UTclCustomEventTrigger_YouTube_ChatMessage::~UTclCustomEventTrigger_YouTube_ChatMessage() {}
// ********** End Class UTclCustomEventTrigger_YouTube_ChatMessage *********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_YouTube_ChatMessage_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomEventTrigger_YouTube_ChatMessage, UTclCustomEventTrigger_YouTube_ChatMessage::StaticClass, TEXT("UTclCustomEventTrigger_YouTube_ChatMessage"), &Z_Registration_Info_UClass_UTclCustomEventTrigger_YouTube_ChatMessage, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomEventTrigger_YouTube_ChatMessage), 1217179358U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_YouTube_ChatMessage_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_YouTube_ChatMessage_h__Script_Tentacle_3223166077{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_YouTube_ChatMessage_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_YouTube_ChatMessage_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
