// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent_BotCommands.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent_BotCommands() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommands_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_BotCommands();
TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_BotCommands_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclRealtimeEvent_BotCommands ********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclRealtimeEvent_BotCommands;
UClass* UTclRealtimeEvent_BotCommands::GetPrivateStaticClass()
{
	using TClass = UTclRealtimeEvent_BotCommands;
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_BotCommands.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclRealtimeEvent_BotCommands"),
			Z_Registration_Info_UClass_UTclRealtimeEvent_BotCommands.InnerSingleton,
			StaticRegisterNativesUTclRealtimeEvent_BotCommands,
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
	return Z_Registration_Info_UClass_UTclRealtimeEvent_BotCommands.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_BotCommands_NoRegister()
{
	return UTclRealtimeEvent_BotCommands::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclRealtimeEvent_BotCommands_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Realtime bot commands: every command the streamer configured, sent as the\nconnection opens and again whenever a command or the bot's settings change.\n`client.bot` keeps the latest one. */" },
		{ "DisplayName", "RealtimeEvent_BotCommands" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_BotCommands.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_BotCommands.h" },
		{ "ToolTip", "Realtime bot commands: every command the streamer configured, sent as the\nconnection opens and again whenever a command or the bot's settings change.\n`client.bot` keeps the latest one." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Payload_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_BotCommands.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclRealtimeEvent_BotCommands constinit property declarations ************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Payload;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclRealtimeEvent_BotCommands constinit property declarations **************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_BotCommands>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclRealtimeEvent_BotCommands_Statics

// ********** Begin Class UTclRealtimeEvent_BotCommands Property Definitions ***********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_BotCommands_Statics::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_BotCommands, Payload), Z_Construct_UClass_UTclBotCommands_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Payload_MetaData), NewProp_Payload_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_BotCommands_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_BotCommands_Statics::NewProp_Payload,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_BotCommands_Statics::PropPointers) < 2048);
// ********** End Class UTclRealtimeEvent_BotCommands Property Definitions *************************
UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_BotCommands_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclRealtimeEvent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_BotCommands_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclRealtimeEvent_BotCommands_Statics::ClassParams = {
	&UTclRealtimeEvent_BotCommands::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclRealtimeEvent_BotCommands_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_BotCommands_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_BotCommands_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclRealtimeEvent_BotCommands_Statics::Class_MetaDataParams)
};
void UTclRealtimeEvent_BotCommands::StaticRegisterNativesUTclRealtimeEvent_BotCommands()
{
}
UClass* Z_Construct_UClass_UTclRealtimeEvent_BotCommands()
{
	if (!Z_Registration_Info_UClass_UTclRealtimeEvent_BotCommands.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_BotCommands.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_BotCommands_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclRealtimeEvent_BotCommands.OuterSingleton;
}
UTclRealtimeEvent_BotCommands::UTclRealtimeEvent_BotCommands(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclRealtimeEvent_BotCommands);
UTclRealtimeEvent_BotCommands::~UTclRealtimeEvent_BotCommands() {}
// ********** End Class UTclRealtimeEvent_BotCommands **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_BotCommands_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent_BotCommands, UTclRealtimeEvent_BotCommands::StaticClass, TEXT("UTclRealtimeEvent_BotCommands"), &Z_Registration_Info_UClass_UTclRealtimeEvent_BotCommands, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_BotCommands), 3683242271U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_BotCommands_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_BotCommands_h__Script_Tentacle_1760341735{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_BotCommands_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_BotCommands_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
