// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchViewerSubscription.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchViewerSubscription() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerSubscription();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerSubscription_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclTwitchViewerSubscription::StaticRegisterNativesUTclTwitchViewerSubscription()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTwitchViewerSubscription);
	UClass* Z_Construct_UClass_UTclTwitchViewerSubscription_NoRegister()
	{
		return UTclTwitchViewerSubscription::StaticClass();
	}
	struct Z_Construct_UClass_UTclTwitchViewerSubscription_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Tier_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Tier;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsGift_MetaData[];
#endif
		static void NewProp_bIsGift_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsGift;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_GifterId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_GifterId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_GifterLogin_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_GifterLogin;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_GifterName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_GifterName;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A viewer's subscription to the streamer's Twitch channel. */" },
		{ "DisplayName", "TwitchViewerSubscription" },
		{ "IncludePath", "Sdk/TclTwitchViewerSubscription.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "A viewer's subscription to the streamer's Twitch channel." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_Tier_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The subscription tier: \"1000\", \"2000\", or \"3000\" for Tier 1, 2, or 3 (Prime counts as Tier 1). */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "The subscription tier: \"1000\", \"2000\", or \"3000\" for Tier 1, 2, or 3 (Prime counts as Tier 1)." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_Tier = { "Tier", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerSubscription, Tier), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_Tier_MetaData), Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_Tier_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_bIsGift_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether someone else gifted the subscription. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "Whether someone else gifted the subscription." },
	};
#endif
	void Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_bIsGift_SetBit(void* Obj)
	{
		((UTclTwitchViewerSubscription*)Obj)->bIsGift = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_bIsGift = { "bIsGift", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchViewerSubscription), &Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_bIsGift_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_bIsGift_MetaData), Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_bIsGift_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Twitch user id of whoever gifted it, or `null` when it is not a gift or Twitch has not said. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "The Twitch user id of whoever gifted it, or `null` when it is not a gift or Twitch has not said." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterId = { "GifterId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerSubscription, GifterId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterId_MetaData), Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The login name of whoever gifted it, or `null` when it is not a gift or Twitch has not said. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "The login name of whoever gifted it, or `null` when it is not a gift or Twitch has not said." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterLogin = { "GifterLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerSubscription, GifterLogin), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterLogin_MetaData), Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterLogin_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The display name of whoever gifted it, or `null` when it is not a gift or Twitch has not said. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "The display name of whoever gifted it, or `null` when it is not a gift or Twitch has not said." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterName = { "GifterName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerSubscription, GifterName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterName_MetaData), Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterName_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_Tier,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_bIsGift,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterLogin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterName,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchViewerSubscription>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::ClassParams = {
		&UTclTwitchViewerSubscription::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclTwitchViewerSubscription()
	{
		if (!Z_Registration_Info_UClass_UTclTwitchViewerSubscription.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchViewerSubscription.OuterSingleton, Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTwitchViewerSubscription.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTwitchViewerSubscription>()
	{
		return UTclTwitchViewerSubscription::StaticClass();
	}
	UTclTwitchViewerSubscription::UTclTwitchViewerSubscription(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTwitchViewerSubscription);
	UTclTwitchViewerSubscription::~UTclTwitchViewerSubscription() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerSubscription_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerSubscription_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchViewerSubscription, UTclTwitchViewerSubscription::StaticClass, TEXT("UTclTwitchViewerSubscription"), &Z_Registration_Info_UClass_UTclTwitchViewerSubscription, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchViewerSubscription), 213998282U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerSubscription_h_1826878713(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerSubscription_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerSubscription_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
