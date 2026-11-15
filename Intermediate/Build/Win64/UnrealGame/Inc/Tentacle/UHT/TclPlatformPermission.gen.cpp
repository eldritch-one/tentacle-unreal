// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformPermission.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclPlatformPermission() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformPermission();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclPlatformPermission ****************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclPlatformPermission;
static UEnum* ETclPlatformPermission_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclPlatformPermission.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclPlatformPermission.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclPlatformPermission, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclPlatformPermission"));
	}
	return Z_Registration_Info_UEnum_ETclPlatformPermission.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclPlatformPermission>()
{
	return ETclPlatformPermission_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclPlatformPermission_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Ads.Comment", "/** \"ads\" */" },
		{ "Ads.Name", "ETclPlatformPermission::Ads" },
		{ "Ads.ToolTip", "\"ads\"" },
		{ "AdsManage.Comment", "/** \"ads_manage\" */" },
		{ "AdsManage.Name", "ETclPlatformPermission::AdsManage" },
		{ "AdsManage.ToolTip", "\"ads_manage\"" },
		{ "Announcements.Comment", "/** \"announcements\" */" },
		{ "Announcements.Name", "ETclPlatformPermission::Announcements" },
		{ "Announcements.ToolTip", "\"announcements\"" },
		{ "Automod.Comment", "/** \"automod\" */" },
		{ "Automod.Name", "ETclPlatformPermission::Automod" },
		{ "Automod.ToolTip", "\"automod\"" },
		{ "Bans.Comment", "/** \"bans\" */" },
		{ "Bans.Name", "ETclPlatformPermission::Bans" },
		{ "Bans.ToolTip", "\"bans\"" },
		{ "Bits.Comment", "/** \"bits\" */" },
		{ "Bits.Name", "ETclPlatformPermission::Bits" },
		{ "Bits.ToolTip", "\"bits\"" },
		{ "BlockedUsers.Comment", "/** \"blocked_users\" */" },
		{ "BlockedUsers.Name", "ETclPlatformPermission::BlockedUsers" },
		{ "BlockedUsers.ToolTip", "\"blocked_users\"" },
		{ "BlueprintType", "true" },
		{ "ChannelPoints.Comment", "/** \"channel_points\" */" },
		{ "ChannelPoints.Name", "ETclPlatformPermission::ChannelPoints" },
		{ "ChannelPoints.ToolTip", "\"channel_points\"" },
		{ "ChannelPointsManage.Comment", "/** \"channel_points_manage\" */" },
		{ "ChannelPointsManage.Name", "ETclPlatformPermission::ChannelPointsManage" },
		{ "ChannelPointsManage.ToolTip", "\"channel_points_manage\"" },
		{ "Charity.Comment", "/** \"charity\" */" },
		{ "Charity.Name", "ETclPlatformPermission::Charity" },
		{ "Charity.ToolTip", "\"charity\"" },
		{ "Chat.Comment", "/** \"chat\" */" },
		{ "Chat.Name", "ETclPlatformPermission::Chat" },
		{ "Chat.ToolTip", "\"chat\"" },
		{ "ChatColor.Comment", "/** \"chat_color\" */" },
		{ "ChatColor.Name", "ETclPlatformPermission::ChatColor" },
		{ "ChatColor.ToolTip", "\"chat_color\"" },
		{ "ChatSettings.Comment", "/** \"chat_settings\" */" },
		{ "ChatSettings.Name", "ETclPlatformPermission::ChatSettings" },
		{ "ChatSettings.ToolTip", "\"chat_settings\"" },
		{ "Chatters.Comment", "/** \"chatters\" */" },
		{ "Chatters.Name", "ETclPlatformPermission::Chatters" },
		{ "Chatters.ToolTip", "\"chatters\"" },
		{ "Clips.Comment", "/** \"clips\" */" },
		{ "Clips.Name", "ETclPlatformPermission::Clips" },
		{ "Clips.ToolTip", "\"clips\"" },
		{ "Comment", "/** Something a Twitch or Kick account can let Tentacle do, such as hearing\nfollows (`follows`) or running polls (`polls_manage`). A sign-in asks the\nplatform for the permissions a game names, and each platform has the ones\nit has: Kick sends follows to anyone, so `follows` is always allowed there,\nand has no polls, so `polls` is never allowed there. */" },
		{ "DisplayName", "PlatformPermission" },
		{ "Editors.Comment", "/** \"editors\" */" },
		{ "Editors.Name", "ETclPlatformPermission::Editors" },
		{ "Editors.ToolTip", "\"editors\"" },
		{ "Email.Comment", "/** \"email\" */" },
		{ "Email.Name", "ETclPlatformPermission::Email" },
		{ "Email.ToolTip", "\"email\"" },
		{ "Emotes.Comment", "/** \"emotes\" */" },
		{ "Emotes.Name", "ETclPlatformPermission::Emotes" },
		{ "Emotes.ToolTip", "\"emotes\"" },
		{ "Extensions.Comment", "/** \"extensions\" */" },
		{ "Extensions.Name", "ETclPlatformPermission::Extensions" },
		{ "Extensions.ToolTip", "\"extensions\"" },
		{ "FollowedChannels.Comment", "/** \"followed_channels\" */" },
		{ "FollowedChannels.Name", "ETclPlatformPermission::FollowedChannels" },
		{ "FollowedChannels.ToolTip", "\"followed_channels\"" },
		{ "Follows.Comment", "/** \"follows\" */" },
		{ "Follows.Name", "ETclPlatformPermission::Follows" },
		{ "Follows.ToolTip", "\"follows\"" },
		{ "Goals.Comment", "/** \"goals\" */" },
		{ "Goals.Name", "ETclPlatformPermission::Goals" },
		{ "Goals.ToolTip", "\"goals\"" },
		{ "GuestStar.Comment", "/** \"guest_star\" */" },
		{ "GuestStar.Name", "ETclPlatformPermission::GuestStar" },
		{ "GuestStar.ToolTip", "\"guest_star\"" },
		{ "HypeTrain.Comment", "/** \"hype_train\" */" },
		{ "HypeTrain.Name", "ETclPlatformPermission::HypeTrain" },
		{ "HypeTrain.ToolTip", "\"hype_train\"" },
		{ "Kicks.Comment", "/** \"kicks\" */" },
		{ "Kicks.Name", "ETclPlatformPermission::Kicks" },
		{ "Kicks.ToolTip", "\"kicks\"" },
		{ "ModerateChat.Comment", "/** \"moderate_chat\" */" },
		{ "ModerateChat.Name", "ETclPlatformPermission::ModerateChat" },
		{ "ModerateChat.ToolTip", "\"moderate_chat\"" },
		{ "ModeratedChannels.Comment", "/** \"moderated_channels\" */" },
		{ "ModeratedChannels.Name", "ETclPlatformPermission::ModeratedChannels" },
		{ "ModeratedChannels.ToolTip", "\"moderated_channels\"" },
		{ "Moderators.Comment", "/** \"moderators\" */" },
		{ "Moderators.Name", "ETclPlatformPermission::Moderators" },
		{ "Moderators.ToolTip", "\"moderators\"" },
		{ "ModeratorsManage.Comment", "/** \"moderators_manage\" */" },
		{ "ModeratorsManage.Name", "ETclPlatformPermission::ModeratorsManage" },
		{ "ModeratorsManage.ToolTip", "\"moderators_manage\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformPermission.h" },
		{ "Polls.Comment", "/** \"polls\" */" },
		{ "Polls.Name", "ETclPlatformPermission::Polls" },
		{ "Polls.ToolTip", "\"polls\"" },
		{ "PollsManage.Comment", "/** \"polls_manage\" */" },
		{ "PollsManage.Name", "ETclPlatformPermission::PollsManage" },
		{ "PollsManage.ToolTip", "\"polls_manage\"" },
		{ "Predictions.Comment", "/** \"predictions\" */" },
		{ "Predictions.Name", "ETclPlatformPermission::Predictions" },
		{ "Predictions.ToolTip", "\"predictions\"" },
		{ "PredictionsManage.Comment", "/** \"predictions_manage\" */" },
		{ "PredictionsManage.Name", "ETclPlatformPermission::PredictionsManage" },
		{ "PredictionsManage.ToolTip", "\"predictions_manage\"" },
		{ "Profile.Comment", "/** \"profile\" */" },
		{ "Profile.Name", "ETclPlatformPermission::Profile" },
		{ "Profile.ToolTip", "\"profile\"" },
		{ "Raids.Comment", "/** \"raids\" */" },
		{ "Raids.Name", "ETclPlatformPermission::Raids" },
		{ "Raids.ToolTip", "\"raids\"" },
		{ "Schedule.Comment", "/** \"schedule\" */" },
		{ "Schedule.Name", "ETclPlatformPermission::Schedule" },
		{ "Schedule.ToolTip", "\"schedule\"" },
		{ "ShieldMode.Comment", "/** \"shield_mode\" */" },
		{ "ShieldMode.Name", "ETclPlatformPermission::ShieldMode" },
		{ "ShieldMode.ToolTip", "\"shield_mode\"" },
		{ "ShieldModeManage.Comment", "/** \"shield_mode_manage\" */" },
		{ "ShieldModeManage.Name", "ETclPlatformPermission::ShieldModeManage" },
		{ "ShieldModeManage.ToolTip", "\"shield_mode_manage\"" },
		{ "Shoutouts.Comment", "/** \"shoutouts\" */" },
		{ "Shoutouts.Name", "ETclPlatformPermission::Shoutouts" },
		{ "Shoutouts.ToolTip", "\"shoutouts\"" },
		{ "ShoutoutsManage.Comment", "/** \"shoutouts_manage\" */" },
		{ "ShoutoutsManage.Name", "ETclPlatformPermission::ShoutoutsManage" },
		{ "ShoutoutsManage.ToolTip", "\"shoutouts_manage\"" },
		{ "StreamInfo.Comment", "/** \"stream_info\" */" },
		{ "StreamInfo.Name", "ETclPlatformPermission::StreamInfo" },
		{ "StreamInfo.ToolTip", "\"stream_info\"" },
		{ "Subscriptions.Comment", "/** \"subscriptions\" */" },
		{ "Subscriptions.Name", "ETclPlatformPermission::Subscriptions" },
		{ "Subscriptions.ToolTip", "\"subscriptions\"" },
		{ "SuspiciousUsers.Comment", "/** \"suspicious_users\" */" },
		{ "SuspiciousUsers.Name", "ETclPlatformPermission::SuspiciousUsers" },
		{ "SuspiciousUsers.ToolTip", "\"suspicious_users\"" },
		{ "SuspiciousUsersManage.Comment", "/** \"suspicious_users_manage\" */" },
		{ "SuspiciousUsersManage.Name", "ETclPlatformPermission::SuspiciousUsersManage" },
		{ "SuspiciousUsersManage.ToolTip", "\"suspicious_users_manage\"" },
		{ "ToolTip", "Something a Twitch or Kick account can let Tentacle do, such as hearing\nfollows (`follows`) or running polls (`polls_manage`). A sign-in asks the\nplatform for the permissions a game names, and each platform has the ones\nit has: Kick sends follows to anyone, so `follows` is always allowed there,\nand has no polls, so `polls` is never allowed there." },
		{ "UnbanRequests.Comment", "/** \"unban_requests\" */" },
		{ "UnbanRequests.Name", "ETclPlatformPermission::UnbanRequests" },
		{ "UnbanRequests.ToolTip", "\"unban_requests\"" },
		{ "UnbanRequestsManage.Comment", "/** \"unban_requests_manage\" */" },
		{ "UnbanRequestsManage.Name", "ETclPlatformPermission::UnbanRequestsManage" },
		{ "UnbanRequestsManage.ToolTip", "\"unban_requests_manage\"" },
		{ "UserSubscriptions.Comment", "/** \"user_subscriptions\" */" },
		{ "UserSubscriptions.Name", "ETclPlatformPermission::UserSubscriptions" },
		{ "UserSubscriptions.ToolTip", "\"user_subscriptions\"" },
		{ "Videos.Comment", "/** \"videos\" */" },
		{ "Videos.Name", "ETclPlatformPermission::Videos" },
		{ "Videos.ToolTip", "\"videos\"" },
		{ "Vips.Comment", "/** \"vips\" */" },
		{ "Vips.Name", "ETclPlatformPermission::Vips" },
		{ "Vips.ToolTip", "\"vips\"" },
		{ "VipsManage.Comment", "/** \"vips_manage\" */" },
		{ "VipsManage.Name", "ETclPlatformPermission::VipsManage" },
		{ "VipsManage.ToolTip", "\"vips_manage\"" },
		{ "Warnings.Comment", "/** \"warnings\" */" },
		{ "Warnings.Name", "ETclPlatformPermission::Warnings" },
		{ "Warnings.ToolTip", "\"warnings\"" },
		{ "Whispers.Comment", "/** \"whispers\" */" },
		{ "Whispers.Name", "ETclPlatformPermission::Whispers" },
		{ "Whispers.ToolTip", "\"whispers\"" },
		{ "WhispersManage.Comment", "/** \"whispers_manage\" */" },
		{ "WhispersManage.Name", "ETclPlatformPermission::WhispersManage" },
		{ "WhispersManage.ToolTip", "\"whispers_manage\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclPlatformPermission::Chat", (int64)ETclPlatformPermission::Chat },
		{ "ETclPlatformPermission::Chatters", (int64)ETclPlatformPermission::Chatters },
		{ "ETclPlatformPermission::Follows", (int64)ETclPlatformPermission::Follows },
		{ "ETclPlatformPermission::Subscriptions", (int64)ETclPlatformPermission::Subscriptions },
		{ "ETclPlatformPermission::Bits", (int64)ETclPlatformPermission::Bits },
		{ "ETclPlatformPermission::Kicks", (int64)ETclPlatformPermission::Kicks },
		{ "ETclPlatformPermission::ChannelPoints", (int64)ETclPlatformPermission::ChannelPoints },
		{ "ETclPlatformPermission::Polls", (int64)ETclPlatformPermission::Polls },
		{ "ETclPlatformPermission::Predictions", (int64)ETclPlatformPermission::Predictions },
		{ "ETclPlatformPermission::HypeTrain", (int64)ETclPlatformPermission::HypeTrain },
		{ "ETclPlatformPermission::Goals", (int64)ETclPlatformPermission::Goals },
		{ "ETclPlatformPermission::Charity", (int64)ETclPlatformPermission::Charity },
		{ "ETclPlatformPermission::Ads", (int64)ETclPlatformPermission::Ads },
		{ "ETclPlatformPermission::Shoutouts", (int64)ETclPlatformPermission::Shoutouts },
		{ "ETclPlatformPermission::ShieldMode", (int64)ETclPlatformPermission::ShieldMode },
		{ "ETclPlatformPermission::Bans", (int64)ETclPlatformPermission::Bans },
		{ "ETclPlatformPermission::Moderators", (int64)ETclPlatformPermission::Moderators },
		{ "ETclPlatformPermission::Vips", (int64)ETclPlatformPermission::Vips },
		{ "ETclPlatformPermission::Warnings", (int64)ETclPlatformPermission::Warnings },
		{ "ETclPlatformPermission::SuspiciousUsers", (int64)ETclPlatformPermission::SuspiciousUsers },
		{ "ETclPlatformPermission::UnbanRequests", (int64)ETclPlatformPermission::UnbanRequests },
		{ "ETclPlatformPermission::Whispers", (int64)ETclPlatformPermission::Whispers },
		{ "ETclPlatformPermission::ModerateChat", (int64)ETclPlatformPermission::ModerateChat },
		{ "ETclPlatformPermission::Announcements", (int64)ETclPlatformPermission::Announcements },
		{ "ETclPlatformPermission::ChatSettings", (int64)ETclPlatformPermission::ChatSettings },
		{ "ETclPlatformPermission::Emotes", (int64)ETclPlatformPermission::Emotes },
		{ "ETclPlatformPermission::ChannelPointsManage", (int64)ETclPlatformPermission::ChannelPointsManage },
		{ "ETclPlatformPermission::PollsManage", (int64)ETclPlatformPermission::PollsManage },
		{ "ETclPlatformPermission::PredictionsManage", (int64)ETclPlatformPermission::PredictionsManage },
		{ "ETclPlatformPermission::AdsManage", (int64)ETclPlatformPermission::AdsManage },
		{ "ETclPlatformPermission::ShoutoutsManage", (int64)ETclPlatformPermission::ShoutoutsManage },
		{ "ETclPlatformPermission::ShieldModeManage", (int64)ETclPlatformPermission::ShieldModeManage },
		{ "ETclPlatformPermission::WhispersManage", (int64)ETclPlatformPermission::WhispersManage },
		{ "ETclPlatformPermission::StreamInfo", (int64)ETclPlatformPermission::StreamInfo },
		{ "ETclPlatformPermission::Raids", (int64)ETclPlatformPermission::Raids },
		{ "ETclPlatformPermission::ModeratorsManage", (int64)ETclPlatformPermission::ModeratorsManage },
		{ "ETclPlatformPermission::VipsManage", (int64)ETclPlatformPermission::VipsManage },
		{ "ETclPlatformPermission::Automod", (int64)ETclPlatformPermission::Automod },
		{ "ETclPlatformPermission::SuspiciousUsersManage", (int64)ETclPlatformPermission::SuspiciousUsersManage },
		{ "ETclPlatformPermission::UnbanRequestsManage", (int64)ETclPlatformPermission::UnbanRequestsManage },
		{ "ETclPlatformPermission::Clips", (int64)ETclPlatformPermission::Clips },
		{ "ETclPlatformPermission::Videos", (int64)ETclPlatformPermission::Videos },
		{ "ETclPlatformPermission::Schedule", (int64)ETclPlatformPermission::Schedule },
		{ "ETclPlatformPermission::GuestStar", (int64)ETclPlatformPermission::GuestStar },
		{ "ETclPlatformPermission::Editors", (int64)ETclPlatformPermission::Editors },
		{ "ETclPlatformPermission::Email", (int64)ETclPlatformPermission::Email },
		{ "ETclPlatformPermission::ChatColor", (int64)ETclPlatformPermission::ChatColor },
		{ "ETclPlatformPermission::BlockedUsers", (int64)ETclPlatformPermission::BlockedUsers },
		{ "ETclPlatformPermission::FollowedChannels", (int64)ETclPlatformPermission::FollowedChannels },
		{ "ETclPlatformPermission::UserSubscriptions", (int64)ETclPlatformPermission::UserSubscriptions },
		{ "ETclPlatformPermission::ModeratedChannels", (int64)ETclPlatformPermission::ModeratedChannels },
		{ "ETclPlatformPermission::Profile", (int64)ETclPlatformPermission::Profile },
		{ "ETclPlatformPermission::Extensions", (int64)ETclPlatformPermission::Extensions },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclPlatformPermission_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclPlatformPermission_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclPlatformPermission",
	"ETclPlatformPermission",
	Z_Construct_UEnum_Tentacle_ETclPlatformPermission_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclPlatformPermission_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclPlatformPermission_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclPlatformPermission_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformPermission()
{
	if (!Z_Registration_Info_UEnum_ETclPlatformPermission.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclPlatformPermission.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclPlatformPermission_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclPlatformPermission.InnerSingleton;
}
// ********** End Enum ETclPlatformPermission ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformPermission_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclPlatformPermission_StaticEnum, TEXT("ETclPlatformPermission"), &Z_Registration_Info_UEnum_ETclPlatformPermission, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 119569057U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformPermission_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformPermission_h__Script_Tentacle_4009283411{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformPermission_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformPermission_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
