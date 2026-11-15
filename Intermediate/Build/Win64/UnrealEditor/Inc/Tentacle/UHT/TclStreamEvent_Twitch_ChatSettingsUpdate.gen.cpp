// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_ChatSettingsUpdate.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_ChatSettingsUpdate() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Twitch_ChatSettingsUpdate ********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate;
UClass* UTclStreamEvent_Twitch_ChatSettingsUpdate::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_ChatSettingsUpdate;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_ChatSettingsUpdate"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_ChatSettingsUpdate,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_NoRegister()
{
	return UTclStreamEvent_Twitch_ChatSettingsUpdate::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch chat settings update event. */" },
		{ "DisplayName", "StreamEvent_Twitch_ChatSettingsUpdate" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
		{ "ToolTip", "Twitch chat settings update event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bEmoteMode_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bFollowerMode_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FollowerModeDurationMinutes_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bSlowMode_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SlowModeWaitTimeSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bSubscriberMode_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUniqueChatMode_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_ChatSettingsUpdate constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserName;
	static void NewProp_bEmoteMode_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEmoteMode;
	static void NewProp_bFollowerMode_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bFollowerMode;
	static const UECodeGen_Private::FIntPropertyParams NewProp_FollowerModeDurationMinutes;
	static void NewProp_bSlowMode_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSlowMode;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SlowModeWaitTimeSeconds;
	static void NewProp_bSubscriberMode_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSubscriberMode;
	static void NewProp_bUniqueChatMode_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUniqueChatMode;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_ChatSettingsUpdate constinit property declarations **
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_ChatSettingsUpdate>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics

// ********** Begin Class UTclStreamEvent_Twitch_ChatSettingsUpdate Property Definitions ***********
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChatSettingsUpdate, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserId_MetaData), NewProp_BroadcasterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChatSettingsUpdate, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserLogin_MetaData), NewProp_BroadcasterUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChatSettingsUpdate, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserName_MetaData), NewProp_BroadcasterUserName_MetaData) };
void Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bEmoteMode_SetBit(void* Obj)
{
	((UTclStreamEvent_Twitch_ChatSettingsUpdate*)Obj)->bEmoteMode = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bEmoteMode = { "bEmoteMode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), &Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bEmoteMode_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bEmoteMode_MetaData), NewProp_bEmoteMode_MetaData) };
void Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bFollowerMode_SetBit(void* Obj)
{
	((UTclStreamEvent_Twitch_ChatSettingsUpdate*)Obj)->bFollowerMode = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bFollowerMode = { "bFollowerMode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), &Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bFollowerMode_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bFollowerMode_MetaData), NewProp_bFollowerMode_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_FollowerModeDurationMinutes = { "FollowerModeDurationMinutes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChatSettingsUpdate, FollowerModeDurationMinutes), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FollowerModeDurationMinutes_MetaData), NewProp_FollowerModeDurationMinutes_MetaData) };
void Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSlowMode_SetBit(void* Obj)
{
	((UTclStreamEvent_Twitch_ChatSettingsUpdate*)Obj)->bSlowMode = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSlowMode = { "bSlowMode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), &Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSlowMode_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bSlowMode_MetaData), NewProp_bSlowMode_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_SlowModeWaitTimeSeconds = { "SlowModeWaitTimeSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChatSettingsUpdate, SlowModeWaitTimeSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SlowModeWaitTimeSeconds_MetaData), NewProp_SlowModeWaitTimeSeconds_MetaData) };
void Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSubscriberMode_SetBit(void* Obj)
{
	((UTclStreamEvent_Twitch_ChatSettingsUpdate*)Obj)->bSubscriberMode = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSubscriberMode = { "bSubscriberMode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), &Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSubscriberMode_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bSubscriberMode_MetaData), NewProp_bSubscriberMode_MetaData) };
void Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bUniqueChatMode_SetBit(void* Obj)
{
	((UTclStreamEvent_Twitch_ChatSettingsUpdate*)Obj)->bUniqueChatMode = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bUniqueChatMode = { "bUniqueChatMode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), &Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bUniqueChatMode_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUniqueChatMode_MetaData), NewProp_bUniqueChatMode_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bEmoteMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bFollowerMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_FollowerModeDurationMinutes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSlowMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_SlowModeWaitTimeSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSubscriberMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bUniqueChatMode,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_ChatSettingsUpdate Property Definitions *************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_ChatSettingsUpdate::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_ChatSettingsUpdate::StaticRegisterNativesUTclStreamEvent_Twitch_ChatSettingsUpdate()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate.OuterSingleton;
}
UTclStreamEvent_Twitch_ChatSettingsUpdate::UTclStreamEvent_Twitch_ChatSettingsUpdate(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_ChatSettingsUpdate);
UTclStreamEvent_Twitch_ChatSettingsUpdate::~UTclStreamEvent_Twitch_ChatSettingsUpdate() {}
// ********** End Class UTclStreamEvent_Twitch_ChatSettingsUpdate **********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChatSettingsUpdate_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate, UTclStreamEvent_Twitch_ChatSettingsUpdate::StaticClass, TEXT("UTclStreamEvent_Twitch_ChatSettingsUpdate"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), 3379044095U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChatSettingsUpdate_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChatSettingsUpdate_h__Script_Tentacle_2360402577{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChatSettingsUpdate_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChatSettingsUpdate_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
