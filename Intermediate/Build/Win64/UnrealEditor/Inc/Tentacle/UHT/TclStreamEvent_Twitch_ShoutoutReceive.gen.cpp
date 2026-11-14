// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_ShoutoutReceive.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_ShoutoutReceive() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclStreamEvent_Twitch_ShoutoutReceive::StaticRegisterNativesUTclStreamEvent_Twitch_ShoutoutReceive()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclStreamEvent_Twitch_ShoutoutReceive);
	UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_NoRegister()
	{
		return UTclStreamEvent_Twitch_ShoutoutReceive::StaticClass();
	}
	struct Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics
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
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FromBroadcasterUserId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_FromBroadcasterUserId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FromBroadcasterUserLogin_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_FromBroadcasterUserLogin;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FromBroadcasterUserName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_FromBroadcasterUserName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ViewerCount_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_ViewerCount;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_StartedAt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_StartedAt;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch shoutout receive event. */" },
		{ "DisplayName", "StreamEvent_Twitch_ShoutoutReceive" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
		{ "ToolTip", "Twitch shoutout receive event." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutReceive, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserId_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutReceive, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserLogin_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserLogin_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutReceive, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserName_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserId = { "FromBroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutReceive, FromBroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserId_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserLogin = { "FromBroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutReceive, FromBroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserLogin_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserLogin_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserName = { "FromBroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutReceive, FromBroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserName_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_ViewerCount_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_ViewerCount = { "ViewerCount", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutReceive, ViewerCount), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_ViewerCount_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_ViewerCount_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_StartedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_StartedAt = { "StartedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutReceive, StartedAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_StartedAt_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_StartedAt_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserLogin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserLogin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_ViewerCount,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_StartedAt,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_ShoutoutReceive>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::ClassParams = {
		&UTclStreamEvent_Twitch_ShoutoutReceive::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive()
	{
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutReceive.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutReceive.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutReceive.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclStreamEvent_Twitch_ShoutoutReceive>()
	{
		return UTclStreamEvent_Twitch_ShoutoutReceive::StaticClass();
	}
	UTclStreamEvent_Twitch_ShoutoutReceive::UTclStreamEvent_Twitch_ShoutoutReceive(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_Twitch_ShoutoutReceive);
	UTclStreamEvent_Twitch_ShoutoutReceive::~UTclStreamEvent_Twitch_ShoutoutReceive() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShoutoutReceive_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShoutoutReceive_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive, UTclStreamEvent_Twitch_ShoutoutReceive::StaticClass, TEXT("UTclStreamEvent_Twitch_ShoutoutReceive"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutReceive, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_ShoutoutReceive), 3690302477U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShoutoutReceive_h_3730300401(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShoutoutReceive_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShoutoutReceive_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
