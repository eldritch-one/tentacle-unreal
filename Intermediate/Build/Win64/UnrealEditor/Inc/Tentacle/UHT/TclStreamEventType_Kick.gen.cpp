// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEventType_Kick.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEventType_Kick() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_Kick();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclStreamEventType_Kick **************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclStreamEventType_Kick;
static UEnum* ETclStreamEventType_Kick_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclStreamEventType_Kick.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclStreamEventType_Kick.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclStreamEventType_Kick, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclStreamEventType_Kick"));
	}
	return Z_Registration_Info_UEnum_ETclStreamEventType_Kick.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclStreamEventType_Kick>()
{
	return ETclStreamEventType_Kick_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclStreamEventType_Kick_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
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
}; // struct Z_Construct_UEnum_Tentacle_ETclStreamEventType_Kick_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclStreamEventType_Kick_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclStreamEventType_Kick",
	"ETclStreamEventType_Kick",
	Z_Construct_UEnum_Tentacle_ETclStreamEventType_Kick_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclStreamEventType_Kick_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclStreamEventType_Kick_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclStreamEventType_Kick_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_Kick()
{
	if (!Z_Registration_Info_UEnum_ETclStreamEventType_Kick.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclStreamEventType_Kick.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclStreamEventType_Kick_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclStreamEventType_Kick.InnerSingleton;
}
// ********** End Enum ETclStreamEventType_Kick ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Kick_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclStreamEventType_Kick_StaticEnum, TEXT("ETclStreamEventType_Kick"), &Z_Registration_Info_UEnum_ETclStreamEventType_Kick, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 647386246U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Kick_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Kick_h__Script_Tentacle_4266881863{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Kick_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Kick_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
