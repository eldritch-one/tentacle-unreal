// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchViewerBits.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchViewerBits() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerBits();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerBits_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclTwitchViewerBits::StaticRegisterNativesUTclTwitchViewerBits()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTwitchViewerBits);
	UClass* Z_Construct_UClass_UTclTwitchViewerBits_NoRegister()
	{
		return UTclTwitchViewerBits::StaticClass();
	}
	struct Z_Construct_UClass_UTclTwitchViewerBits_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Score_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_Score;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Rank_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_Rank;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTwitchViewerBits_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBits_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerBits_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** The bits a viewer has cheered in the streamer's Twitch channel, all time. */" },
		{ "DisplayName", "TwitchViewerBits" },
		{ "IncludePath", "Sdk/TclTwitchViewerBits.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBits.h" },
		{ "ToolTip", "The bits a viewer has cheered in the streamer's Twitch channel, all time." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerBits_Statics::NewProp_Score_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * How many bits they have cheered in the channel, all time: Twitch's total\n\x09 * when Tentacle last asked, with each cheer since added as it happens. Bits\n\x09 * spent on Power-ups are not cheers and do not count.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBits.h" },
		{ "ToolTip", "How many bits they have cheered in the channel, all time: Twitch's total\nwhen Tentacle last asked, with each cheer since added as it happens. Bits\nspent on Power-ups are not cheers and do not count." },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchViewerBits_Statics::NewProp_Score = { "Score", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerBits, Score), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBits_Statics::NewProp_Score_MetaData), Z_Construct_UClass_UTclTwitchViewerBits_Statics::NewProp_Score_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerBits_Statics::NewProp_Rank_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Their place among the channel's cheerers, all time, as of when Tentacle\n\x09 * last asked Twitch, or `null` when Twitch did not rank them.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBits.h" },
		{ "ToolTip", "Their place among the channel's cheerers, all time, as of when Tentacle\nlast asked Twitch, or `null` when Twitch did not rank them." },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchViewerBits_Statics::NewProp_Rank = { "Rank", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerBits, Rank), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBits_Statics::NewProp_Rank_MetaData), Z_Construct_UClass_UTclTwitchViewerBits_Statics::NewProp_Rank_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchViewerBits_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerBits_Statics::NewProp_Score,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerBits_Statics::NewProp_Rank,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTwitchViewerBits_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchViewerBits>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchViewerBits_Statics::ClassParams = {
		&UTclTwitchViewerBits::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclTwitchViewerBits_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBits_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBits_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchViewerBits_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBits_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclTwitchViewerBits()
	{
		if (!Z_Registration_Info_UClass_UTclTwitchViewerBits.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchViewerBits.OuterSingleton, Z_Construct_UClass_UTclTwitchViewerBits_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTwitchViewerBits.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTwitchViewerBits>()
	{
		return UTclTwitchViewerBits::StaticClass();
	}
	UTclTwitchViewerBits::UTclTwitchViewerBits(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTwitchViewerBits);
	UTclTwitchViewerBits::~UTclTwitchViewerBits() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBits_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBits_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchViewerBits, UTclTwitchViewerBits::StaticClass, TEXT("UTclTwitchViewerBits"), &Z_Registration_Info_UClass_UTclTwitchViewerBits, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchViewerBits), 1624632888U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBits_h_1084284800(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBits_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBits_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
