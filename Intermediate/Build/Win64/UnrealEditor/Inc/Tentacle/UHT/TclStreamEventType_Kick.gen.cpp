// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEventType_Kick.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEventType_Kick() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_Kick(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclStreamEventType_Kick **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclStreamEventType_Kick_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclStreamEventType_Kick>()
{
	return Z_Construct_UEnum_Tentacle_ETclStreamEventType_Kick(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ChannelFollowed.Comment", "/** \"channel.followed\" */" },
		{ "ChannelFollowed.Name", "ETclStreamEventType_Kick::ChannelFollowed" },
		{ "ChannelFollowed.ToolTip", "\"channel.followed\"" },
		{ "ChannelRewardRedemptionUpdated.Comment", "/** \"channel.reward.redemption.updated\" */" },
		{ "ChannelRewardRedemptionUpdated.Name", "ETclStreamEventType_Kick::ChannelRewardRedemptionUpdated" },
		{ "ChannelRewardRedemptionUpdated.ToolTip", "\"channel.reward.redemption.updated\"" },
		{ "ChannelSubscriptionGifts.Comment", "/** \"channel.subscription.gifts\" */" },
		{ "ChannelSubscriptionGifts.Name", "ETclStreamEventType_Kick::ChannelSubscriptionGifts" },
		{ "ChannelSubscriptionGifts.ToolTip", "\"channel.subscription.gifts\"" },
		{ "ChannelSubscriptionNew.Comment", "/** \"channel.subscription.new\" */" },
		{ "ChannelSubscriptionNew.Name", "ETclStreamEventType_Kick::ChannelSubscriptionNew" },
		{ "ChannelSubscriptionNew.ToolTip", "\"channel.subscription.new\"" },
		{ "ChannelSubscriptionRenewal.Comment", "/** \"channel.subscription.renewal\" */" },
		{ "ChannelSubscriptionRenewal.Name", "ETclStreamEventType_Kick::ChannelSubscriptionRenewal" },
		{ "ChannelSubscriptionRenewal.ToolTip", "\"channel.subscription.renewal\"" },
		{ "ChatMessageSent.Comment", "/** \"chat.message.sent\" */" },
		{ "ChatMessageSent.Name", "ETclStreamEventType_Kick::ChatMessageSent" },
		{ "ChatMessageSent.ToolTip", "\"chat.message.sent\"" },
		{ "Comment", "/** Kick event type (webhook event names).\n\n`kicks.gifted` was dropped when Tentacle migrated from Kick webhooks to the\nunofficial Pusher WebSocket (no Pusher equivalent exists). It will return\nonce Kick ships their official WebSocket. */" },
		{ "DisplayName", "StreamEventType_Kick" },
		{ "LivestreamMetadataUpdated.Comment", "/** \"livestream.metadata.updated\" */" },
		{ "LivestreamMetadataUpdated.Name", "ETclStreamEventType_Kick::LivestreamMetadataUpdated" },
		{ "LivestreamMetadataUpdated.ToolTip", "\"livestream.metadata.updated\"" },
		{ "LivestreamStatusUpdated.Comment", "/** \"livestream.status.updated\" */" },
		{ "LivestreamStatusUpdated.Name", "ETclStreamEventType_Kick::LivestreamStatusUpdated" },
		{ "LivestreamStatusUpdated.ToolTip", "\"livestream.status.updated\"" },
		{ "ModerationBanned.Comment", "/** \"moderation.banned\" */" },
		{ "ModerationBanned.Name", "ETclStreamEventType_Kick::ModerationBanned" },
		{ "ModerationBanned.ToolTip", "\"moderation.banned\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEventType_Kick.h" },
		{ "ToolTip", "Kick event type (webhook event names).\n\n`kicks.gifted` was dropped when Tentacle migrated from Kick webhooks to the\nunofficial Pusher WebSocket (no Pusher equivalent exists). It will return\nonce Kick ships their official WebSocket." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclStreamEventType_Kick::ChannelFollowed", (int64)ETclStreamEventType_Kick::ChannelFollowed },
		{ "ETclStreamEventType_Kick::ChannelRewardRedemptionUpdated", (int64)ETclStreamEventType_Kick::ChannelRewardRedemptionUpdated },
		{ "ETclStreamEventType_Kick::ChannelSubscriptionGifts", (int64)ETclStreamEventType_Kick::ChannelSubscriptionGifts },
		{ "ETclStreamEventType_Kick::ChannelSubscriptionNew", (int64)ETclStreamEventType_Kick::ChannelSubscriptionNew },
		{ "ETclStreamEventType_Kick::ChannelSubscriptionRenewal", (int64)ETclStreamEventType_Kick::ChannelSubscriptionRenewal },
		{ "ETclStreamEventType_Kick::ChatMessageSent", (int64)ETclStreamEventType_Kick::ChatMessageSent },
		{ "ETclStreamEventType_Kick::LivestreamMetadataUpdated", (int64)ETclStreamEventType_Kick::LivestreamMetadataUpdated },
		{ "ETclStreamEventType_Kick::LivestreamStatusUpdated", (int64)ETclStreamEventType_Kick::LivestreamStatusUpdated },
		{ "ETclStreamEventType_Kick::ModerationBanned", (int64)ETclStreamEventType_Kick::ModerationBanned },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclStreamEventType_Kick",
	"ETclStreamEventType_Kick",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclStreamEventType_Kick;
UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_Kick(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclStreamEventType_Kick.OuterSingleton)
		{
			ZRIE_ETclStreamEventType_Kick.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclStreamEventType_Kick, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclStreamEventType_Kick"));
		}
		return ZRIE_ETclStreamEventType_Kick.OuterSingleton;
	}
	if (!ZRIE_ETclStreamEventType_Kick.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclStreamEventType_Kick.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclStreamEventType_Kick.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclStreamEventType_Kick ****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Kick_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclStreamEventType_Kick, TEXT("ETclStreamEventType_Kick"), &ZRIE_ETclStreamEventType_Kick, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3009935660U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Kick_h__Script_Tentacle_d2048e2c72c85366418601e7a80d2c6996293ca8{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
