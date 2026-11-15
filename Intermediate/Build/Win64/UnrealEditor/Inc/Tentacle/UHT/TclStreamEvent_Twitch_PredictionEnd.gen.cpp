// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_PredictionEnd.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_PredictionEnd() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionOutcome_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclStreamEvent_Twitch_PredictionEnd::StaticRegisterNativesUTclStreamEvent_Twitch_PredictionEnd()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclStreamEvent_Twitch_PredictionEnd);
	UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_NoRegister()
	{
		return UTclStreamEvent_Twitch_PredictionEnd::StaticClass();
	}
	struct Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics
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
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WinningOutcomeId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_WinningOutcomeId;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Outcomes_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Outcomes_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Outcomes;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Status_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Status;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_StartedAt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_StartedAt;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_EndedAt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_EndedAt;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch prediction end event. */" },
		{ "DisplayName", "StreamEvent_Twitch_PredictionEnd" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_PredictionEnd.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_PredictionEnd.h" },
		{ "ToolTip", "Twitch prediction end event." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_PredictionEnd.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_PredictionEnd, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_BroadcasterUserId_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_BroadcasterUserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_PredictionEnd.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_PredictionEnd, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_BroadcasterUserLogin_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_BroadcasterUserLogin_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_PredictionEnd.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_PredictionEnd, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_BroadcasterUserName_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_BroadcasterUserName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_PredictionEnd.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_PredictionEnd, Title), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_Title_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_Title_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_WinningOutcomeId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_PredictionEnd.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_WinningOutcomeId = { "WinningOutcomeId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_PredictionEnd, WinningOutcomeId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_WinningOutcomeId_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_WinningOutcomeId_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_Outcomes_Inner = { "Outcomes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclTwitchPredictionOutcome_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_Outcomes_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_PredictionEnd.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_Outcomes = { "Outcomes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_PredictionEnd, Outcomes), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_Outcomes_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_Outcomes_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_Status_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_PredictionEnd.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_Status = { "Status", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_PredictionEnd, Status), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_Status_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_Status_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_StartedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_PredictionEnd.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_StartedAt = { "StartedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_PredictionEnd, StartedAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_StartedAt_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_StartedAt_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_EndedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_PredictionEnd.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_EndedAt = { "EndedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_PredictionEnd, EndedAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_EndedAt_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_EndedAt_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_BroadcasterUserId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_BroadcasterUserLogin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_BroadcasterUserName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_Title,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_WinningOutcomeId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_Outcomes_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_Outcomes,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_Status,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_StartedAt,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::NewProp_EndedAt,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_PredictionEnd>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::ClassParams = {
		&UTclStreamEvent_Twitch_PredictionEnd::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd()
	{
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_PredictionEnd.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_PredictionEnd.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_PredictionEnd.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclStreamEvent_Twitch_PredictionEnd>()
	{
		return UTclStreamEvent_Twitch_PredictionEnd::StaticClass();
	}
	UTclStreamEvent_Twitch_PredictionEnd::UTclStreamEvent_Twitch_PredictionEnd(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_Twitch_PredictionEnd);
	UTclStreamEvent_Twitch_PredictionEnd::~UTclStreamEvent_Twitch_PredictionEnd() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_PredictionEnd_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_PredictionEnd_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_PredictionEnd, UTclStreamEvent_Twitch_PredictionEnd::StaticClass, TEXT("UTclStreamEvent_Twitch_PredictionEnd"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_PredictionEnd, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_PredictionEnd), 1352807816U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_PredictionEnd_h_2913597893(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_PredictionEnd_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_PredictionEnd_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
