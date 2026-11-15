// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchPollChoice.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchPollChoice() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPollBeginChoice();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPollChoice();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPollChoice_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclTwitchPollChoice::StaticRegisterNativesUTclTwitchPollChoice()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTwitchPollChoice);
	UClass* Z_Construct_UClass_UTclTwitchPollChoice_NoRegister()
	{
		return UTclTwitchPollChoice::StaticClass();
	}
	struct Z_Construct_UClass_UTclTwitchPollChoice_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BitsVotes_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_BitsVotes;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ChannelPointsVotes_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_ChannelPointsVotes;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Votes_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_Votes;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTwitchPollChoice_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclTwitchPollBeginChoice,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollChoice_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPollChoice_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A Twitch poll choice with vote tallies (progress / end events). */" },
		{ "DisplayName", "TwitchPollChoice" },
		{ "IncludePath", "Sdk/TclTwitchPollChoice.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPollChoice.h" },
		{ "ToolTip", "A Twitch poll choice with vote tallies (progress / end events)." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_BitsVotes_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPollChoice.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_BitsVotes = { "BitsVotes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPollChoice, BitsVotes), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_BitsVotes_MetaData), Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_BitsVotes_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_ChannelPointsVotes_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPollChoice.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_ChannelPointsVotes = { "ChannelPointsVotes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPollChoice, ChannelPointsVotes), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_ChannelPointsVotes_MetaData), Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_ChannelPointsVotes_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_Votes_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPollChoice.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_Votes = { "Votes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPollChoice, Votes), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_Votes_MetaData), Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_Votes_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchPollChoice_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_BitsVotes,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_ChannelPointsVotes,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_Votes,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTwitchPollChoice_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchPollChoice>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchPollChoice_Statics::ClassParams = {
		&UTclTwitchPollChoice::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclTwitchPollChoice_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollChoice_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollChoice_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchPollChoice_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollChoice_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclTwitchPollChoice()
	{
		if (!Z_Registration_Info_UClass_UTclTwitchPollChoice.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchPollChoice.OuterSingleton, Z_Construct_UClass_UTclTwitchPollChoice_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTwitchPollChoice.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTwitchPollChoice>()
	{
		return UTclTwitchPollChoice::StaticClass();
	}
	UTclTwitchPollChoice::UTclTwitchPollChoice(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTwitchPollChoice);
	UTclTwitchPollChoice::~UTclTwitchPollChoice() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollChoice_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollChoice_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchPollChoice, UTclTwitchPollChoice::StaticClass, TEXT("UTclTwitchPollChoice"), &Z_Registration_Info_UClass_UTclTwitchPollChoice, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchPollChoice), 1984904038U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollChoice_h_2942831820(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollChoice_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollChoice_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
