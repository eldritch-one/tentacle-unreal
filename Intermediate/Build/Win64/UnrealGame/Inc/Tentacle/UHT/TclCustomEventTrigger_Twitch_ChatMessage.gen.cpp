// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventTrigger_Twitch_ChatMessage.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeTclCustomEventTrigger_Twitch_ChatMessage() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTriggerBase();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCustomEventTrigger_Twitch_ChatMessage ********************************
void UTclCustomEventTrigger_Twitch_ChatMessage::StaticRegisterNativesUTclCustomEventTrigger_Twitch_ChatMessage()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomEventTrigger_Twitch_ChatMessage;
UClass* UTclCustomEventTrigger_Twitch_ChatMessage::GetPrivateStaticClass()
{
	using TClass = UTclCustomEventTrigger_Twitch_ChatMessage;
	if (!Z_Registration_Info_UClass_UTclCustomEventTrigger_Twitch_ChatMessage.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("TclCustomEventTrigger_Twitch_ChatMessage"),
			Z_Registration_Info_UClass_UTclCustomEventTrigger_Twitch_ChatMessage.InnerSingleton,
			StaticRegisterNativesUTclCustomEventTrigger_Twitch_ChatMessage,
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
	return Z_Registration_Info_UClass_UTclCustomEventTrigger_Twitch_ChatMessage.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage_NoRegister()
{
	return UTclCustomEventTrigger_Twitch_ChatMessage::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch chat message trigger. */" },
		{ "DisplayName", "CustomEventTrigger_Twitch_ChatMessage" },
		{ "IncludePath", "Sdk/TclCustomEventTrigger_Twitch_ChatMessage.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTrigger_Twitch_ChatMessage.h" },
		{ "ToolTip", "Twitch chat message trigger." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTrigger_Twitch_ChatMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTrigger_Twitch_ChatMessage.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomEventTrigger_Twitch_ChatMessage>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_Twitch_ChatMessage, Platform), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_Twitch_ChatMessage, Event), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage_Statics::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage_Statics::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomEventTriggerBase,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage_Statics::ClassParams = {
	&UTclCustomEventTrigger_Twitch_ChatMessage::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage()
{
	if (!Z_Registration_Info_UClass_UTclCustomEventTrigger_Twitch_ChatMessage.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomEventTrigger_Twitch_ChatMessage.OuterSingleton, Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomEventTrigger_Twitch_ChatMessage.OuterSingleton;
}
UTclCustomEventTrigger_Twitch_ChatMessage::UTclCustomEventTrigger_Twitch_ChatMessage(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTclCustomEventTrigger_Twitch_ChatMessage);
UTclCustomEventTrigger_Twitch_ChatMessage::~UTclCustomEventTrigger_Twitch_ChatMessage() {}
// ********** End Class UTclCustomEventTrigger_Twitch_ChatMessage **********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_Twitch_ChatMessage_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomEventTrigger_Twitch_ChatMessage, UTclCustomEventTrigger_Twitch_ChatMessage::StaticClass, TEXT("UTclCustomEventTrigger_Twitch_ChatMessage"), &Z_Registration_Info_UClass_UTclCustomEventTrigger_Twitch_ChatMessage, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomEventTrigger_Twitch_ChatMessage), 353778993U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_Twitch_ChatMessage_h__Script_Tentacle_2083931778(TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_Twitch_ChatMessage_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_Twitch_ChatMessage_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
