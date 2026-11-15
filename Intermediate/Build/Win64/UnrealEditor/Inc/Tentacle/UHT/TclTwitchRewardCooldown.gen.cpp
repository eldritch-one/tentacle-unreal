// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchRewardCooldown.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchRewardCooldown() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchRewardCooldown();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchRewardCooldown_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclTwitchRewardCooldown::StaticRegisterNativesUTclTwitchRewardCooldown()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTwitchRewardCooldown);
	UClass* Z_Construct_UClass_UTclTwitchRewardCooldown_NoRegister()
	{
		return UTclTwitchRewardCooldown::StaticClass();
	}
	struct Z_Construct_UClass_UTclTwitchRewardCooldown_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsEnabled_MetaData[];
#endif
		static void NewProp_bIsEnabled_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsEnabled;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Seconds_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_Seconds;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Global cooldown setting of a Twitch custom channel point reward. */" },
		{ "DisplayName", "TwitchRewardCooldown" },
		{ "IncludePath", "Sdk/TclTwitchRewardCooldown.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchRewardCooldown.h" },
		{ "ToolTip", "Global cooldown setting of a Twitch custom channel point reward." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::NewProp_bIsEnabled_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchRewardCooldown.h" },
	};
#endif
	void Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::NewProp_bIsEnabled_SetBit(void* Obj)
	{
		((UTclTwitchRewardCooldown*)Obj)->bIsEnabled = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::NewProp_bIsEnabled = { "bIsEnabled", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchRewardCooldown), &Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::NewProp_bIsEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::NewProp_bIsEnabled_MetaData), Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::NewProp_bIsEnabled_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::NewProp_Seconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchRewardCooldown.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::NewProp_Seconds = { "Seconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchRewardCooldown, Seconds), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::NewProp_Seconds_MetaData), Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::NewProp_Seconds_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::NewProp_bIsEnabled,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::NewProp_Seconds,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchRewardCooldown>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::ClassParams = {
		&UTclTwitchRewardCooldown::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclTwitchRewardCooldown()
	{
		if (!Z_Registration_Info_UClass_UTclTwitchRewardCooldown.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchRewardCooldown.OuterSingleton, Z_Construct_UClass_UTclTwitchRewardCooldown_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTwitchRewardCooldown.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTwitchRewardCooldown>()
	{
		return UTclTwitchRewardCooldown::StaticClass();
	}
	UTclTwitchRewardCooldown::UTclTwitchRewardCooldown(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTwitchRewardCooldown);
	UTclTwitchRewardCooldown::~UTclTwitchRewardCooldown() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardCooldown_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardCooldown_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchRewardCooldown, UTclTwitchRewardCooldown::StaticClass, TEXT("UTclTwitchRewardCooldown"), &Z_Registration_Info_UClass_UTclTwitchRewardCooldown, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchRewardCooldown), 75586555U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardCooldown_h_3735890643(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardCooldown_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardCooldown_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
