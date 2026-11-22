// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchHypeTrainSharedParticipant.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchHypeTrainSharedParticipant() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclTwitchHypeTrainSharedParticipant::StaticRegisterNativesUTclTwitchHypeTrainSharedParticipant()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTwitchHypeTrainSharedParticipant);
	UClass* Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_NoRegister()
	{
		return UTclTwitchHypeTrainSharedParticipant::StaticClass();
	}
	struct Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics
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
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A broadcaster participating in a shared Twitch Hype Train. */" },
		{ "DisplayName", "TwitchHypeTrainSharedParticipant" },
		{ "IncludePath", "Sdk/TclTwitchHypeTrainSharedParticipant.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchHypeTrainSharedParticipant.h" },
		{ "ToolTip", "A broadcaster participating in a shared Twitch Hype Train." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchHypeTrainSharedParticipant.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchHypeTrainSharedParticipant, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::NewProp_BroadcasterUserId_MetaData), Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::NewProp_BroadcasterUserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchHypeTrainSharedParticipant.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchHypeTrainSharedParticipant, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::NewProp_BroadcasterUserLogin_MetaData), Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::NewProp_BroadcasterUserLogin_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchHypeTrainSharedParticipant.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchHypeTrainSharedParticipant, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::NewProp_BroadcasterUserName_MetaData), Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::NewProp_BroadcasterUserName_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::NewProp_BroadcasterUserId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::NewProp_BroadcasterUserLogin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::NewProp_BroadcasterUserName,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchHypeTrainSharedParticipant>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::ClassParams = {
		&UTclTwitchHypeTrainSharedParticipant::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant()
	{
		if (!Z_Registration_Info_UClass_UTclTwitchHypeTrainSharedParticipant.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchHypeTrainSharedParticipant.OuterSingleton, Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTwitchHypeTrainSharedParticipant.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTwitchHypeTrainSharedParticipant>()
	{
		return UTclTwitchHypeTrainSharedParticipant::StaticClass();
	}
	UTclTwitchHypeTrainSharedParticipant::UTclTwitchHypeTrainSharedParticipant(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTwitchHypeTrainSharedParticipant);
	UTclTwitchHypeTrainSharedParticipant::~UTclTwitchHypeTrainSharedParticipant() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchHypeTrainSharedParticipant_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchHypeTrainSharedParticipant_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant, UTclTwitchHypeTrainSharedParticipant::StaticClass, TEXT("UTclTwitchHypeTrainSharedParticipant"), &Z_Registration_Info_UClass_UTclTwitchHypeTrainSharedParticipant, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchHypeTrainSharedParticipant), 1316459653U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchHypeTrainSharedParticipant_h_4150106140(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchHypeTrainSharedParticipant_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchHypeTrainSharedParticipant_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
