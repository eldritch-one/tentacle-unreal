// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_ShieldModeEnd.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_ShieldModeEnd() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclStreamEvent_Twitch_ShieldModeEnd::StaticRegisterNativesUTclStreamEvent_Twitch_ShieldModeEnd()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclStreamEvent_Twitch_ShieldModeEnd);
	UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_NoRegister()
	{
		return UTclStreamEvent_Twitch_ShieldModeEnd::StaticClass();
	}
	struct Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics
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
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ModeratorUserId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ModeratorUserId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ModeratorUserLogin_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ModeratorUserLogin;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ModeratorUserName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ModeratorUserName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_EndedAt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_EndedAt;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch shield mode end event. */" },
		{ "DisplayName", "StreamEvent_Twitch_ShieldModeEnd" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_ShieldModeEnd.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShieldModeEnd.h" },
		{ "ToolTip", "Twitch shield mode end event." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShieldModeEnd.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShieldModeEnd, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_BroadcasterUserId_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_BroadcasterUserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShieldModeEnd.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShieldModeEnd, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_BroadcasterUserLogin_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_BroadcasterUserLogin_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShieldModeEnd.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShieldModeEnd, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_BroadcasterUserName_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_BroadcasterUserName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_ModeratorUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShieldModeEnd.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_ModeratorUserId = { "ModeratorUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShieldModeEnd, ModeratorUserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_ModeratorUserId_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_ModeratorUserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_ModeratorUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShieldModeEnd.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_ModeratorUserLogin = { "ModeratorUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShieldModeEnd, ModeratorUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_ModeratorUserLogin_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_ModeratorUserLogin_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_ModeratorUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShieldModeEnd.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_ModeratorUserName = { "ModeratorUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShieldModeEnd, ModeratorUserName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_ModeratorUserName_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_ModeratorUserName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_EndedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShieldModeEnd.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_EndedAt = { "EndedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShieldModeEnd, EndedAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_EndedAt_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_EndedAt_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_BroadcasterUserId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_BroadcasterUserLogin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_BroadcasterUserName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_ModeratorUserId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_ModeratorUserLogin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_ModeratorUserName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::NewProp_EndedAt,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_ShieldModeEnd>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::ClassParams = {
		&UTclStreamEvent_Twitch_ShieldModeEnd::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd()
	{
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShieldModeEnd.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShieldModeEnd.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShieldModeEnd.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclStreamEvent_Twitch_ShieldModeEnd>()
	{
		return UTclStreamEvent_Twitch_ShieldModeEnd::StaticClass();
	}
	UTclStreamEvent_Twitch_ShieldModeEnd::UTclStreamEvent_Twitch_ShieldModeEnd(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_Twitch_ShieldModeEnd);
	UTclStreamEvent_Twitch_ShieldModeEnd::~UTclStreamEvent_Twitch_ShieldModeEnd() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShieldModeEnd_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShieldModeEnd_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_ShieldModeEnd, UTclStreamEvent_Twitch_ShieldModeEnd::StaticClass, TEXT("UTclStreamEvent_Twitch_ShieldModeEnd"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShieldModeEnd, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_ShieldModeEnd), 2978797807U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShieldModeEnd_h_1493966549(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShieldModeEnd_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShieldModeEnd_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
