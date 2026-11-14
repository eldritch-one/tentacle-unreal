// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_ChatSettingsUpdate.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_ChatSettingsUpdate() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclStreamEvent_Twitch_ChatSettingsUpdate ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static void NewProp_bEmoteMode_SetBit(void* Obj)
	{
		((UTclStreamEvent_Twitch_ChatSettingsUpdate*)Obj)->bEmoteMode = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEmoteMode;
	static void NewProp_bFollowerMode_SetBit(void* Obj)
	{
		((UTclStreamEvent_Twitch_ChatSettingsUpdate*)Obj)->bFollowerMode = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bFollowerMode;
	static const UECodeGen_Private::FIntPropertyParams NewProp_FollowerModeDurationMinutes;
	static void NewProp_bSlowMode_SetBit(void* Obj)
	{
		((UTclStreamEvent_Twitch_ChatSettingsUpdate*)Obj)->bSlowMode = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSlowMode;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SlowModeWaitTimeSeconds;
	static void NewProp_bSubscriberMode_SetBit(void* Obj)
	{
		((UTclStreamEvent_Twitch_ChatSettingsUpdate*)Obj)->bSubscriberMode = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSubscriberMode;
	static void NewProp_bUniqueChatMode_SetBit(void* Obj)
	{
		((UTclStreamEvent_Twitch_ChatSettingsUpdate*)Obj)->bUniqueChatMode = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUniqueChatMode;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_ChatSettingsUpdate constinit property declarations **
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_ChatSettingsUpdate>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclStreamEvent_Twitch_ChatSettingsUpdate Property Definitions ***********
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChatSettingsUpdate, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserId_MetaData), NewProp_BroadcasterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChatSettingsUpdate, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserLogin_MetaData), NewProp_BroadcasterUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChatSettingsUpdate, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserName_MetaData), NewProp_BroadcasterUserName_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bEmoteMode = { "bEmoteMode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), &UHT_STATICS::NewProp_bEmoteMode_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bEmoteMode_MetaData), NewProp_bEmoteMode_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bFollowerMode = { "bFollowerMode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), &UHT_STATICS::NewProp_bFollowerMode_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bFollowerMode_MetaData), NewProp_bFollowerMode_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_FollowerModeDurationMinutes = { "FollowerModeDurationMinutes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChatSettingsUpdate, FollowerModeDurationMinutes), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FollowerModeDurationMinutes_MetaData), NewProp_FollowerModeDurationMinutes_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bSlowMode = { "bSlowMode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), &UHT_STATICS::NewProp_bSlowMode_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bSlowMode_MetaData), NewProp_bSlowMode_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_SlowModeWaitTimeSeconds = { "SlowModeWaitTimeSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChatSettingsUpdate, SlowModeWaitTimeSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SlowModeWaitTimeSeconds_MetaData), NewProp_SlowModeWaitTimeSeconds_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bSubscriberMode = { "bSubscriberMode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), &UHT_STATICS::NewProp_bSubscriberMode_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bSubscriberMode_MetaData), NewProp_bSubscriberMode_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bUniqueChatMode = { "bUniqueChatMode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), &UHT_STATICS::NewProp_bUniqueChatMode_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUniqueChatMode_MetaData), NewProp_bUniqueChatMode_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BroadcasterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BroadcasterUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BroadcasterUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bEmoteMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bFollowerMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FollowerModeDurationMinutes,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bSlowMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SlowModeWaitTimeSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bSubscriberMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bUniqueChatMode,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_ChatSettingsUpdate Property Definitions *************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate;
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclStreamEvent_Twitch_ChatSettingsUpdate;
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclStreamEvent_Twitch_ChatSettingsUpdate"),
				Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate.InnerSingleton,
				nullptr,
				DataSizeOf<TClass>(),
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
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate.OuterSingleton;
}
#undef UHT_STATICS
UTclStreamEvent_Twitch_ChatSettingsUpdate::UTclStreamEvent_Twitch_ChatSettingsUpdate(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_ChatSettingsUpdate);
UTclStreamEvent_Twitch_ChatSettingsUpdate::~UTclStreamEvent_Twitch_ChatSettingsUpdate() {}
// ********** End Class UTclStreamEvent_Twitch_ChatSettingsUpdate **********************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChatSettingsUpdate_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate, TEXT("UTclStreamEvent_Twitch_ChatSettingsUpdate"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), 3486696093U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChatSettingsUpdate_h__Script_Tentacle_0b3b05bab3bc4dfb79e2fb20f249a7ad39f820c6{
	TEXT("/Script/Tentacle"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
