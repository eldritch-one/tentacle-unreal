// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchViewerStanding.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchViewerStanding() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerBan_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerBits_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerStanding();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerStanding_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerSubscription_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclTwitchViewerStanding::StaticRegisterNativesUTclTwitchViewerStanding()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTwitchViewerStanding);
	UClass* Z_Construct_UClass_UTclTwitchViewerStanding_NoRegister()
	{
		return UTclTwitchViewerStanding::StaticClass();
	}
	struct Z_Construct_UClass_UTclTwitchViewerStanding_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsBroadcaster_MetaData[];
#endif
		static void NewProp_bIsBroadcaster_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsBroadcaster;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsModerator_MetaData[];
#endif
		static void NewProp_bIsModerator_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsModerator;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsVip_MetaData[];
#endif
		static void NewProp_bIsVip_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsVip;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsSubscriber_MetaData[];
#endif
		static void NewProp_bIsSubscriber_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsSubscriber;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Subscription_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Subscription;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsFollower_MetaData[];
#endif
		static void NewProp_bIsFollower_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsFollower;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FollowedAt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_FollowedAt;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Ban_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Ban;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Bits_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Bits;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTwitchViewerStanding_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerStanding_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerStanding_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A viewer's standing in the streamer's Twitch channel, as Tentacle last learned\nit from Twitch. Tentacle reads the channel's moderators, VIPs, subscribers,\nand bans from Twitch when it connects, asks about each viewer's follow,\nsubscription, and bits when it first sees them and once a day after, and\nkeeps it all current from Twitch's events in between. */" },
		{ "DisplayName", "TwitchViewerStanding" },
		{ "IncludePath", "Sdk/TclTwitchViewerStanding.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "A viewer's standing in the streamer's Twitch channel, as Tentacle last learned\nit from Twitch. Tentacle reads the channel's moderators, VIPs, subscribers,\nand bans from Twitch when it connects, asks about each viewer's follow,\nsubscription, and bits when it first sees them and once a day after, and\nkeeps it all current from Twitch's events in between." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsBroadcaster_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the viewer is the streamer. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "Whether the viewer is the streamer." },
	};
#endif
	void Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsBroadcaster_SetBit(void* Obj)
	{
		((UTclTwitchViewerStanding*)Obj)->bIsBroadcaster = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsBroadcaster = { "bIsBroadcaster", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchViewerStanding), &Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsBroadcaster_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsBroadcaster_MetaData), Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsBroadcaster_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsModerator_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Whether the viewer moderates the streamer's channel, Lead Moderators\n\x09 * included. The broadcaster is not a moderator.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "Whether the viewer moderates the streamer's channel, Lead Moderators\nincluded. The broadcaster is not a moderator." },
	};
#endif
	void Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsModerator_SetBit(void* Obj)
	{
		((UTclTwitchViewerStanding*)Obj)->bIsModerator = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsModerator = { "bIsModerator", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchViewerStanding), &Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsModerator_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsModerator_MetaData), Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsModerator_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsVip_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the viewer is a VIP in the streamer's channel. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "Whether the viewer is a VIP in the streamer's channel." },
	};
#endif
	void Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsVip_SetBit(void* Obj)
	{
		((UTclTwitchViewerStanding*)Obj)->bIsVip = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsVip = { "bIsVip", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchViewerStanding), &Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsVip_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsVip_MetaData), Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsVip_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsSubscriber_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the viewer subscribes to the streamer's channel. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "Whether the viewer subscribes to the streamer's channel." },
	};
#endif
	void Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsSubscriber_SetBit(void* Obj)
	{
		((UTclTwitchViewerStanding*)Obj)->bIsSubscriber = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsSubscriber = { "bIsSubscriber", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchViewerStanding), &Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsSubscriber_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsSubscriber_MetaData), Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsSubscriber_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_Subscription_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Their subscription, while they subscribe and Twitch has said its details; otherwise `null`. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "Their subscription, while they subscribe and Twitch has said its details; otherwise `null`." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_Subscription = { "Subscription", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerStanding, Subscription), Z_Construct_UClass_UTclTwitchViewerSubscription_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_Subscription_MetaData), Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_Subscription_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsFollower_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the viewer follows the streamer's channel. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "Whether the viewer follows the streamer's channel." },
	};
#endif
	void Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsFollower_SetBit(void* Obj)
	{
		((UTclTwitchViewerStanding*)Obj)->bIsFollower = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsFollower = { "bIsFollower", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchViewerStanding), &Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsFollower_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsFollower_MetaData), Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsFollower_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_FollowedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** When they followed, while they follow and Twitch has said; otherwise `null`. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "When they followed, while they follow and Twitch has said; otherwise `null`." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_FollowedAt = { "FollowedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerStanding, FollowedAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_FollowedAt_MetaData), Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_FollowedAt_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_Ban_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * The ban or timeout in force on them, or `null` when there is none. A\n\x09 * timeout that has since run out still shows here until the viewer is next\n\x09 * sent, so compare `expiresAt` with the time before relying on it.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "The ban or timeout in force on them, or `null` when there is none. A\ntimeout that has since run out still shows here until the viewer is next\nsent, so compare `expiresAt` with the time before relying on it." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_Ban = { "Ban", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerStanding, Ban), Z_Construct_UClass_UTclTwitchViewerBan_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_Ban_MetaData), Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_Ban_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_Bits_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The bits they have cheered in the channel, or `null` until Twitch has been asked. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "The bits they have cheered in the channel, or `null` until Twitch has been asked." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_Bits = { "Bits", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerStanding, Bits), Z_Construct_UClass_UTclTwitchViewerBits_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_Bits_MetaData), Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_Bits_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchViewerStanding_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsBroadcaster,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsModerator,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsVip,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsSubscriber,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_Subscription,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_bIsFollower,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_FollowedAt,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_Ban,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerStanding_Statics::NewProp_Bits,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTwitchViewerStanding_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchViewerStanding>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchViewerStanding_Statics::ClassParams = {
		&UTclTwitchViewerStanding::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclTwitchViewerStanding_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerStanding_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerStanding_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchViewerStanding_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerStanding_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclTwitchViewerStanding()
	{
		if (!Z_Registration_Info_UClass_UTclTwitchViewerStanding.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchViewerStanding.OuterSingleton, Z_Construct_UClass_UTclTwitchViewerStanding_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTwitchViewerStanding.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTwitchViewerStanding>()
	{
		return UTclTwitchViewerStanding::StaticClass();
	}
	UTclTwitchViewerStanding::UTclTwitchViewerStanding(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTwitchViewerStanding);
	UTclTwitchViewerStanding::~UTclTwitchViewerStanding() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerStanding_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerStanding_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchViewerStanding, UTclTwitchViewerStanding::StaticClass, TEXT("UTclTwitchViewerStanding"), &Z_Registration_Info_UClass_UTclTwitchViewerStanding, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchViewerStanding), 2533810610U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerStanding_h_123255685(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerStanding_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerStanding_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
