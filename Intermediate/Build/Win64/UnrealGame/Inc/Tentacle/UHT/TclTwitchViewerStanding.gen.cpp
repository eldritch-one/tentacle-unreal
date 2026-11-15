// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchViewerStanding.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchViewerStanding() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerStanding(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerBan(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerBits(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerStanding(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerSubscription(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclTwitchViewerStanding *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTwitchViewerStanding_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A viewer's standing in the streamer's Twitch channel, as Tentacle last learned\nit from Twitch. Tentacle reads the channel's moderators, VIPs, subscribers,\nand bans from Twitch when it connects, asks about each viewer's follow,\nsubscription, and bits when it first sees them and once a day after, and\nkeeps it all current from Twitch's events in between. */" },
		{ "DisplayName", "TwitchViewerStanding" },
		{ "IncludePath", "Sdk/TclTwitchViewerStanding.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "A viewer's standing in the streamer's Twitch channel, as Tentacle last learned\nit from Twitch. Tentacle reads the channel's moderators, VIPs, subscribers,\nand bans from Twitch when it connects, asks about each viewer's follow,\nsubscription, and bits when it first sees them and once a day after, and\nkeeps it all current from Twitch's events in between." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsBroadcaster_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the viewer is the streamer. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "Whether the viewer is the streamer." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsModerator_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Whether the viewer moderates the streamer's channel, Lead Moderators\n\x09 * included. The broadcaster is not a moderator.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "Whether the viewer moderates the streamer's channel, Lead Moderators\nincluded. The broadcaster is not a moderator." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsVip_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the viewer is a VIP in the streamer's channel. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "Whether the viewer is a VIP in the streamer's channel." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsSubscriber_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the viewer subscribes to the streamer's channel. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "Whether the viewer subscribes to the streamer's channel." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Subscription_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Their subscription, while they subscribe and Twitch has said its details; otherwise `null`. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "Their subscription, while they subscribe and Twitch has said its details; otherwise `null`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsFollower_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the viewer follows the streamer's channel. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "Whether the viewer follows the streamer's channel." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FollowedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** When they followed, while they follow and Twitch has said; otherwise `null`. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "When they followed, while they follow and Twitch has said; otherwise `null`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Ban_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * The ban or timeout in force on them, or `null` when there is none. A\n\x09 * timeout that has since run out still shows here until the viewer is next\n\x09 * sent, so compare `expiresAt` with the time before relying on it.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "The ban or timeout in force on them, or `null` when there is none. A\ntimeout that has since run out still shows here until the viewer is next\nsent, so compare `expiresAt` with the time before relying on it." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Bits_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The bits they have cheered in the channel, or `null` until Twitch has been asked. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerStanding.h" },
		{ "ToolTip", "The bits they have cheered in the channel, or `null` until Twitch has been asked." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchViewerStanding constinit property declarations *****************
	static void NewProp_bIsBroadcaster_SetBit(void* Obj)
	{
		((UTclTwitchViewerStanding*)Obj)->bIsBroadcaster = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsBroadcaster;
	static void NewProp_bIsModerator_SetBit(void* Obj)
	{
		((UTclTwitchViewerStanding*)Obj)->bIsModerator = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsModerator;
	static void NewProp_bIsVip_SetBit(void* Obj)
	{
		((UTclTwitchViewerStanding*)Obj)->bIsVip = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsVip;
	static void NewProp_bIsSubscriber_SetBit(void* Obj)
	{
		((UTclTwitchViewerStanding*)Obj)->bIsSubscriber = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsSubscriber;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Subscription;
	static void NewProp_bIsFollower_SetBit(void* Obj)
	{
		((UTclTwitchViewerStanding*)Obj)->bIsFollower = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsFollower;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FollowedAt;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Ban;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Bits;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchViewerStanding constinit property declarations *******************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchViewerStanding>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclTwitchViewerStanding Property Definitions ****************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsBroadcaster = { "bIsBroadcaster", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchViewerStanding), &UHT_STATICS::NewProp_bIsBroadcaster_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsBroadcaster_MetaData), NewProp_bIsBroadcaster_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsModerator = { "bIsModerator", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchViewerStanding), &UHT_STATICS::NewProp_bIsModerator_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsModerator_MetaData), NewProp_bIsModerator_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsVip = { "bIsVip", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchViewerStanding), &UHT_STATICS::NewProp_bIsVip_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsVip_MetaData), NewProp_bIsVip_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsSubscriber = { "bIsSubscriber", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchViewerStanding), &UHT_STATICS::NewProp_bIsSubscriber_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsSubscriber_MetaData), NewProp_bIsSubscriber_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Subscription = { "Subscription", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerStanding, Subscription), Z_Construct_UClass_UTclTwitchViewerSubscription, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Subscription_MetaData), NewProp_Subscription_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsFollower = { "bIsFollower", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchViewerStanding), &UHT_STATICS::NewProp_bIsFollower_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsFollower_MetaData), NewProp_bIsFollower_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_FollowedAt = { "FollowedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerStanding, FollowedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FollowedAt_MetaData), NewProp_FollowedAt_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Ban = { "Ban", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerStanding, Ban), Z_Construct_UClass_UTclTwitchViewerBan, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Ban_MetaData), NewProp_Ban_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Bits = { "Bits", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerStanding, Bits), Z_Construct_UClass_UTclTwitchViewerBits, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Bits_MetaData), NewProp_Bits_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsBroadcaster,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsModerator,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsVip,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsSubscriber,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Subscription,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsFollower,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FollowedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Ban,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Bits,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclTwitchViewerStanding Property Definitions ******************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTwitchViewerStanding,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchViewerStanding;
UClass* Z_Construct_UClass_UTclTwitchViewerStanding(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTwitchViewerStanding;
		if (!Z_Registration_Info_UClass_UTclTwitchViewerStanding.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTwitchViewerStanding"),
				Z_Registration_Info_UClass_UTclTwitchViewerStanding.InnerSingleton,
				nullptr,
				DataSizeOf<TClass>(),
				alignof(TClass),
				TClass::StaticClassFlags,
				TClass::StaticClassCastFlags(),
				TClass::StaticConfigName(),
				(UClass::ClassConstructorType)InternalConstructor<TClass>,
				(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
				UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
				&TClass::Super::StaticClass,
				&TClass::WithinClass::StaticClass
			);
		}
		return Z_Registration_Info_UClass_UTclTwitchViewerStanding.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTwitchViewerStanding.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchViewerStanding.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchViewerStanding.OuterSingleton;
}
#undef UHT_STATICS
UTclTwitchViewerStanding::UTclTwitchViewerStanding(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchViewerStanding);
UTclTwitchViewerStanding::~UTclTwitchViewerStanding() {}
// ********** End Class UTclTwitchViewerStanding ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerStanding_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchViewerStanding, TEXT("UTclTwitchViewerStanding"), &Z_Registration_Info_UClass_UTclTwitchViewerStanding, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchViewerStanding), 4169821968U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerStanding_h__Script_Tentacle_07fa7f309c83a4a7e75a023baf5ac4051a788a64{
	TEXT("/Script/Tentacle"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
