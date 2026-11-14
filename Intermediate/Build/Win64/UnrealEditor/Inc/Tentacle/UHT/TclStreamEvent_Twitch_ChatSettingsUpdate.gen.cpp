// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_ChatSettingsUpdate.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_ChatSettingsUpdate() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclStreamEvent_Twitch_ChatSettingsUpdate::StaticRegisterNativesUTclStreamEvent_Twitch_ChatSettingsUpdate()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclStreamEvent_Twitch_ChatSettingsUpdate);
	UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_NoRegister()
	{
		return UTclStreamEvent_Twitch_ChatSettingsUpdate::StaticClass();
	}
	struct Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserLogin_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserLogin;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bEmoteMode_MetaData[];
#endif
		static void NewProp_bEmoteMode_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bEmoteMode;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bFollowerMode_MetaData[];
#endif
		static void NewProp_bFollowerMode_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bFollowerMode;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FollowerModeDurationMinutes_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_FollowerModeDurationMinutes;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bSlowMode_MetaData[];
#endif
		static void NewProp_bSlowMode_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bSlowMode;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SlowModeWaitTimeSeconds_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_SlowModeWaitTimeSeconds;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bSubscriberMode_MetaData[];
#endif
		static void NewProp_bSubscriberMode_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bSubscriberMode;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bUniqueChatMode_MetaData[];
#endif
		static void NewProp_bUniqueChatMode_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bUniqueChatMode;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch chat settings update event. */" },
		{ "DisplayName", "StreamEvent_Twitch_ChatSettingsUpdate" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
		{ "ToolTip", "Twitch chat settings update event." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChatSettingsUpdate, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserId_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChatSettingsUpdate, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserLogin_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserLogin_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChatSettingsUpdate, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserName_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_BroadcasterUserName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bEmoteMode_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
#endif
	void Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bEmoteMode_SetBit(void* Obj)
	{
		((UTclStreamEvent_Twitch_ChatSettingsUpdate*)Obj)->bEmoteMode = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bEmoteMode = { "bEmoteMode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), &Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bEmoteMode_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bEmoteMode_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bEmoteMode_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bFollowerMode_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
#endif
	void Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bFollowerMode_SetBit(void* Obj)
	{
		((UTclStreamEvent_Twitch_ChatSettingsUpdate*)Obj)->bFollowerMode = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bFollowerMode = { "bFollowerMode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), &Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bFollowerMode_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bFollowerMode_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bFollowerMode_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_FollowerModeDurationMinutes_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_FollowerModeDurationMinutes = { "FollowerModeDurationMinutes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChatSettingsUpdate, FollowerModeDurationMinutes), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_FollowerModeDurationMinutes_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_FollowerModeDurationMinutes_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSlowMode_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
#endif
	void Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSlowMode_SetBit(void* Obj)
	{
		((UTclStreamEvent_Twitch_ChatSettingsUpdate*)Obj)->bSlowMode = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSlowMode = { "bSlowMode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), &Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSlowMode_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSlowMode_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSlowMode_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_SlowModeWaitTimeSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_SlowModeWaitTimeSeconds = { "SlowModeWaitTimeSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChatSettingsUpdate, SlowModeWaitTimeSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_SlowModeWaitTimeSeconds_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_SlowModeWaitTimeSeconds_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSubscriberMode_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
#endif
	void Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSubscriberMode_SetBit(void* Obj)
	{
		((UTclStreamEvent_Twitch_ChatSettingsUpdate*)Obj)->bSubscriberMode = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSubscriberMode = { "bSubscriberMode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), &Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSubscriberMode_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSubscriberMode_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bSubscriberMode_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bUniqueChatMode_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChatSettingsUpdate.h" },
	};
#endif
	void Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bUniqueChatMode_SetBit(void* Obj)
	{
		((UTclStreamEvent_Twitch_ChatSettingsUpdate*)Obj)->bUniqueChatMode = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bUniqueChatMode = { "bUniqueChatMode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), &Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bUniqueChatMode_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bUniqueChatMode_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::NewProp_bUniqueChatMode_MetaData) };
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
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_ChatSettingsUpdate>::IsAbstract,
	};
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate()
	{
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclStreamEvent_Twitch_ChatSettingsUpdate>()
	{
		return UTclStreamEvent_Twitch_ChatSettingsUpdate::StaticClass();
	}
	UTclStreamEvent_Twitch_ChatSettingsUpdate::UTclStreamEvent_Twitch_ChatSettingsUpdate(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_Twitch_ChatSettingsUpdate);
	UTclStreamEvent_Twitch_ChatSettingsUpdate::~UTclStreamEvent_Twitch_ChatSettingsUpdate() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChatSettingsUpdate_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChatSettingsUpdate_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate, UTclStreamEvent_Twitch_ChatSettingsUpdate::StaticClass, TEXT("UTclStreamEvent_Twitch_ChatSettingsUpdate"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChatSettingsUpdate, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_ChatSettingsUpdate), 1747622339U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChatSettingsUpdate_h_1252608566(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChatSettingsUpdate_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChatSettingsUpdate_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
