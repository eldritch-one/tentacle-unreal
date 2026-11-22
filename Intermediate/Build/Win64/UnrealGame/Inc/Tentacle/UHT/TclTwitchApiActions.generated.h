// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/PlatformApi/TclTwitchApiActions.h"

#ifdef TENTACLE_TclTwitchApiActions_generated_h
#error "TclTwitchApiActions.generated.h already included, missing '#pragma once' in TclTwitchApiActions.h"
#endif
#define TENTACLE_TclTwitchApiActions_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
class UTclTwitch_AddBlockedTerm;
class UTclTwitch_AddChannelModerator;
class UTclTwitch_AddChannelVip;
class UTclTwitch_AddSuspiciousStatusToChatUser;
class UTclTwitch_AssignGuestStarSlot;
class UTclTwitch_BanUser;
class UTclTwitch_BlockUser;
class UTclTwitch_CancelRaid;
class UTclTwitch_CheckAutoModStatus;
class UTclTwitch_CheckUserSubscription;
class UTclTwitch_CreateChannelStreamScheduleSegment;
class UTclTwitch_CreateClip;
class UTclTwitch_CreateClipFromVod;
class UTclTwitch_CreateCustomRewards;
class UTclTwitch_CreateGuestStarSession;
class UTclTwitch_CreatePoll;
class UTclTwitch_CreatePrediction;
class UTclTwitch_CreateStreamMarker;
class UTclTwitch_DeleteChannelStreamScheduleSegment;
class UTclTwitch_DeleteChatMessages;
class UTclTwitch_DeleteCustomReward;
class UTclTwitch_DeleteGuestStarInvite;
class UTclTwitch_DeleteGuestStarSlot;
class UTclTwitch_DeleteVideos;
class UTclTwitch_EndGuestStarSession;
class UTclTwitch_EndPoll;
class UTclTwitch_EndPrediction;
class UTclTwitch_GetAdSchedule;
class UTclTwitch_GetAutoModSettings;
class UTclTwitch_GetBannedUsers;
class UTclTwitch_GetBitsLeaderboard;
class UTclTwitch_GetBlockedTerms;
class UTclTwitch_GetBroadcasterSubscriptions;
class UTclTwitch_GetChannelChatBadges;
class UTclTwitch_GetChannelEditors;
class UTclTwitch_GetChannelEmotes;
class UTclTwitch_GetChannelFollowers;
class UTclTwitch_GetChannelGuestStarSettings;
class UTclTwitch_GetChannelInformation;
class UTclTwitch_GetChannelStreamSchedule;
class UTclTwitch_GetChannelTeams;
class UTclTwitch_GetCharityCampaign;
class UTclTwitch_GetCharityCampaignDonations;
class UTclTwitch_GetChatSettings;
class UTclTwitch_GetChatters;
class UTclTwitch_GetCheermotes;
class UTclTwitch_GetClips;
class UTclTwitch_GetClipsDownload;
class UTclTwitch_GetContentClassificationLabels;
class UTclTwitch_GetCreatorGoals;
class UTclTwitch_GetCustomPowerUp;
class UTclTwitch_GetCustomReward;
class UTclTwitch_GetCustomRewardRedemption;
class UTclTwitch_GetEmoteSets;
class UTclTwitch_GetExtensionLiveChannels;
class UTclTwitch_GetFollowedChannels;
class UTclTwitch_GetFollowedStreams;
class UTclTwitch_GetGames;
class UTclTwitch_GetGlobalChatBadges;
class UTclTwitch_GetGlobalEmotes;
class UTclTwitch_GetGuestStarInvites;
class UTclTwitch_GetGuestStarSession;
class UTclTwitch_GetHypeTrainStatus;
class UTclTwitch_GetModeratedChannels;
class UTclTwitch_GetModerators;
class UTclTwitch_GetPinnedChatMessage;
class UTclTwitch_GetPolls;
class UTclTwitch_GetPredictions;
class UTclTwitch_GetReleasedExtensions;
class UTclTwitch_GetSharedChatSession;
class UTclTwitch_GetShieldModeStatus;
class UTclTwitch_GetStreamMarkers;
class UTclTwitch_GetStreams;
class UTclTwitch_GetTeams;
class UTclTwitch_GetTopGames;
class UTclTwitch_GetUnbanRequests;
class UTclTwitch_GetUserActiveExtensions;
class UTclTwitch_GetUserBlockList;
class UTclTwitch_GetUserChatColor;
class UTclTwitch_GetUserEmotes;
class UTclTwitch_GetUserExtensions;
class UTclTwitch_GetUsers;
class UTclTwitch_GetVideos;
class UTclTwitch_GetVips;
class UTclTwitch_ManageHeldAutoModMessages;
class UTclTwitch_ModifyChannelInformation;
class UTclTwitch_PinChatMessage;
class UTclTwitch_RemoveBlockedTerm;
class UTclTwitch_RemoveChannelModerator;
class UTclTwitch_RemoveChannelVip;
class UTclTwitch_RemoveSuspiciousStatusFromChatUser;
class UTclTwitch_ResolveUnbanRequests;
class UTclTwitch_SearchCategories;
class UTclTwitch_SearchChannels;
class UTclTwitch_SendChatAnnouncement;
class UTclTwitch_SendGuestStarInvite;
class UTclTwitch_SendShoutout;
class UTclTwitch_SendWhisper;
class UTclTwitch_SnoozeNextAd;
class UTclTwitch_StartCommercial;
class UTclTwitch_StartRaid;
class UTclTwitch_UnbanUser;
class UTclTwitch_UnblockUser;
class UTclTwitch_UnpinChatMessage;
class UTclTwitch_UpdateAutoModSettings;
class UTclTwitch_UpdateChannelGuestStarSettings;
class UTclTwitch_UpdateChannelStreamSchedule;
class UTclTwitch_UpdateChannelStreamScheduleSegment;
class UTclTwitch_UpdateChatSettings;
class UTclTwitch_UpdateCustomReward;
class UTclTwitch_UpdateGuestStarSlot;
class UTclTwitch_UpdateGuestStarSlotSettings;
class UTclTwitch_UpdatePinnedChatMessage;
class UTclTwitch_UpdateRedemptionStatus;
class UTclTwitch_UpdateShieldModeStatus;
class UTclTwitch_UpdateUser;
class UTclTwitch_UpdateUserChatColor;
class UTclTwitch_UpdateUserExtensions;
class UTclTwitch_WarnChatUser;
struct FTclTwitchApiAddBlockedTermInput;
struct FTclTwitchApiAddBlockedTermOutput;
struct FTclTwitchApiAddChannelModeratorInput;
struct FTclTwitchApiAddChannelVipInput;
struct FTclTwitchApiAddSuspiciousStatusToChatUserInput;
struct FTclTwitchApiAddSuspiciousStatusToChatUserOutput;
struct FTclTwitchApiAssignGuestStarSlotInput;
struct FTclTwitchApiBanUserInput;
struct FTclTwitchApiBanUserOutput;
struct FTclTwitchApiBlockUserInput;
struct FTclTwitchApiCheckAutoModStatusInput;
struct FTclTwitchApiCheckAutoModStatusOutput;
struct FTclTwitchApiCheckUserSubscriptionInput;
struct FTclTwitchApiCheckUserSubscriptionOutput;
struct FTclTwitchApiCreateChannelStreamScheduleSegmentInput;
struct FTclTwitchApiCreateChannelStreamScheduleSegmentOutput;
struct FTclTwitchApiCreateClipFromVodInput;
struct FTclTwitchApiCreateClipFromVodOutput;
struct FTclTwitchApiCreateClipInput;
struct FTclTwitchApiCreateClipOutput;
struct FTclTwitchApiCreateCustomRewardsInput;
struct FTclTwitchApiCreateCustomRewardsOutput;
struct FTclTwitchApiCreateGuestStarSessionOutput;
struct FTclTwitchApiCreatePollInput;
struct FTclTwitchApiCreatePollOutput;
struct FTclTwitchApiCreatePredictionInput;
struct FTclTwitchApiCreatePredictionOutput;
struct FTclTwitchApiCreateStreamMarkerInput;
struct FTclTwitchApiCreateStreamMarkerOutput;
struct FTclTwitchApiDeleteChannelStreamScheduleSegmentInput;
struct FTclTwitchApiDeleteChatMessagesInput;
struct FTclTwitchApiDeleteCustomRewardInput;
struct FTclTwitchApiDeleteGuestStarInviteInput;
struct FTclTwitchApiDeleteGuestStarSlotInput;
struct FTclTwitchApiDeleteVideosInput;
struct FTclTwitchApiDeleteVideosOutput;
struct FTclTwitchApiEndGuestStarSessionInput;
struct FTclTwitchApiEndGuestStarSessionOutput;
struct FTclTwitchApiEndPollInput;
struct FTclTwitchApiEndPollOutput;
struct FTclTwitchApiEndPredictionInput;
struct FTclTwitchApiEndPredictionOutput;
struct FTclTwitchApiGetAdScheduleOutput;
struct FTclTwitchApiGetAutoModSettingsInput;
struct FTclTwitchApiGetAutoModSettingsOutput;
struct FTclTwitchApiGetBannedUsersInput;
struct FTclTwitchApiGetBannedUsersOutput;
struct FTclTwitchApiGetBitsLeaderboardInput;
struct FTclTwitchApiGetBitsLeaderboardOutput;
struct FTclTwitchApiGetBlockedTermsInput;
struct FTclTwitchApiGetBlockedTermsOutput;
struct FTclTwitchApiGetBroadcasterSubscriptionsInput;
struct FTclTwitchApiGetBroadcasterSubscriptionsOutput;
struct FTclTwitchApiGetChannelChatBadgesInput;
struct FTclTwitchApiGetChannelChatBadgesOutput;
struct FTclTwitchApiGetChannelEditorsOutput;
struct FTclTwitchApiGetChannelEmotesInput;
struct FTclTwitchApiGetChannelEmotesOutput;
struct FTclTwitchApiGetChannelFollowersInput;
struct FTclTwitchApiGetChannelFollowersOutput;
struct FTclTwitchApiGetChannelGuestStarSettingsInput;
struct FTclTwitchApiGetChannelGuestStarSettingsOutput;
struct FTclTwitchApiGetChannelInformationInput;
struct FTclTwitchApiGetChannelInformationOutput;
struct FTclTwitchApiGetChannelStreamScheduleInput;
struct FTclTwitchApiGetChannelStreamScheduleOutput;
struct FTclTwitchApiGetChannelTeamsInput;
struct FTclTwitchApiGetChannelTeamsOutput;
struct FTclTwitchApiGetCharityCampaignDonationsInput;
struct FTclTwitchApiGetCharityCampaignDonationsOutput;
struct FTclTwitchApiGetCharityCampaignOutput;
struct FTclTwitchApiGetChatSettingsInput;
struct FTclTwitchApiGetChatSettingsOutput;
struct FTclTwitchApiGetChattersInput;
struct FTclTwitchApiGetChattersOutput;
struct FTclTwitchApiGetCheermotesInput;
struct FTclTwitchApiGetCheermotesOutput;
struct FTclTwitchApiGetClipsDownloadInput;
struct FTclTwitchApiGetClipsDownloadOutput;
struct FTclTwitchApiGetClipsInput;
struct FTclTwitchApiGetClipsOutput;
struct FTclTwitchApiGetContentClassificationLabelsInput;
struct FTclTwitchApiGetContentClassificationLabelsOutput;
struct FTclTwitchApiGetCreatorGoalsOutput;
struct FTclTwitchApiGetCustomPowerUpInput;
struct FTclTwitchApiGetCustomPowerUpOutput;
struct FTclTwitchApiGetCustomRewardInput;
struct FTclTwitchApiGetCustomRewardOutput;
struct FTclTwitchApiGetCustomRewardRedemptionInput;
struct FTclTwitchApiGetCustomRewardRedemptionOutput;
struct FTclTwitchApiGetEmoteSetsInput;
struct FTclTwitchApiGetEmoteSetsOutput;
struct FTclTwitchApiGetExtensionLiveChannelsInput;
struct FTclTwitchApiGetExtensionLiveChannelsOutput;
struct FTclTwitchApiGetFollowedChannelsInput;
struct FTclTwitchApiGetFollowedChannelsOutput;
struct FTclTwitchApiGetFollowedStreamsInput;
struct FTclTwitchApiGetFollowedStreamsOutput;
struct FTclTwitchApiGetGamesInput;
struct FTclTwitchApiGetGamesOutput;
struct FTclTwitchApiGetGlobalChatBadgesOutput;
struct FTclTwitchApiGetGlobalEmotesOutput;
struct FTclTwitchApiGetGuestStarInvitesInput;
struct FTclTwitchApiGetGuestStarInvitesOutput;
struct FTclTwitchApiGetGuestStarSessionInput;
struct FTclTwitchApiGetGuestStarSessionOutput;
struct FTclTwitchApiGetHypeTrainStatusOutput;
struct FTclTwitchApiGetModeratedChannelsInput;
struct FTclTwitchApiGetModeratedChannelsOutput;
struct FTclTwitchApiGetModeratorsInput;
struct FTclTwitchApiGetModeratorsOutput;
struct FTclTwitchApiGetPinnedChatMessageInput;
struct FTclTwitchApiGetPinnedChatMessageOutput;
struct FTclTwitchApiGetPollsInput;
struct FTclTwitchApiGetPollsOutput;
struct FTclTwitchApiGetPredictionsInput;
struct FTclTwitchApiGetPredictionsOutput;
struct FTclTwitchApiGetReleasedExtensionsInput;
struct FTclTwitchApiGetReleasedExtensionsOutput;
struct FTclTwitchApiGetSharedChatSessionInput;
struct FTclTwitchApiGetSharedChatSessionOutput;
struct FTclTwitchApiGetShieldModeStatusInput;
struct FTclTwitchApiGetShieldModeStatusOutput;
struct FTclTwitchApiGetStreamMarkersInput;
struct FTclTwitchApiGetStreamMarkersOutput;
struct FTclTwitchApiGetStreamsInput;
struct FTclTwitchApiGetStreamsOutput;
struct FTclTwitchApiGetTeamsInput;
struct FTclTwitchApiGetTeamsOutput;
struct FTclTwitchApiGetTopGamesInput;
struct FTclTwitchApiGetTopGamesOutput;
struct FTclTwitchApiGetUnbanRequestsInput;
struct FTclTwitchApiGetUnbanRequestsOutput;
struct FTclTwitchApiGetUserActiveExtensionsInput;
struct FTclTwitchApiGetUserActiveExtensionsOutput;
struct FTclTwitchApiGetUserBlockListInput;
struct FTclTwitchApiGetUserBlockListOutput;
struct FTclTwitchApiGetUserChatColorInput;
struct FTclTwitchApiGetUserChatColorOutput;
struct FTclTwitchApiGetUserEmotesInput;
struct FTclTwitchApiGetUserEmotesOutput;
struct FTclTwitchApiGetUserExtensionsOutput;
struct FTclTwitchApiGetUsersInput;
struct FTclTwitchApiGetUsersOutput;
struct FTclTwitchApiGetVideosInput;
struct FTclTwitchApiGetVideosOutput;
struct FTclTwitchApiGetVipsInput;
struct FTclTwitchApiGetVipsOutput;
struct FTclTwitchApiManageHeldAutoModMessagesInput;
struct FTclTwitchApiModifyChannelInformationInput;
struct FTclTwitchApiPinChatMessageInput;
struct FTclTwitchApiRemoveBlockedTermInput;
struct FTclTwitchApiRemoveChannelModeratorInput;
struct FTclTwitchApiRemoveChannelVipInput;
struct FTclTwitchApiRemoveSuspiciousStatusFromChatUserInput;
struct FTclTwitchApiRemoveSuspiciousStatusFromChatUserOutput;
struct FTclTwitchApiResolveUnbanRequestsInput;
struct FTclTwitchApiResolveUnbanRequestsOutput;
struct FTclTwitchApiSearchCategoriesInput;
struct FTclTwitchApiSearchCategoriesOutput;
struct FTclTwitchApiSearchChannelsInput;
struct FTclTwitchApiSearchChannelsOutput;
struct FTclTwitchApiSendChatAnnouncementInput;
struct FTclTwitchApiSendGuestStarInviteInput;
struct FTclTwitchApiSendShoutoutInput;
struct FTclTwitchApiSendWhisperInput;
struct FTclTwitchApiSnoozeNextAdOutput;
struct FTclTwitchApiStartCommercialInput;
struct FTclTwitchApiStartCommercialOutput;
struct FTclTwitchApiStartRaidInput;
struct FTclTwitchApiStartRaidOutput;
struct FTclTwitchApiUnbanUserInput;
struct FTclTwitchApiUnblockUserInput;
struct FTclTwitchApiUnpinChatMessageInput;
struct FTclTwitchApiUpdateAutoModSettingsInput;
struct FTclTwitchApiUpdateAutoModSettingsOutput;
struct FTclTwitchApiUpdateChannelGuestStarSettingsInput;
struct FTclTwitchApiUpdateChannelStreamScheduleInput;
struct FTclTwitchApiUpdateChannelStreamScheduleSegmentInput;
struct FTclTwitchApiUpdateChannelStreamScheduleSegmentOutput;
struct FTclTwitchApiUpdateChatSettingsInput;
struct FTclTwitchApiUpdateChatSettingsOutput;
struct FTclTwitchApiUpdateCustomRewardInput;
struct FTclTwitchApiUpdateCustomRewardOutput;
struct FTclTwitchApiUpdateGuestStarSlotInput;
struct FTclTwitchApiUpdateGuestStarSlotSettingsInput;
struct FTclTwitchApiUpdatePinnedChatMessageInput;
struct FTclTwitchApiUpdateRedemptionStatusInput;
struct FTclTwitchApiUpdateRedemptionStatusOutput;
struct FTclTwitchApiUpdateShieldModeStatusInput;
struct FTclTwitchApiUpdateShieldModeStatusOutput;
struct FTclTwitchApiUpdateUserChatColorInput;
struct FTclTwitchApiUpdateUserExtensionsInput;
struct FTclTwitchApiUpdateUserExtensionsOutput;
struct FTclTwitchApiUpdateUserInput;
struct FTclTwitchApiUpdateUserOutput;
struct FTclTwitchApiWarnChatUserInput;
struct FTclTwitchApiWarnChatUserOutput;

// ********** Begin Delegate FTclTwitchStartCommercialSucceeded ************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_15_DELEGATE \
TENTACLE_API void FTclTwitchStartCommercialSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchStartCommercialSucceeded, FTclTwitchApiStartCommercialOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchStartCommercialSucceeded **************************************

// ********** Begin Delegate FTclTwitchGetAdScheduleSucceeded **************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_18_DELEGATE \
TENTACLE_API void FTclTwitchGetAdScheduleSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetAdScheduleSucceeded, FTclTwitchApiGetAdScheduleOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetAdScheduleSucceeded ****************************************

// ********** Begin Delegate FTclTwitchSnoozeNextAdSucceeded ***************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_21_DELEGATE \
TENTACLE_API void FTclTwitchSnoozeNextAdSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchSnoozeNextAdSucceeded, FTclTwitchApiSnoozeNextAdOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchSnoozeNextAdSucceeded *****************************************

// ********** Begin Delegate FTclTwitchGetBitsLeaderboardSucceeded *********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_24_DELEGATE \
TENTACLE_API void FTclTwitchGetBitsLeaderboardSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetBitsLeaderboardSucceeded, FTclTwitchApiGetBitsLeaderboardOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetBitsLeaderboardSucceeded ***********************************

// ********** Begin Delegate FTclTwitchGetCheermotesSucceeded **************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_27_DELEGATE \
TENTACLE_API void FTclTwitchGetCheermotesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetCheermotesSucceeded, FTclTwitchApiGetCheermotesOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetCheermotesSucceeded ****************************************

// ********** Begin Delegate FTclTwitchGetCustomPowerUpSucceeded ***********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_30_DELEGATE \
TENTACLE_API void FTclTwitchGetCustomPowerUpSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetCustomPowerUpSucceeded, FTclTwitchApiGetCustomPowerUpOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetCustomPowerUpSucceeded *************************************

// ********** Begin Delegate FTclTwitchGetChannelInformationSucceeded ******************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_33_DELEGATE \
TENTACLE_API void FTclTwitchGetChannelInformationSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChannelInformationSucceeded, FTclTwitchApiGetChannelInformationOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetChannelInformationSucceeded ********************************

// ********** Begin Delegate FTclTwitchGetChannelEditorsSucceeded **********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_36_DELEGATE \
TENTACLE_API void FTclTwitchGetChannelEditorsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChannelEditorsSucceeded, FTclTwitchApiGetChannelEditorsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetChannelEditorsSucceeded ************************************

// ********** Begin Delegate FTclTwitchGetFollowedChannelsSucceeded ********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_39_DELEGATE \
TENTACLE_API void FTclTwitchGetFollowedChannelsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetFollowedChannelsSucceeded, FTclTwitchApiGetFollowedChannelsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetFollowedChannelsSucceeded **********************************

// ********** Begin Delegate FTclTwitchGetChannelFollowersSucceeded ********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_42_DELEGATE \
TENTACLE_API void FTclTwitchGetChannelFollowersSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChannelFollowersSucceeded, FTclTwitchApiGetChannelFollowersOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetChannelFollowersSucceeded **********************************

// ********** Begin Delegate FTclTwitchCreateCustomRewardsSucceeded ********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_45_DELEGATE \
TENTACLE_API void FTclTwitchCreateCustomRewardsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCreateCustomRewardsSucceeded, FTclTwitchApiCreateCustomRewardsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchCreateCustomRewardsSucceeded **********************************

// ********** Begin Delegate FTclTwitchGetCustomRewardSucceeded ************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_48_DELEGATE \
TENTACLE_API void FTclTwitchGetCustomRewardSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetCustomRewardSucceeded, FTclTwitchApiGetCustomRewardOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetCustomRewardSucceeded **************************************

// ********** Begin Delegate FTclTwitchGetCustomRewardRedemptionSucceeded **************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_51_DELEGATE \
TENTACLE_API void FTclTwitchGetCustomRewardRedemptionSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetCustomRewardRedemptionSucceeded, FTclTwitchApiGetCustomRewardRedemptionOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetCustomRewardRedemptionSucceeded ****************************

// ********** Begin Delegate FTclTwitchUpdateCustomRewardSucceeded *********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_54_DELEGATE \
TENTACLE_API void FTclTwitchUpdateCustomRewardSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchUpdateCustomRewardSucceeded, FTclTwitchApiUpdateCustomRewardOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchUpdateCustomRewardSucceeded ***********************************

// ********** Begin Delegate FTclTwitchUpdateRedemptionStatusSucceeded *****************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_57_DELEGATE \
TENTACLE_API void FTclTwitchUpdateRedemptionStatusSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchUpdateRedemptionStatusSucceeded, FTclTwitchApiUpdateRedemptionStatusOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchUpdateRedemptionStatusSucceeded *******************************

// ********** Begin Delegate FTclTwitchGetCharityCampaignSucceeded *********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_60_DELEGATE \
TENTACLE_API void FTclTwitchGetCharityCampaignSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetCharityCampaignSucceeded, FTclTwitchApiGetCharityCampaignOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetCharityCampaignSucceeded ***********************************

// ********** Begin Delegate FTclTwitchGetCharityCampaignDonationsSucceeded ************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_63_DELEGATE \
TENTACLE_API void FTclTwitchGetCharityCampaignDonationsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetCharityCampaignDonationsSucceeded, FTclTwitchApiGetCharityCampaignDonationsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetCharityCampaignDonationsSucceeded **************************

// ********** Begin Delegate FTclTwitchGetChattersSucceeded ****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_66_DELEGATE \
TENTACLE_API void FTclTwitchGetChattersSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChattersSucceeded, FTclTwitchApiGetChattersOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetChattersSucceeded ******************************************

// ********** Begin Delegate FTclTwitchGetChannelEmotesSucceeded ***********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_69_DELEGATE \
TENTACLE_API void FTclTwitchGetChannelEmotesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChannelEmotesSucceeded, FTclTwitchApiGetChannelEmotesOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetChannelEmotesSucceeded *************************************

// ********** Begin Delegate FTclTwitchGetGlobalEmotesSucceeded ************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_72_DELEGATE \
TENTACLE_API void FTclTwitchGetGlobalEmotesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetGlobalEmotesSucceeded, FTclTwitchApiGetGlobalEmotesOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetGlobalEmotesSucceeded **************************************

// ********** Begin Delegate FTclTwitchGetEmoteSetsSucceeded ***************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_75_DELEGATE \
TENTACLE_API void FTclTwitchGetEmoteSetsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetEmoteSetsSucceeded, FTclTwitchApiGetEmoteSetsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetEmoteSetsSucceeded *****************************************

// ********** Begin Delegate FTclTwitchGetChannelChatBadgesSucceeded *******************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_78_DELEGATE \
TENTACLE_API void FTclTwitchGetChannelChatBadgesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChannelChatBadgesSucceeded, FTclTwitchApiGetChannelChatBadgesOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetChannelChatBadgesSucceeded *********************************

// ********** Begin Delegate FTclTwitchGetGlobalChatBadgesSucceeded ********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_81_DELEGATE \
TENTACLE_API void FTclTwitchGetGlobalChatBadgesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetGlobalChatBadgesSucceeded, FTclTwitchApiGetGlobalChatBadgesOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetGlobalChatBadgesSucceeded **********************************

// ********** Begin Delegate FTclTwitchGetChatSettingsSucceeded ************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_84_DELEGATE \
TENTACLE_API void FTclTwitchGetChatSettingsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChatSettingsSucceeded, FTclTwitchApiGetChatSettingsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetChatSettingsSucceeded **************************************

// ********** Begin Delegate FTclTwitchGetSharedChatSessionSucceeded *******************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_87_DELEGATE \
TENTACLE_API void FTclTwitchGetSharedChatSessionSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetSharedChatSessionSucceeded, FTclTwitchApiGetSharedChatSessionOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetSharedChatSessionSucceeded *********************************

// ********** Begin Delegate FTclTwitchGetUserEmotesSucceeded **************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_90_DELEGATE \
TENTACLE_API void FTclTwitchGetUserEmotesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetUserEmotesSucceeded, FTclTwitchApiGetUserEmotesOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetUserEmotesSucceeded ****************************************

// ********** Begin Delegate FTclTwitchUpdateChatSettingsSucceeded *********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_93_DELEGATE \
TENTACLE_API void FTclTwitchUpdateChatSettingsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchUpdateChatSettingsSucceeded, FTclTwitchApiUpdateChatSettingsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchUpdateChatSettingsSucceeded ***********************************

// ********** Begin Delegate FTclTwitchGetPinnedChatMessageSucceeded *******************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_96_DELEGATE \
TENTACLE_API void FTclTwitchGetPinnedChatMessageSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetPinnedChatMessageSucceeded, FTclTwitchApiGetPinnedChatMessageOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetPinnedChatMessageSucceeded *********************************

// ********** Begin Delegate FTclTwitchGetUserChatColorSucceeded ***********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_99_DELEGATE \
TENTACLE_API void FTclTwitchGetUserChatColorSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetUserChatColorSucceeded, FTclTwitchApiGetUserChatColorOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetUserChatColorSucceeded *************************************

// ********** Begin Delegate FTclTwitchCreateClipSucceeded *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_102_DELEGATE \
TENTACLE_API void FTclTwitchCreateClipSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCreateClipSucceeded, FTclTwitchApiCreateClipOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchCreateClipSucceeded *******************************************

// ********** Begin Delegate FTclTwitchCreateClipFromVodSucceeded **********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_105_DELEGATE \
TENTACLE_API void FTclTwitchCreateClipFromVodSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCreateClipFromVodSucceeded, FTclTwitchApiCreateClipFromVodOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchCreateClipFromVodSucceeded ************************************

// ********** Begin Delegate FTclTwitchGetClipsSucceeded *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_108_DELEGATE \
TENTACLE_API void FTclTwitchGetClipsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetClipsSucceeded, FTclTwitchApiGetClipsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetClipsSucceeded *********************************************

// ********** Begin Delegate FTclTwitchGetClipsDownloadSucceeded ***********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_111_DELEGATE \
TENTACLE_API void FTclTwitchGetClipsDownloadSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetClipsDownloadSucceeded, FTclTwitchApiGetClipsDownloadOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetClipsDownloadSucceeded *************************************

// ********** Begin Delegate FTclTwitchGetContentClassificationLabelsSucceeded *********************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_114_DELEGATE \
TENTACLE_API void FTclTwitchGetContentClassificationLabelsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetContentClassificationLabelsSucceeded, FTclTwitchApiGetContentClassificationLabelsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetContentClassificationLabelsSucceeded ***********************

// ********** Begin Delegate FTclTwitchGetExtensionLiveChannelsSucceeded ***************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_117_DELEGATE \
TENTACLE_API void FTclTwitchGetExtensionLiveChannelsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetExtensionLiveChannelsSucceeded, FTclTwitchApiGetExtensionLiveChannelsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetExtensionLiveChannelsSucceeded *****************************

// ********** Begin Delegate FTclTwitchGetReleasedExtensionsSucceeded ******************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_120_DELEGATE \
TENTACLE_API void FTclTwitchGetReleasedExtensionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetReleasedExtensionsSucceeded, FTclTwitchApiGetReleasedExtensionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetReleasedExtensionsSucceeded ********************************

// ********** Begin Delegate FTclTwitchGetTopGamesSucceeded ****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_123_DELEGATE \
TENTACLE_API void FTclTwitchGetTopGamesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetTopGamesSucceeded, FTclTwitchApiGetTopGamesOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetTopGamesSucceeded ******************************************

// ********** Begin Delegate FTclTwitchGetGamesSucceeded *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_126_DELEGATE \
TENTACLE_API void FTclTwitchGetGamesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetGamesSucceeded, FTclTwitchApiGetGamesOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetGamesSucceeded *********************************************

// ********** Begin Delegate FTclTwitchGetCreatorGoalsSucceeded ************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_129_DELEGATE \
TENTACLE_API void FTclTwitchGetCreatorGoalsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetCreatorGoalsSucceeded, FTclTwitchApiGetCreatorGoalsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetCreatorGoalsSucceeded **************************************

// ********** Begin Delegate FTclTwitchGetChannelGuestStarSettingsSucceeded ************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_132_DELEGATE \
TENTACLE_API void FTclTwitchGetChannelGuestStarSettingsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChannelGuestStarSettingsSucceeded, FTclTwitchApiGetChannelGuestStarSettingsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetChannelGuestStarSettingsSucceeded **************************

// ********** Begin Delegate FTclTwitchGetGuestStarSessionSucceeded ********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_135_DELEGATE \
TENTACLE_API void FTclTwitchGetGuestStarSessionSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetGuestStarSessionSucceeded, FTclTwitchApiGetGuestStarSessionOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetGuestStarSessionSucceeded **********************************

// ********** Begin Delegate FTclTwitchCreateGuestStarSessionSucceeded *****************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_138_DELEGATE \
TENTACLE_API void FTclTwitchCreateGuestStarSessionSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCreateGuestStarSessionSucceeded, FTclTwitchApiCreateGuestStarSessionOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchCreateGuestStarSessionSucceeded *******************************

// ********** Begin Delegate FTclTwitchEndGuestStarSessionSucceeded ********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_141_DELEGATE \
TENTACLE_API void FTclTwitchEndGuestStarSessionSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchEndGuestStarSessionSucceeded, FTclTwitchApiEndGuestStarSessionOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchEndGuestStarSessionSucceeded **********************************

// ********** Begin Delegate FTclTwitchGetGuestStarInvitesSucceeded ********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_144_DELEGATE \
TENTACLE_API void FTclTwitchGetGuestStarInvitesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetGuestStarInvitesSucceeded, FTclTwitchApiGetGuestStarInvitesOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetGuestStarInvitesSucceeded **********************************

// ********** Begin Delegate FTclTwitchGetHypeTrainStatusSucceeded *********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_147_DELEGATE \
TENTACLE_API void FTclTwitchGetHypeTrainStatusSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetHypeTrainStatusSucceeded, FTclTwitchApiGetHypeTrainStatusOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetHypeTrainStatusSucceeded ***********************************

// ********** Begin Delegate FTclTwitchCheckAutoModStatusSucceeded *********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_150_DELEGATE \
TENTACLE_API void FTclTwitchCheckAutoModStatusSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCheckAutoModStatusSucceeded, FTclTwitchApiCheckAutoModStatusOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchCheckAutoModStatusSucceeded ***********************************

// ********** Begin Delegate FTclTwitchGetAutoModSettingsSucceeded *********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_153_DELEGATE \
TENTACLE_API void FTclTwitchGetAutoModSettingsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetAutoModSettingsSucceeded, FTclTwitchApiGetAutoModSettingsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetAutoModSettingsSucceeded ***********************************

// ********** Begin Delegate FTclTwitchUpdateAutoModSettingsSucceeded ******************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_156_DELEGATE \
TENTACLE_API void FTclTwitchUpdateAutoModSettingsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchUpdateAutoModSettingsSucceeded, FTclTwitchApiUpdateAutoModSettingsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchUpdateAutoModSettingsSucceeded ********************************

// ********** Begin Delegate FTclTwitchGetBannedUsersSucceeded *************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_159_DELEGATE \
TENTACLE_API void FTclTwitchGetBannedUsersSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetBannedUsersSucceeded, FTclTwitchApiGetBannedUsersOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetBannedUsersSucceeded ***************************************

// ********** Begin Delegate FTclTwitchBanUserSucceeded ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_162_DELEGATE \
TENTACLE_API void FTclTwitchBanUserSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchBanUserSucceeded, FTclTwitchApiBanUserOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchBanUserSucceeded **********************************************

// ********** Begin Delegate FTclTwitchGetUnbanRequestsSucceeded ***********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_165_DELEGATE \
TENTACLE_API void FTclTwitchGetUnbanRequestsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetUnbanRequestsSucceeded, FTclTwitchApiGetUnbanRequestsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetUnbanRequestsSucceeded *************************************

// ********** Begin Delegate FTclTwitchResolveUnbanRequestsSucceeded *******************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_168_DELEGATE \
TENTACLE_API void FTclTwitchResolveUnbanRequestsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchResolveUnbanRequestsSucceeded, FTclTwitchApiResolveUnbanRequestsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchResolveUnbanRequestsSucceeded *********************************

// ********** Begin Delegate FTclTwitchGetBlockedTermsSucceeded ************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_171_DELEGATE \
TENTACLE_API void FTclTwitchGetBlockedTermsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetBlockedTermsSucceeded, FTclTwitchApiGetBlockedTermsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetBlockedTermsSucceeded **************************************

// ********** Begin Delegate FTclTwitchAddBlockedTermSucceeded *************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_174_DELEGATE \
TENTACLE_API void FTclTwitchAddBlockedTermSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchAddBlockedTermSucceeded, FTclTwitchApiAddBlockedTermOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchAddBlockedTermSucceeded ***************************************

// ********** Begin Delegate FTclTwitchGetModeratedChannelsSucceeded *******************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_177_DELEGATE \
TENTACLE_API void FTclTwitchGetModeratedChannelsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetModeratedChannelsSucceeded, FTclTwitchApiGetModeratedChannelsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetModeratedChannelsSucceeded *********************************

// ********** Begin Delegate FTclTwitchGetModeratorsSucceeded **************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_180_DELEGATE \
TENTACLE_API void FTclTwitchGetModeratorsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetModeratorsSucceeded, FTclTwitchApiGetModeratorsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetModeratorsSucceeded ****************************************

// ********** Begin Delegate FTclTwitchGetVipsSucceeded ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_183_DELEGATE \
TENTACLE_API void FTclTwitchGetVipsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetVipsSucceeded, FTclTwitchApiGetVipsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetVipsSucceeded **********************************************

// ********** Begin Delegate FTclTwitchUpdateShieldModeStatusSucceeded *****************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_186_DELEGATE \
TENTACLE_API void FTclTwitchUpdateShieldModeStatusSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchUpdateShieldModeStatusSucceeded, FTclTwitchApiUpdateShieldModeStatusOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchUpdateShieldModeStatusSucceeded *******************************

// ********** Begin Delegate FTclTwitchGetShieldModeStatusSucceeded ********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_189_DELEGATE \
TENTACLE_API void FTclTwitchGetShieldModeStatusSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetShieldModeStatusSucceeded, FTclTwitchApiGetShieldModeStatusOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetShieldModeStatusSucceeded **********************************

// ********** Begin Delegate FTclTwitchWarnChatUserSucceeded ***************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_192_DELEGATE \
TENTACLE_API void FTclTwitchWarnChatUserSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchWarnChatUserSucceeded, FTclTwitchApiWarnChatUserOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchWarnChatUserSucceeded *****************************************

// ********** Begin Delegate FTclTwitchAddSuspiciousStatusToChatUserSucceeded **********************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_195_DELEGATE \
TENTACLE_API void FTclTwitchAddSuspiciousStatusToChatUserSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchAddSuspiciousStatusToChatUserSucceeded, FTclTwitchApiAddSuspiciousStatusToChatUserOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchAddSuspiciousStatusToChatUserSucceeded ************************

// ********** Begin Delegate FTclTwitchRemoveSuspiciousStatusFromChatUserSucceeded *****************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_198_DELEGATE \
TENTACLE_API void FTclTwitchRemoveSuspiciousStatusFromChatUserSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchRemoveSuspiciousStatusFromChatUserSucceeded, FTclTwitchApiRemoveSuspiciousStatusFromChatUserOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchRemoveSuspiciousStatusFromChatUserSucceeded *******************

// ********** Begin Delegate FTclTwitchGetPollsSucceeded *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_201_DELEGATE \
TENTACLE_API void FTclTwitchGetPollsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetPollsSucceeded, FTclTwitchApiGetPollsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetPollsSucceeded *********************************************

// ********** Begin Delegate FTclTwitchCreatePollSucceeded *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_204_DELEGATE \
TENTACLE_API void FTclTwitchCreatePollSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCreatePollSucceeded, FTclTwitchApiCreatePollOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchCreatePollSucceeded *******************************************

// ********** Begin Delegate FTclTwitchEndPollSucceeded ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_207_DELEGATE \
TENTACLE_API void FTclTwitchEndPollSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchEndPollSucceeded, FTclTwitchApiEndPollOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchEndPollSucceeded **********************************************

// ********** Begin Delegate FTclTwitchGetPredictionsSucceeded *************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_210_DELEGATE \
TENTACLE_API void FTclTwitchGetPredictionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetPredictionsSucceeded, FTclTwitchApiGetPredictionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetPredictionsSucceeded ***************************************

// ********** Begin Delegate FTclTwitchCreatePredictionSucceeded ***********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_213_DELEGATE \
TENTACLE_API void FTclTwitchCreatePredictionSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCreatePredictionSucceeded, FTclTwitchApiCreatePredictionOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchCreatePredictionSucceeded *************************************

// ********** Begin Delegate FTclTwitchEndPredictionSucceeded **************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_216_DELEGATE \
TENTACLE_API void FTclTwitchEndPredictionSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchEndPredictionSucceeded, FTclTwitchApiEndPredictionOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchEndPredictionSucceeded ****************************************

// ********** Begin Delegate FTclTwitchStartRaidSucceeded ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_219_DELEGATE \
TENTACLE_API void FTclTwitchStartRaidSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchStartRaidSucceeded, FTclTwitchApiStartRaidOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchStartRaidSucceeded ********************************************

// ********** Begin Delegate FTclTwitchGetChannelStreamScheduleSucceeded ***************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_222_DELEGATE \
TENTACLE_API void FTclTwitchGetChannelStreamScheduleSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChannelStreamScheduleSucceeded, FTclTwitchApiGetChannelStreamScheduleOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetChannelStreamScheduleSucceeded *****************************

// ********** Begin Delegate FTclTwitchCreateChannelStreamScheduleSegmentSucceeded *****************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_225_DELEGATE \
TENTACLE_API void FTclTwitchCreateChannelStreamScheduleSegmentSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCreateChannelStreamScheduleSegmentSucceeded, FTclTwitchApiCreateChannelStreamScheduleSegmentOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchCreateChannelStreamScheduleSegmentSucceeded *******************

// ********** Begin Delegate FTclTwitchUpdateChannelStreamScheduleSegmentSucceeded *****************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_228_DELEGATE \
TENTACLE_API void FTclTwitchUpdateChannelStreamScheduleSegmentSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchUpdateChannelStreamScheduleSegmentSucceeded, FTclTwitchApiUpdateChannelStreamScheduleSegmentOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchUpdateChannelStreamScheduleSegmentSucceeded *******************

// ********** Begin Delegate FTclTwitchSearchCategoriesSucceeded ***********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_231_DELEGATE \
TENTACLE_API void FTclTwitchSearchCategoriesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchSearchCategoriesSucceeded, FTclTwitchApiSearchCategoriesOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchSearchCategoriesSucceeded *************************************

// ********** Begin Delegate FTclTwitchSearchChannelsSucceeded *************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_234_DELEGATE \
TENTACLE_API void FTclTwitchSearchChannelsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchSearchChannelsSucceeded, FTclTwitchApiSearchChannelsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchSearchChannelsSucceeded ***************************************

// ********** Begin Delegate FTclTwitchGetStreamsSucceeded *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_237_DELEGATE \
TENTACLE_API void FTclTwitchGetStreamsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetStreamsSucceeded, FTclTwitchApiGetStreamsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetStreamsSucceeded *******************************************

// ********** Begin Delegate FTclTwitchGetFollowedStreamsSucceeded *********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_240_DELEGATE \
TENTACLE_API void FTclTwitchGetFollowedStreamsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetFollowedStreamsSucceeded, FTclTwitchApiGetFollowedStreamsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetFollowedStreamsSucceeded ***********************************

// ********** Begin Delegate FTclTwitchCreateStreamMarkerSucceeded *********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_243_DELEGATE \
TENTACLE_API void FTclTwitchCreateStreamMarkerSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCreateStreamMarkerSucceeded, FTclTwitchApiCreateStreamMarkerOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchCreateStreamMarkerSucceeded ***********************************

// ********** Begin Delegate FTclTwitchGetStreamMarkersSucceeded ***********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_246_DELEGATE \
TENTACLE_API void FTclTwitchGetStreamMarkersSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetStreamMarkersSucceeded, FTclTwitchApiGetStreamMarkersOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetStreamMarkersSucceeded *************************************

// ********** Begin Delegate FTclTwitchGetBroadcasterSubscriptionsSucceeded ************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_249_DELEGATE \
TENTACLE_API void FTclTwitchGetBroadcasterSubscriptionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetBroadcasterSubscriptionsSucceeded, FTclTwitchApiGetBroadcasterSubscriptionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetBroadcasterSubscriptionsSucceeded **************************

// ********** Begin Delegate FTclTwitchCheckUserSubscriptionSucceeded ******************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_252_DELEGATE \
TENTACLE_API void FTclTwitchCheckUserSubscriptionSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCheckUserSubscriptionSucceeded, FTclTwitchApiCheckUserSubscriptionOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchCheckUserSubscriptionSucceeded ********************************

// ********** Begin Delegate FTclTwitchGetChannelTeamsSucceeded ************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_255_DELEGATE \
TENTACLE_API void FTclTwitchGetChannelTeamsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChannelTeamsSucceeded, FTclTwitchApiGetChannelTeamsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetChannelTeamsSucceeded **************************************

// ********** Begin Delegate FTclTwitchGetTeamsSucceeded *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_258_DELEGATE \
TENTACLE_API void FTclTwitchGetTeamsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetTeamsSucceeded, FTclTwitchApiGetTeamsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetTeamsSucceeded *********************************************

// ********** Begin Delegate FTclTwitchGetUsersSucceeded *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_261_DELEGATE \
TENTACLE_API void FTclTwitchGetUsersSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetUsersSucceeded, FTclTwitchApiGetUsersOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetUsersSucceeded *********************************************

// ********** Begin Delegate FTclTwitchUpdateUserSucceeded *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_264_DELEGATE \
TENTACLE_API void FTclTwitchUpdateUserSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchUpdateUserSucceeded, FTclTwitchApiUpdateUserOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchUpdateUserSucceeded *******************************************

// ********** Begin Delegate FTclTwitchGetUserBlockListSucceeded ***********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_267_DELEGATE \
TENTACLE_API void FTclTwitchGetUserBlockListSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetUserBlockListSucceeded, FTclTwitchApiGetUserBlockListOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetUserBlockListSucceeded *************************************

// ********** Begin Delegate FTclTwitchGetUserExtensionsSucceeded **********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_270_DELEGATE \
TENTACLE_API void FTclTwitchGetUserExtensionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetUserExtensionsSucceeded, FTclTwitchApiGetUserExtensionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetUserExtensionsSucceeded ************************************

// ********** Begin Delegate FTclTwitchGetUserActiveExtensionsSucceeded ****************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_273_DELEGATE \
TENTACLE_API void FTclTwitchGetUserActiveExtensionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetUserActiveExtensionsSucceeded, FTclTwitchApiGetUserActiveExtensionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetUserActiveExtensionsSucceeded ******************************

// ********** Begin Delegate FTclTwitchUpdateUserExtensionsSucceeded *******************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_276_DELEGATE \
TENTACLE_API void FTclTwitchUpdateUserExtensionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchUpdateUserExtensionsSucceeded, FTclTwitchApiUpdateUserExtensionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchUpdateUserExtensionsSucceeded *********************************

// ********** Begin Delegate FTclTwitchGetVideosSucceeded ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_279_DELEGATE \
TENTACLE_API void FTclTwitchGetVideosSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetVideosSucceeded, FTclTwitchApiGetVideosOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchGetVideosSucceeded ********************************************

// ********** Begin Delegate FTclTwitchDeleteVideosSucceeded ***************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_282_DELEGATE \
TENTACLE_API void FTclTwitchDeleteVideosSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchDeleteVideosSucceeded, FTclTwitchApiDeleteVideosOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclTwitchDeleteVideosSucceeded *****************************************

// ********** Begin Class UTclTwitch_StartCommercial ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execStartCommercial);


struct Z_Construct_UClass_UTclTwitch_StartCommercial_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_StartCommercial_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_StartCommercial(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_StartCommercial_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_StartCommercial_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_StartCommercial, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_StartCommercial_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_StartCommercial)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_StartCommercial(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_StartCommercial(UTclTwitch_StartCommercial&&) = delete; \
	UTclTwitch_StartCommercial(const UTclTwitch_StartCommercial&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_StartCommercial); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_StartCommercial); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_StartCommercial) \
	NO_API virtual ~UTclTwitch_StartCommercial();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_285_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_StartCommercial;

// ********** End Class UTclTwitch_StartCommercial *************************************************

// ********** Begin Class UTclTwitch_GetAdSchedule *************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetAdSchedule);


struct Z_Construct_UClass_UTclTwitch_GetAdSchedule_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetAdSchedule_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetAdSchedule(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetAdSchedule_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetAdSchedule_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetAdSchedule, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetAdSchedule_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetAdSchedule)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetAdSchedule(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetAdSchedule(UTclTwitch_GetAdSchedule&&) = delete; \
	UTclTwitch_GetAdSchedule(const UTclTwitch_GetAdSchedule&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetAdSchedule); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetAdSchedule); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetAdSchedule) \
	NO_API virtual ~UTclTwitch_GetAdSchedule();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_313_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetAdSchedule;

// ********** End Class UTclTwitch_GetAdSchedule ***************************************************

// ********** Begin Class UTclTwitch_SnoozeNextAd **************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSnoozeNextAd);


struct Z_Construct_UClass_UTclTwitch_SnoozeNextAd_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_SnoozeNextAd_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_SnoozeNextAd(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_SnoozeNextAd_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_SnoozeNextAd_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_SnoozeNextAd, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_SnoozeNextAd_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_SnoozeNextAd)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SnoozeNextAd(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_SnoozeNextAd(UTclTwitch_SnoozeNextAd&&) = delete; \
	UTclTwitch_SnoozeNextAd(const UTclTwitch_SnoozeNextAd&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SnoozeNextAd); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SnoozeNextAd); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SnoozeNextAd) \
	NO_API virtual ~UTclTwitch_SnoozeNextAd();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_340_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_SnoozeNextAd;

// ********** End Class UTclTwitch_SnoozeNextAd ****************************************************

// ********** Begin Class UTclTwitch_GetBitsLeaderboard ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetBitsLeaderboard);


struct Z_Construct_UClass_UTclTwitch_GetBitsLeaderboard_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetBitsLeaderboard_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetBitsLeaderboard(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetBitsLeaderboard_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetBitsLeaderboard_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetBitsLeaderboard, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetBitsLeaderboard_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetBitsLeaderboard)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetBitsLeaderboard(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetBitsLeaderboard(UTclTwitch_GetBitsLeaderboard&&) = delete; \
	UTclTwitch_GetBitsLeaderboard(const UTclTwitch_GetBitsLeaderboard&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetBitsLeaderboard); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetBitsLeaderboard); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetBitsLeaderboard) \
	NO_API virtual ~UTclTwitch_GetBitsLeaderboard();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_367_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetBitsLeaderboard;

// ********** End Class UTclTwitch_GetBitsLeaderboard **********************************************

// ********** Begin Class UTclTwitch_GetCheermotes *************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetCheermotes);


struct Z_Construct_UClass_UTclTwitch_GetCheermotes_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetCheermotes_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCheermotes(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetCheermotes_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetCheermotes_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetCheermotes, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetCheermotes_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetCheermotes)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCheermotes(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetCheermotes(UTclTwitch_GetCheermotes&&) = delete; \
	UTclTwitch_GetCheermotes(const UTclTwitch_GetCheermotes&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCheermotes); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCheermotes); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCheermotes) \
	NO_API virtual ~UTclTwitch_GetCheermotes();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_395_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetCheermotes;

// ********** End Class UTclTwitch_GetCheermotes ***************************************************

// ********** Begin Class UTclTwitch_GetCustomPowerUp **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetCustomPowerUp);


struct Z_Construct_UClass_UTclTwitch_GetCustomPowerUp_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetCustomPowerUp_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCustomPowerUp(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetCustomPowerUp_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetCustomPowerUp_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetCustomPowerUp, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetCustomPowerUp_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetCustomPowerUp)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCustomPowerUp(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetCustomPowerUp(UTclTwitch_GetCustomPowerUp&&) = delete; \
	UTclTwitch_GetCustomPowerUp(const UTclTwitch_GetCustomPowerUp&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCustomPowerUp); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCustomPowerUp); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCustomPowerUp) \
	NO_API virtual ~UTclTwitch_GetCustomPowerUp();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_421_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetCustomPowerUp;

// ********** End Class UTclTwitch_GetCustomPowerUp ************************************************

// ********** Begin Class UTclTwitch_GetChannelInformation *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetChannelInformation);


struct Z_Construct_UClass_UTclTwitch_GetChannelInformation_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetChannelInformation_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelInformation(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetChannelInformation_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetChannelInformation_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetChannelInformation, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetChannelInformation_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelInformation)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelInformation(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetChannelInformation(UTclTwitch_GetChannelInformation&&) = delete; \
	UTclTwitch_GetChannelInformation(const UTclTwitch_GetChannelInformation&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelInformation); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelInformation); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelInformation) \
	NO_API virtual ~UTclTwitch_GetChannelInformation();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_449_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetChannelInformation;

// ********** End Class UTclTwitch_GetChannelInformation *******************************************

// ********** Begin Class UTclTwitch_ModifyChannelInformation **************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execModifyChannelInformation);


struct Z_Construct_UClass_UTclTwitch_ModifyChannelInformation_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_ModifyChannelInformation_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_ModifyChannelInformation(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_ModifyChannelInformation_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_ModifyChannelInformation_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_ModifyChannelInformation, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_ModifyChannelInformation_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_ModifyChannelInformation)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_ModifyChannelInformation(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_ModifyChannelInformation(UTclTwitch_ModifyChannelInformation&&) = delete; \
	UTclTwitch_ModifyChannelInformation(const UTclTwitch_ModifyChannelInformation&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_ModifyChannelInformation); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_ModifyChannelInformation); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_ModifyChannelInformation) \
	NO_API virtual ~UTclTwitch_ModifyChannelInformation();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_475_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_ModifyChannelInformation;

// ********** End Class UTclTwitch_ModifyChannelInformation ****************************************

// ********** Begin Class UTclTwitch_GetChannelEditors *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetChannelEditors);


struct Z_Construct_UClass_UTclTwitch_GetChannelEditors_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetChannelEditors_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelEditors(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetChannelEditors_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetChannelEditors_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetChannelEditors, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetChannelEditors_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelEditors)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelEditors(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetChannelEditors(UTclTwitch_GetChannelEditors&&) = delete; \
	UTclTwitch_GetChannelEditors(const UTclTwitch_GetChannelEditors&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelEditors); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelEditors); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelEditors) \
	NO_API virtual ~UTclTwitch_GetChannelEditors();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_503_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetChannelEditors;

// ********** End Class UTclTwitch_GetChannelEditors ***********************************************

// ********** Begin Class UTclTwitch_GetFollowedChannels *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetFollowedChannels);


struct Z_Construct_UClass_UTclTwitch_GetFollowedChannels_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetFollowedChannels_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetFollowedChannels(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetFollowedChannels_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetFollowedChannels_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetFollowedChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetFollowedChannels_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetFollowedChannels)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetFollowedChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetFollowedChannels(UTclTwitch_GetFollowedChannels&&) = delete; \
	UTclTwitch_GetFollowedChannels(const UTclTwitch_GetFollowedChannels&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetFollowedChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetFollowedChannels); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetFollowedChannels) \
	NO_API virtual ~UTclTwitch_GetFollowedChannels();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_530_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetFollowedChannels;

// ********** End Class UTclTwitch_GetFollowedChannels *********************************************

// ********** Begin Class UTclTwitch_GetChannelFollowers *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetChannelFollowers);


struct Z_Construct_UClass_UTclTwitch_GetChannelFollowers_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetChannelFollowers_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelFollowers(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetChannelFollowers_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetChannelFollowers_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetChannelFollowers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetChannelFollowers_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelFollowers)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelFollowers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetChannelFollowers(UTclTwitch_GetChannelFollowers&&) = delete; \
	UTclTwitch_GetChannelFollowers(const UTclTwitch_GetChannelFollowers&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelFollowers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelFollowers); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelFollowers) \
	NO_API virtual ~UTclTwitch_GetChannelFollowers();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_558_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetChannelFollowers;

// ********** End Class UTclTwitch_GetChannelFollowers *********************************************

// ********** Begin Class UTclTwitch_CreateCustomRewards *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCreateCustomRewards);


struct Z_Construct_UClass_UTclTwitch_CreateCustomRewards_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_CreateCustomRewards_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateCustomRewards(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_CreateCustomRewards_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_CreateCustomRewards_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_CreateCustomRewards, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_CreateCustomRewards_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_CreateCustomRewards)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateCustomRewards(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_CreateCustomRewards(UTclTwitch_CreateCustomRewards&&) = delete; \
	UTclTwitch_CreateCustomRewards(const UTclTwitch_CreateCustomRewards&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateCustomRewards); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateCustomRewards); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateCustomRewards) \
	NO_API virtual ~UTclTwitch_CreateCustomRewards();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_586_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_CreateCustomRewards;

// ********** End Class UTclTwitch_CreateCustomRewards *********************************************

// ********** Begin Class UTclTwitch_DeleteCustomReward ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDeleteCustomReward);


struct Z_Construct_UClass_UTclTwitch_DeleteCustomReward_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_DeleteCustomReward_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteCustomReward(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_DeleteCustomReward_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_DeleteCustomReward_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_DeleteCustomReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_DeleteCustomReward_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteCustomReward)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteCustomReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_DeleteCustomReward(UTclTwitch_DeleteCustomReward&&) = delete; \
	UTclTwitch_DeleteCustomReward(const UTclTwitch_DeleteCustomReward&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteCustomReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteCustomReward); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteCustomReward) \
	NO_API virtual ~UTclTwitch_DeleteCustomReward();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_614_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_DeleteCustomReward;

// ********** End Class UTclTwitch_DeleteCustomReward **********************************************

// ********** Begin Class UTclTwitch_GetCustomReward ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetCustomReward);


struct Z_Construct_UClass_UTclTwitch_GetCustomReward_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetCustomReward_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCustomReward(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetCustomReward_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetCustomReward_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetCustomReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetCustomReward_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetCustomReward)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCustomReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetCustomReward(UTclTwitch_GetCustomReward&&) = delete; \
	UTclTwitch_GetCustomReward(const UTclTwitch_GetCustomReward&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCustomReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCustomReward); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCustomReward) \
	NO_API virtual ~UTclTwitch_GetCustomReward();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_642_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetCustomReward;

// ********** End Class UTclTwitch_GetCustomReward *************************************************

// ********** Begin Class UTclTwitch_GetCustomRewardRedemption *************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetCustomRewardRedemption);


struct Z_Construct_UClass_UTclTwitch_GetCustomRewardRedemption_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetCustomRewardRedemption_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCustomRewardRedemption(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetCustomRewardRedemption_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetCustomRewardRedemption_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetCustomRewardRedemption, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetCustomRewardRedemption_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetCustomRewardRedemption)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCustomRewardRedemption(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetCustomRewardRedemption(UTclTwitch_GetCustomRewardRedemption&&) = delete; \
	UTclTwitch_GetCustomRewardRedemption(const UTclTwitch_GetCustomRewardRedemption&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCustomRewardRedemption); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCustomRewardRedemption); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCustomRewardRedemption) \
	NO_API virtual ~UTclTwitch_GetCustomRewardRedemption();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_670_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetCustomRewardRedemption;

// ********** End Class UTclTwitch_GetCustomRewardRedemption ***************************************

// ********** Begin Class UTclTwitch_UpdateCustomReward ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateCustomReward);


struct Z_Construct_UClass_UTclTwitch_UpdateCustomReward_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_UpdateCustomReward_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateCustomReward(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_UpdateCustomReward_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_UpdateCustomReward_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_UpdateCustomReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_UpdateCustomReward_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateCustomReward)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateCustomReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_UpdateCustomReward(UTclTwitch_UpdateCustomReward&&) = delete; \
	UTclTwitch_UpdateCustomReward(const UTclTwitch_UpdateCustomReward&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateCustomReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateCustomReward); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateCustomReward) \
	NO_API virtual ~UTclTwitch_UpdateCustomReward();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_698_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_UpdateCustomReward;

// ********** End Class UTclTwitch_UpdateCustomReward **********************************************

// ********** Begin Class UTclTwitch_UpdateRedemptionStatus ****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateRedemptionStatus);


struct Z_Construct_UClass_UTclTwitch_UpdateRedemptionStatus_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_UpdateRedemptionStatus_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateRedemptionStatus(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_UpdateRedemptionStatus_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_UpdateRedemptionStatus_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_UpdateRedemptionStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_UpdateRedemptionStatus_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateRedemptionStatus)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateRedemptionStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_UpdateRedemptionStatus(UTclTwitch_UpdateRedemptionStatus&&) = delete; \
	UTclTwitch_UpdateRedemptionStatus(const UTclTwitch_UpdateRedemptionStatus&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateRedemptionStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateRedemptionStatus); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateRedemptionStatus) \
	NO_API virtual ~UTclTwitch_UpdateRedemptionStatus();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_726_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_UpdateRedemptionStatus;

// ********** End Class UTclTwitch_UpdateRedemptionStatus ******************************************

// ********** Begin Class UTclTwitch_GetCharityCampaign ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetCharityCampaign);


struct Z_Construct_UClass_UTclTwitch_GetCharityCampaign_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetCharityCampaign_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCharityCampaign(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetCharityCampaign_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetCharityCampaign_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetCharityCampaign, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetCharityCampaign_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetCharityCampaign)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCharityCampaign(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetCharityCampaign(UTclTwitch_GetCharityCampaign&&) = delete; \
	UTclTwitch_GetCharityCampaign(const UTclTwitch_GetCharityCampaign&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCharityCampaign); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCharityCampaign); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCharityCampaign) \
	NO_API virtual ~UTclTwitch_GetCharityCampaign();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_754_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetCharityCampaign;

// ********** End Class UTclTwitch_GetCharityCampaign **********************************************

// ********** Begin Class UTclTwitch_GetCharityCampaignDonations ***********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetCharityCampaignDonations);


struct Z_Construct_UClass_UTclTwitch_GetCharityCampaignDonations_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetCharityCampaignDonations_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCharityCampaignDonations(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetCharityCampaignDonations_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetCharityCampaignDonations_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetCharityCampaignDonations, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetCharityCampaignDonations_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetCharityCampaignDonations)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCharityCampaignDonations(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetCharityCampaignDonations(UTclTwitch_GetCharityCampaignDonations&&) = delete; \
	UTclTwitch_GetCharityCampaignDonations(const UTclTwitch_GetCharityCampaignDonations&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCharityCampaignDonations); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCharityCampaignDonations); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCharityCampaignDonations) \
	NO_API virtual ~UTclTwitch_GetCharityCampaignDonations();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_781_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetCharityCampaignDonations;

// ********** End Class UTclTwitch_GetCharityCampaignDonations *************************************

// ********** Begin Class UTclTwitch_GetChatters ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetChatters);


struct Z_Construct_UClass_UTclTwitch_GetChatters_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetChatters_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChatters(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetChatters_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetChatters_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetChatters, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetChatters_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetChatters)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChatters(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetChatters(UTclTwitch_GetChatters&&) = delete; \
	UTclTwitch_GetChatters(const UTclTwitch_GetChatters&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChatters); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChatters); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChatters) \
	NO_API virtual ~UTclTwitch_GetChatters();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_809_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetChatters;

// ********** End Class UTclTwitch_GetChatters *****************************************************

// ********** Begin Class UTclTwitch_GetChannelEmotes **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetChannelEmotes);


struct Z_Construct_UClass_UTclTwitch_GetChannelEmotes_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetChannelEmotes_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelEmotes(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetChannelEmotes_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetChannelEmotes_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetChannelEmotes, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetChannelEmotes_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelEmotes)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelEmotes(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetChannelEmotes(UTclTwitch_GetChannelEmotes&&) = delete; \
	UTclTwitch_GetChannelEmotes(const UTclTwitch_GetChannelEmotes&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelEmotes); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelEmotes); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelEmotes) \
	NO_API virtual ~UTclTwitch_GetChannelEmotes();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_837_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetChannelEmotes;

// ********** End Class UTclTwitch_GetChannelEmotes ************************************************

// ********** Begin Class UTclTwitch_GetGlobalEmotes ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetGlobalEmotes);


struct Z_Construct_UClass_UTclTwitch_GetGlobalEmotes_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetGlobalEmotes_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetGlobalEmotes(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetGlobalEmotes_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetGlobalEmotes_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetGlobalEmotes, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetGlobalEmotes_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetGlobalEmotes)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetGlobalEmotes(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetGlobalEmotes(UTclTwitch_GetGlobalEmotes&&) = delete; \
	UTclTwitch_GetGlobalEmotes(const UTclTwitch_GetGlobalEmotes&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetGlobalEmotes); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetGlobalEmotes); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetGlobalEmotes) \
	NO_API virtual ~UTclTwitch_GetGlobalEmotes();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_863_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetGlobalEmotes;

// ********** End Class UTclTwitch_GetGlobalEmotes *************************************************

// ********** Begin Class UTclTwitch_GetEmoteSets **************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetEmoteSets);


struct Z_Construct_UClass_UTclTwitch_GetEmoteSets_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetEmoteSets_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetEmoteSets(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetEmoteSets_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetEmoteSets_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetEmoteSets, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetEmoteSets_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetEmoteSets)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetEmoteSets(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetEmoteSets(UTclTwitch_GetEmoteSets&&) = delete; \
	UTclTwitch_GetEmoteSets(const UTclTwitch_GetEmoteSets&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetEmoteSets); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetEmoteSets); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetEmoteSets) \
	NO_API virtual ~UTclTwitch_GetEmoteSets();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_888_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetEmoteSets;

// ********** End Class UTclTwitch_GetEmoteSets ****************************************************

// ********** Begin Class UTclTwitch_GetChannelChatBadges ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetChannelChatBadges);


struct Z_Construct_UClass_UTclTwitch_GetChannelChatBadges_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetChannelChatBadges_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelChatBadges(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetChannelChatBadges_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetChannelChatBadges_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetChannelChatBadges, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetChannelChatBadges_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelChatBadges)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelChatBadges(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetChannelChatBadges(UTclTwitch_GetChannelChatBadges&&) = delete; \
	UTclTwitch_GetChannelChatBadges(const UTclTwitch_GetChannelChatBadges&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelChatBadges); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelChatBadges); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelChatBadges) \
	NO_API virtual ~UTclTwitch_GetChannelChatBadges();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_914_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetChannelChatBadges;

// ********** End Class UTclTwitch_GetChannelChatBadges ********************************************

// ********** Begin Class UTclTwitch_GetGlobalChatBadges *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetGlobalChatBadges);


struct Z_Construct_UClass_UTclTwitch_GetGlobalChatBadges_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetGlobalChatBadges_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetGlobalChatBadges(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetGlobalChatBadges_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetGlobalChatBadges_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetGlobalChatBadges, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetGlobalChatBadges_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetGlobalChatBadges)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetGlobalChatBadges(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetGlobalChatBadges(UTclTwitch_GetGlobalChatBadges&&) = delete; \
	UTclTwitch_GetGlobalChatBadges(const UTclTwitch_GetGlobalChatBadges&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetGlobalChatBadges); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetGlobalChatBadges); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetGlobalChatBadges) \
	NO_API virtual ~UTclTwitch_GetGlobalChatBadges();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_940_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetGlobalChatBadges;

// ********** End Class UTclTwitch_GetGlobalChatBadges *********************************************

// ********** Begin Class UTclTwitch_GetChatSettings ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetChatSettings);


struct Z_Construct_UClass_UTclTwitch_GetChatSettings_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetChatSettings_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChatSettings(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetChatSettings_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetChatSettings_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetChatSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetChatSettings_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetChatSettings)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChatSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetChatSettings(UTclTwitch_GetChatSettings&&) = delete; \
	UTclTwitch_GetChatSettings(const UTclTwitch_GetChatSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChatSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChatSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChatSettings) \
	NO_API virtual ~UTclTwitch_GetChatSettings();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_965_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetChatSettings;

// ********** End Class UTclTwitch_GetChatSettings *************************************************

// ********** Begin Class UTclTwitch_GetSharedChatSession ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetSharedChatSession);


struct Z_Construct_UClass_UTclTwitch_GetSharedChatSession_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetSharedChatSession_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetSharedChatSession(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetSharedChatSession_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetSharedChatSession_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetSharedChatSession, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetSharedChatSession_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetSharedChatSession)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetSharedChatSession(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetSharedChatSession(UTclTwitch_GetSharedChatSession&&) = delete; \
	UTclTwitch_GetSharedChatSession(const UTclTwitch_GetSharedChatSession&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetSharedChatSession); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetSharedChatSession); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetSharedChatSession) \
	NO_API virtual ~UTclTwitch_GetSharedChatSession();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_991_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetSharedChatSession;

// ********** End Class UTclTwitch_GetSharedChatSession ********************************************

// ********** Begin Class UTclTwitch_GetUserEmotes *************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetUserEmotes);


struct Z_Construct_UClass_UTclTwitch_GetUserEmotes_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetUserEmotes_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUserEmotes(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetUserEmotes_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetUserEmotes_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetUserEmotes, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetUserEmotes_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetUserEmotes)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUserEmotes(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetUserEmotes(UTclTwitch_GetUserEmotes&&) = delete; \
	UTclTwitch_GetUserEmotes(const UTclTwitch_GetUserEmotes&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUserEmotes); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUserEmotes); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUserEmotes) \
	NO_API virtual ~UTclTwitch_GetUserEmotes();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1017_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetUserEmotes;

// ********** End Class UTclTwitch_GetUserEmotes ***************************************************

// ********** Begin Class UTclTwitch_UpdateChatSettings ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateChatSettings);


struct Z_Construct_UClass_UTclTwitch_UpdateChatSettings_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_UpdateChatSettings_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateChatSettings(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_UpdateChatSettings_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_UpdateChatSettings_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_UpdateChatSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_UpdateChatSettings_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateChatSettings)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateChatSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_UpdateChatSettings(UTclTwitch_UpdateChatSettings&&) = delete; \
	UTclTwitch_UpdateChatSettings(const UTclTwitch_UpdateChatSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateChatSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateChatSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateChatSettings) \
	NO_API virtual ~UTclTwitch_UpdateChatSettings();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1045_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_UpdateChatSettings;

// ********** End Class UTclTwitch_UpdateChatSettings **********************************************

// ********** Begin Class UTclTwitch_SendChatAnnouncement ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSendChatAnnouncement);


struct Z_Construct_UClass_UTclTwitch_SendChatAnnouncement_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_SendChatAnnouncement_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_SendChatAnnouncement(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_SendChatAnnouncement_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_SendChatAnnouncement_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_SendChatAnnouncement, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_SendChatAnnouncement_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_SendChatAnnouncement)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SendChatAnnouncement(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_SendChatAnnouncement(UTclTwitch_SendChatAnnouncement&&) = delete; \
	UTclTwitch_SendChatAnnouncement(const UTclTwitch_SendChatAnnouncement&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SendChatAnnouncement); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SendChatAnnouncement); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SendChatAnnouncement) \
	NO_API virtual ~UTclTwitch_SendChatAnnouncement();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1073_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_SendChatAnnouncement;

// ********** End Class UTclTwitch_SendChatAnnouncement ********************************************

// ********** Begin Class UTclTwitch_SendShoutout **************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSendShoutout);


struct Z_Construct_UClass_UTclTwitch_SendShoutout_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_SendShoutout_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_SendShoutout(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_SendShoutout_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_SendShoutout_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_SendShoutout, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_SendShoutout_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_SendShoutout)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SendShoutout(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_SendShoutout(UTclTwitch_SendShoutout&&) = delete; \
	UTclTwitch_SendShoutout(const UTclTwitch_SendShoutout&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SendShoutout); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SendShoutout); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SendShoutout) \
	NO_API virtual ~UTclTwitch_SendShoutout();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1101_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_SendShoutout;

// ********** End Class UTclTwitch_SendShoutout ****************************************************

// ********** Begin Class UTclTwitch_GetPinnedChatMessage ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetPinnedChatMessage);


struct Z_Construct_UClass_UTclTwitch_GetPinnedChatMessage_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetPinnedChatMessage_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetPinnedChatMessage(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetPinnedChatMessage_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetPinnedChatMessage_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetPinnedChatMessage, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetPinnedChatMessage_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetPinnedChatMessage)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetPinnedChatMessage(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetPinnedChatMessage(UTclTwitch_GetPinnedChatMessage&&) = delete; \
	UTclTwitch_GetPinnedChatMessage(const UTclTwitch_GetPinnedChatMessage&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetPinnedChatMessage); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetPinnedChatMessage); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetPinnedChatMessage) \
	NO_API virtual ~UTclTwitch_GetPinnedChatMessage();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1129_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetPinnedChatMessage;

// ********** End Class UTclTwitch_GetPinnedChatMessage ********************************************

// ********** Begin Class UTclTwitch_PinChatMessage ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execPinChatMessage);


struct Z_Construct_UClass_UTclTwitch_PinChatMessage_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_PinChatMessage_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_PinChatMessage(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_PinChatMessage_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_PinChatMessage_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_PinChatMessage, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_PinChatMessage_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_PinChatMessage)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_PinChatMessage(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_PinChatMessage(UTclTwitch_PinChatMessage&&) = delete; \
	UTclTwitch_PinChatMessage(const UTclTwitch_PinChatMessage&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_PinChatMessage); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_PinChatMessage); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_PinChatMessage) \
	NO_API virtual ~UTclTwitch_PinChatMessage();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1157_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_PinChatMessage;

// ********** End Class UTclTwitch_PinChatMessage **************************************************

// ********** Begin Class UTclTwitch_UpdatePinnedChatMessage ***************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdatePinnedChatMessage);


struct Z_Construct_UClass_UTclTwitch_UpdatePinnedChatMessage_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_UpdatePinnedChatMessage_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdatePinnedChatMessage(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_UpdatePinnedChatMessage_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_UpdatePinnedChatMessage_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_UpdatePinnedChatMessage, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_UpdatePinnedChatMessage_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_UpdatePinnedChatMessage)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdatePinnedChatMessage(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_UpdatePinnedChatMessage(UTclTwitch_UpdatePinnedChatMessage&&) = delete; \
	UTclTwitch_UpdatePinnedChatMessage(const UTclTwitch_UpdatePinnedChatMessage&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdatePinnedChatMessage); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdatePinnedChatMessage); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdatePinnedChatMessage) \
	NO_API virtual ~UTclTwitch_UpdatePinnedChatMessage();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1185_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_UpdatePinnedChatMessage;

// ********** End Class UTclTwitch_UpdatePinnedChatMessage *****************************************

// ********** Begin Class UTclTwitch_UnpinChatMessage **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUnpinChatMessage);


struct Z_Construct_UClass_UTclTwitch_UnpinChatMessage_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_UnpinChatMessage_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UnpinChatMessage(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_UnpinChatMessage_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_UnpinChatMessage_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_UnpinChatMessage, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_UnpinChatMessage_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_UnpinChatMessage)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UnpinChatMessage(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_UnpinChatMessage(UTclTwitch_UnpinChatMessage&&) = delete; \
	UTclTwitch_UnpinChatMessage(const UTclTwitch_UnpinChatMessage&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UnpinChatMessage); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UnpinChatMessage); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UnpinChatMessage) \
	NO_API virtual ~UTclTwitch_UnpinChatMessage();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1213_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_UnpinChatMessage;

// ********** End Class UTclTwitch_UnpinChatMessage ************************************************

// ********** Begin Class UTclTwitch_GetUserChatColor **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetUserChatColor);


struct Z_Construct_UClass_UTclTwitch_GetUserChatColor_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetUserChatColor_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUserChatColor(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetUserChatColor_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetUserChatColor_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetUserChatColor, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetUserChatColor_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetUserChatColor)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUserChatColor(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetUserChatColor(UTclTwitch_GetUserChatColor&&) = delete; \
	UTclTwitch_GetUserChatColor(const UTclTwitch_GetUserChatColor&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUserChatColor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUserChatColor); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUserChatColor) \
	NO_API virtual ~UTclTwitch_GetUserChatColor();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1241_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetUserChatColor;

// ********** End Class UTclTwitch_GetUserChatColor ************************************************

// ********** Begin Class UTclTwitch_UpdateUserChatColor *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateUserChatColor);


struct Z_Construct_UClass_UTclTwitch_UpdateUserChatColor_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_UpdateUserChatColor_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateUserChatColor(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_UpdateUserChatColor_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_UpdateUserChatColor_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_UpdateUserChatColor, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_UpdateUserChatColor_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateUserChatColor)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateUserChatColor(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_UpdateUserChatColor(UTclTwitch_UpdateUserChatColor&&) = delete; \
	UTclTwitch_UpdateUserChatColor(const UTclTwitch_UpdateUserChatColor&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateUserChatColor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateUserChatColor); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateUserChatColor) \
	NO_API virtual ~UTclTwitch_UpdateUserChatColor();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1267_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_UpdateUserChatColor;

// ********** End Class UTclTwitch_UpdateUserChatColor *********************************************

// ********** Begin Class UTclTwitch_CreateClip ****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCreateClip);


struct Z_Construct_UClass_UTclTwitch_CreateClip_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_CreateClip_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateClip(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_CreateClip_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_CreateClip_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_CreateClip, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_CreateClip_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_CreateClip)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateClip(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_CreateClip(UTclTwitch_CreateClip&&) = delete; \
	UTclTwitch_CreateClip(const UTclTwitch_CreateClip&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateClip); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateClip); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateClip) \
	NO_API virtual ~UTclTwitch_CreateClip();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1295_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_CreateClip;

// ********** End Class UTclTwitch_CreateClip ******************************************************

// ********** Begin Class UTclTwitch_CreateClipFromVod *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCreateClipFromVod);


struct Z_Construct_UClass_UTclTwitch_CreateClipFromVod_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_CreateClipFromVod_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateClipFromVod(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_CreateClipFromVod_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_CreateClipFromVod_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_CreateClipFromVod, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_CreateClipFromVod_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_CreateClipFromVod)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateClipFromVod(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_CreateClipFromVod(UTclTwitch_CreateClipFromVod&&) = delete; \
	UTclTwitch_CreateClipFromVod(const UTclTwitch_CreateClipFromVod&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateClipFromVod); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateClipFromVod); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateClipFromVod) \
	NO_API virtual ~UTclTwitch_CreateClipFromVod();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1323_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_CreateClipFromVod;

// ********** End Class UTclTwitch_CreateClipFromVod ***********************************************

// ********** Begin Class UTclTwitch_GetClips ******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetClips);


struct Z_Construct_UClass_UTclTwitch_GetClips_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetClips_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetClips(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetClips_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetClips_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetClips, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetClips_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetClips)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetClips(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetClips(UTclTwitch_GetClips&&) = delete; \
	UTclTwitch_GetClips(const UTclTwitch_GetClips&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetClips); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetClips); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetClips) \
	NO_API virtual ~UTclTwitch_GetClips();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1351_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetClips;

// ********** End Class UTclTwitch_GetClips ********************************************************

// ********** Begin Class UTclTwitch_GetClipsDownload **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetClipsDownload);


struct Z_Construct_UClass_UTclTwitch_GetClipsDownload_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetClipsDownload_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetClipsDownload(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetClipsDownload_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetClipsDownload_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetClipsDownload, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetClipsDownload_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetClipsDownload)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetClipsDownload(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetClipsDownload(UTclTwitch_GetClipsDownload&&) = delete; \
	UTclTwitch_GetClipsDownload(const UTclTwitch_GetClipsDownload&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetClipsDownload); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetClipsDownload); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetClipsDownload) \
	NO_API virtual ~UTclTwitch_GetClipsDownload();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1377_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetClipsDownload;

// ********** End Class UTclTwitch_GetClipsDownload ************************************************

// ********** Begin Class UTclTwitch_GetContentClassificationLabels ********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetContentClassificationLabels);


struct Z_Construct_UClass_UTclTwitch_GetContentClassificationLabels_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetContentClassificationLabels_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetContentClassificationLabels(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetContentClassificationLabels_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetContentClassificationLabels_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetContentClassificationLabels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetContentClassificationLabels_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetContentClassificationLabels)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetContentClassificationLabels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetContentClassificationLabels(UTclTwitch_GetContentClassificationLabels&&) = delete; \
	UTclTwitch_GetContentClassificationLabels(const UTclTwitch_GetContentClassificationLabels&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetContentClassificationLabels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetContentClassificationLabels); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetContentClassificationLabels) \
	NO_API virtual ~UTclTwitch_GetContentClassificationLabels();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1405_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetContentClassificationLabels;

// ********** End Class UTclTwitch_GetContentClassificationLabels **********************************

// ********** Begin Class UTclTwitch_GetExtensionLiveChannels **************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetExtensionLiveChannels);


struct Z_Construct_UClass_UTclTwitch_GetExtensionLiveChannels_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetExtensionLiveChannels_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetExtensionLiveChannels(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetExtensionLiveChannels_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetExtensionLiveChannels_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetExtensionLiveChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetExtensionLiveChannels_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetExtensionLiveChannels)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetExtensionLiveChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetExtensionLiveChannels(UTclTwitch_GetExtensionLiveChannels&&) = delete; \
	UTclTwitch_GetExtensionLiveChannels(const UTclTwitch_GetExtensionLiveChannels&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetExtensionLiveChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetExtensionLiveChannels); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetExtensionLiveChannels) \
	NO_API virtual ~UTclTwitch_GetExtensionLiveChannels();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1431_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetExtensionLiveChannels;

// ********** End Class UTclTwitch_GetExtensionLiveChannels ****************************************

// ********** Begin Class UTclTwitch_GetReleasedExtensions *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetReleasedExtensions);


struct Z_Construct_UClass_UTclTwitch_GetReleasedExtensions_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetReleasedExtensions_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetReleasedExtensions(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetReleasedExtensions_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetReleasedExtensions_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetReleasedExtensions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetReleasedExtensions_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetReleasedExtensions)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetReleasedExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetReleasedExtensions(UTclTwitch_GetReleasedExtensions&&) = delete; \
	UTclTwitch_GetReleasedExtensions(const UTclTwitch_GetReleasedExtensions&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetReleasedExtensions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetReleasedExtensions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetReleasedExtensions) \
	NO_API virtual ~UTclTwitch_GetReleasedExtensions();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1457_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetReleasedExtensions;

// ********** End Class UTclTwitch_GetReleasedExtensions *******************************************

// ********** Begin Class UTclTwitch_GetTopGames ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetTopGames);


struct Z_Construct_UClass_UTclTwitch_GetTopGames_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetTopGames_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetTopGames(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetTopGames_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetTopGames_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetTopGames, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetTopGames_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetTopGames)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetTopGames(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetTopGames(UTclTwitch_GetTopGames&&) = delete; \
	UTclTwitch_GetTopGames(const UTclTwitch_GetTopGames&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetTopGames); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetTopGames); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetTopGames) \
	NO_API virtual ~UTclTwitch_GetTopGames();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1483_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetTopGames;

// ********** End Class UTclTwitch_GetTopGames *****************************************************

// ********** Begin Class UTclTwitch_GetGames ******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetGames);


struct Z_Construct_UClass_UTclTwitch_GetGames_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetGames_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetGames(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetGames_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetGames_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetGames, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetGames_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetGames)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetGames(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetGames(UTclTwitch_GetGames&&) = delete; \
	UTclTwitch_GetGames(const UTclTwitch_GetGames&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetGames); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetGames); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetGames) \
	NO_API virtual ~UTclTwitch_GetGames();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1509_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetGames;

// ********** End Class UTclTwitch_GetGames ********************************************************

// ********** Begin Class UTclTwitch_GetCreatorGoals ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetCreatorGoals);


struct Z_Construct_UClass_UTclTwitch_GetCreatorGoals_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetCreatorGoals_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCreatorGoals(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetCreatorGoals_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetCreatorGoals_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetCreatorGoals, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetCreatorGoals_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetCreatorGoals)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCreatorGoals(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetCreatorGoals(UTclTwitch_GetCreatorGoals&&) = delete; \
	UTclTwitch_GetCreatorGoals(const UTclTwitch_GetCreatorGoals&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCreatorGoals); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCreatorGoals); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCreatorGoals) \
	NO_API virtual ~UTclTwitch_GetCreatorGoals();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1535_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetCreatorGoals;

// ********** End Class UTclTwitch_GetCreatorGoals *************************************************

// ********** Begin Class UTclTwitch_GetChannelGuestStarSettings ***********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetChannelGuestStarSettings);


struct Z_Construct_UClass_UTclTwitch_GetChannelGuestStarSettings_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetChannelGuestStarSettings_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelGuestStarSettings(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetChannelGuestStarSettings_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetChannelGuestStarSettings_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetChannelGuestStarSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetChannelGuestStarSettings_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelGuestStarSettings)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelGuestStarSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetChannelGuestStarSettings(UTclTwitch_GetChannelGuestStarSettings&&) = delete; \
	UTclTwitch_GetChannelGuestStarSettings(const UTclTwitch_GetChannelGuestStarSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelGuestStarSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelGuestStarSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelGuestStarSettings) \
	NO_API virtual ~UTclTwitch_GetChannelGuestStarSettings();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1562_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetChannelGuestStarSettings;

// ********** End Class UTclTwitch_GetChannelGuestStarSettings *************************************

// ********** Begin Class UTclTwitch_UpdateChannelGuestStarSettings ********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateChannelGuestStarSettings);


struct Z_Construct_UClass_UTclTwitch_UpdateChannelGuestStarSettings_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_UpdateChannelGuestStarSettings_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateChannelGuestStarSettings(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_UpdateChannelGuestStarSettings_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_UpdateChannelGuestStarSettings_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_UpdateChannelGuestStarSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_UpdateChannelGuestStarSettings_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateChannelGuestStarSettings)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateChannelGuestStarSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_UpdateChannelGuestStarSettings(UTclTwitch_UpdateChannelGuestStarSettings&&) = delete; \
	UTclTwitch_UpdateChannelGuestStarSettings(const UTclTwitch_UpdateChannelGuestStarSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateChannelGuestStarSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateChannelGuestStarSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateChannelGuestStarSettings) \
	NO_API virtual ~UTclTwitch_UpdateChannelGuestStarSettings();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1590_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_UpdateChannelGuestStarSettings;

// ********** End Class UTclTwitch_UpdateChannelGuestStarSettings **********************************

// ********** Begin Class UTclTwitch_GetGuestStarSession *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetGuestStarSession);


struct Z_Construct_UClass_UTclTwitch_GetGuestStarSession_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetGuestStarSession_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetGuestStarSession(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetGuestStarSession_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetGuestStarSession_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetGuestStarSession, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetGuestStarSession_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetGuestStarSession)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetGuestStarSession(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetGuestStarSession(UTclTwitch_GetGuestStarSession&&) = delete; \
	UTclTwitch_GetGuestStarSession(const UTclTwitch_GetGuestStarSession&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetGuestStarSession); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetGuestStarSession); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetGuestStarSession) \
	NO_API virtual ~UTclTwitch_GetGuestStarSession();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1618_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetGuestStarSession;

// ********** End Class UTclTwitch_GetGuestStarSession *********************************************

// ********** Begin Class UTclTwitch_CreateGuestStarSession ****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCreateGuestStarSession);


struct Z_Construct_UClass_UTclTwitch_CreateGuestStarSession_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_CreateGuestStarSession_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateGuestStarSession(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_CreateGuestStarSession_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_CreateGuestStarSession_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_CreateGuestStarSession, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_CreateGuestStarSession_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_CreateGuestStarSession)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateGuestStarSession(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_CreateGuestStarSession(UTclTwitch_CreateGuestStarSession&&) = delete; \
	UTclTwitch_CreateGuestStarSession(const UTclTwitch_CreateGuestStarSession&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateGuestStarSession); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateGuestStarSession); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateGuestStarSession) \
	NO_API virtual ~UTclTwitch_CreateGuestStarSession();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1646_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_CreateGuestStarSession;

// ********** End Class UTclTwitch_CreateGuestStarSession ******************************************

// ********** Begin Class UTclTwitch_EndGuestStarSession *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execEndGuestStarSession);


struct Z_Construct_UClass_UTclTwitch_EndGuestStarSession_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_EndGuestStarSession_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_EndGuestStarSession(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_EndGuestStarSession_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_EndGuestStarSession_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_EndGuestStarSession, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_EndGuestStarSession_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_EndGuestStarSession)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_EndGuestStarSession(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_EndGuestStarSession(UTclTwitch_EndGuestStarSession&&) = delete; \
	UTclTwitch_EndGuestStarSession(const UTclTwitch_EndGuestStarSession&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_EndGuestStarSession); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_EndGuestStarSession); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_EndGuestStarSession) \
	NO_API virtual ~UTclTwitch_EndGuestStarSession();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1673_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_EndGuestStarSession;

// ********** End Class UTclTwitch_EndGuestStarSession *********************************************

// ********** Begin Class UTclTwitch_GetGuestStarInvites *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetGuestStarInvites);


struct Z_Construct_UClass_UTclTwitch_GetGuestStarInvites_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetGuestStarInvites_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetGuestStarInvites(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetGuestStarInvites_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetGuestStarInvites_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetGuestStarInvites, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetGuestStarInvites_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetGuestStarInvites)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetGuestStarInvites(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetGuestStarInvites(UTclTwitch_GetGuestStarInvites&&) = delete; \
	UTclTwitch_GetGuestStarInvites(const UTclTwitch_GetGuestStarInvites&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetGuestStarInvites); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetGuestStarInvites); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetGuestStarInvites) \
	NO_API virtual ~UTclTwitch_GetGuestStarInvites();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1701_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetGuestStarInvites;

// ********** End Class UTclTwitch_GetGuestStarInvites *********************************************

// ********** Begin Class UTclTwitch_SendGuestStarInvite *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSendGuestStarInvite);


struct Z_Construct_UClass_UTclTwitch_SendGuestStarInvite_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_SendGuestStarInvite_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_SendGuestStarInvite(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_SendGuestStarInvite_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_SendGuestStarInvite_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_SendGuestStarInvite, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_SendGuestStarInvite_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_SendGuestStarInvite)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SendGuestStarInvite(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_SendGuestStarInvite(UTclTwitch_SendGuestStarInvite&&) = delete; \
	UTclTwitch_SendGuestStarInvite(const UTclTwitch_SendGuestStarInvite&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SendGuestStarInvite); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SendGuestStarInvite); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SendGuestStarInvite) \
	NO_API virtual ~UTclTwitch_SendGuestStarInvite();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1729_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_SendGuestStarInvite;

// ********** End Class UTclTwitch_SendGuestStarInvite *********************************************

// ********** Begin Class UTclTwitch_DeleteGuestStarInvite *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDeleteGuestStarInvite);


struct Z_Construct_UClass_UTclTwitch_DeleteGuestStarInvite_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_DeleteGuestStarInvite_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteGuestStarInvite(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_DeleteGuestStarInvite_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_DeleteGuestStarInvite_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_DeleteGuestStarInvite, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_DeleteGuestStarInvite_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteGuestStarInvite)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteGuestStarInvite(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_DeleteGuestStarInvite(UTclTwitch_DeleteGuestStarInvite&&) = delete; \
	UTclTwitch_DeleteGuestStarInvite(const UTclTwitch_DeleteGuestStarInvite&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteGuestStarInvite); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteGuestStarInvite); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteGuestStarInvite) \
	NO_API virtual ~UTclTwitch_DeleteGuestStarInvite();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1757_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_DeleteGuestStarInvite;

// ********** End Class UTclTwitch_DeleteGuestStarInvite *******************************************

// ********** Begin Class UTclTwitch_AssignGuestStarSlot *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execAssignGuestStarSlot);


struct Z_Construct_UClass_UTclTwitch_AssignGuestStarSlot_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_AssignGuestStarSlot_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_AssignGuestStarSlot(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_AssignGuestStarSlot_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_AssignGuestStarSlot_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_AssignGuestStarSlot, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_AssignGuestStarSlot_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_AssignGuestStarSlot)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_AssignGuestStarSlot(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_AssignGuestStarSlot(UTclTwitch_AssignGuestStarSlot&&) = delete; \
	UTclTwitch_AssignGuestStarSlot(const UTclTwitch_AssignGuestStarSlot&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_AssignGuestStarSlot); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_AssignGuestStarSlot); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_AssignGuestStarSlot) \
	NO_API virtual ~UTclTwitch_AssignGuestStarSlot();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1785_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_AssignGuestStarSlot;

// ********** End Class UTclTwitch_AssignGuestStarSlot *********************************************

// ********** Begin Class UTclTwitch_UpdateGuestStarSlot *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateGuestStarSlot);


struct Z_Construct_UClass_UTclTwitch_UpdateGuestStarSlot_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_UpdateGuestStarSlot_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateGuestStarSlot(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_UpdateGuestStarSlot_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_UpdateGuestStarSlot_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_UpdateGuestStarSlot, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_UpdateGuestStarSlot_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateGuestStarSlot)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateGuestStarSlot(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_UpdateGuestStarSlot(UTclTwitch_UpdateGuestStarSlot&&) = delete; \
	UTclTwitch_UpdateGuestStarSlot(const UTclTwitch_UpdateGuestStarSlot&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateGuestStarSlot); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateGuestStarSlot); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateGuestStarSlot) \
	NO_API virtual ~UTclTwitch_UpdateGuestStarSlot();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1813_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_UpdateGuestStarSlot;

// ********** End Class UTclTwitch_UpdateGuestStarSlot *********************************************

// ********** Begin Class UTclTwitch_DeleteGuestStarSlot *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDeleteGuestStarSlot);


struct Z_Construct_UClass_UTclTwitch_DeleteGuestStarSlot_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_DeleteGuestStarSlot_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteGuestStarSlot(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_DeleteGuestStarSlot_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_DeleteGuestStarSlot_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_DeleteGuestStarSlot, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_DeleteGuestStarSlot_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteGuestStarSlot)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteGuestStarSlot(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_DeleteGuestStarSlot(UTclTwitch_DeleteGuestStarSlot&&) = delete; \
	UTclTwitch_DeleteGuestStarSlot(const UTclTwitch_DeleteGuestStarSlot&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteGuestStarSlot); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteGuestStarSlot); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteGuestStarSlot) \
	NO_API virtual ~UTclTwitch_DeleteGuestStarSlot();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1841_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_DeleteGuestStarSlot;

// ********** End Class UTclTwitch_DeleteGuestStarSlot *********************************************

// ********** Begin Class UTclTwitch_UpdateGuestStarSlotSettings ***********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateGuestStarSlotSettings);


struct Z_Construct_UClass_UTclTwitch_UpdateGuestStarSlotSettings_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_UpdateGuestStarSlotSettings_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateGuestStarSlotSettings(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_UpdateGuestStarSlotSettings_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_UpdateGuestStarSlotSettings_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_UpdateGuestStarSlotSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_UpdateGuestStarSlotSettings_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateGuestStarSlotSettings)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateGuestStarSlotSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_UpdateGuestStarSlotSettings(UTclTwitch_UpdateGuestStarSlotSettings&&) = delete; \
	UTclTwitch_UpdateGuestStarSlotSettings(const UTclTwitch_UpdateGuestStarSlotSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateGuestStarSlotSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateGuestStarSlotSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateGuestStarSlotSettings) \
	NO_API virtual ~UTclTwitch_UpdateGuestStarSlotSettings();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1869_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_UpdateGuestStarSlotSettings;

// ********** End Class UTclTwitch_UpdateGuestStarSlotSettings *************************************

// ********** Begin Class UTclTwitch_GetHypeTrainStatus ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetHypeTrainStatus);


struct Z_Construct_UClass_UTclTwitch_GetHypeTrainStatus_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetHypeTrainStatus_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetHypeTrainStatus(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetHypeTrainStatus_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetHypeTrainStatus_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetHypeTrainStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetHypeTrainStatus_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetHypeTrainStatus)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetHypeTrainStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetHypeTrainStatus(UTclTwitch_GetHypeTrainStatus&&) = delete; \
	UTclTwitch_GetHypeTrainStatus(const UTclTwitch_GetHypeTrainStatus&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetHypeTrainStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetHypeTrainStatus); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetHypeTrainStatus) \
	NO_API virtual ~UTclTwitch_GetHypeTrainStatus();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1897_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetHypeTrainStatus;

// ********** End Class UTclTwitch_GetHypeTrainStatus **********************************************

// ********** Begin Class UTclTwitch_CheckAutoModStatus ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCheckAutoModStatus);


struct Z_Construct_UClass_UTclTwitch_CheckAutoModStatus_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_CheckAutoModStatus_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CheckAutoModStatus(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_CheckAutoModStatus_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_CheckAutoModStatus_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_CheckAutoModStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_CheckAutoModStatus_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_CheckAutoModStatus)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CheckAutoModStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_CheckAutoModStatus(UTclTwitch_CheckAutoModStatus&&) = delete; \
	UTclTwitch_CheckAutoModStatus(const UTclTwitch_CheckAutoModStatus&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CheckAutoModStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CheckAutoModStatus); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CheckAutoModStatus) \
	NO_API virtual ~UTclTwitch_CheckAutoModStatus();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1924_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_CheckAutoModStatus;

// ********** End Class UTclTwitch_CheckAutoModStatus **********************************************

// ********** Begin Class UTclTwitch_ManageHeldAutoModMessages *************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execManageHeldAutoModMessages);


struct Z_Construct_UClass_UTclTwitch_ManageHeldAutoModMessages_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_ManageHeldAutoModMessages_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_ManageHeldAutoModMessages(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_ManageHeldAutoModMessages_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_ManageHeldAutoModMessages_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_ManageHeldAutoModMessages, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_ManageHeldAutoModMessages_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_ManageHeldAutoModMessages)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_ManageHeldAutoModMessages(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_ManageHeldAutoModMessages(UTclTwitch_ManageHeldAutoModMessages&&) = delete; \
	UTclTwitch_ManageHeldAutoModMessages(const UTclTwitch_ManageHeldAutoModMessages&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_ManageHeldAutoModMessages); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_ManageHeldAutoModMessages); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_ManageHeldAutoModMessages) \
	NO_API virtual ~UTclTwitch_ManageHeldAutoModMessages();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1952_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_ManageHeldAutoModMessages;

// ********** End Class UTclTwitch_ManageHeldAutoModMessages ***************************************

// ********** Begin Class UTclTwitch_GetAutoModSettings ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetAutoModSettings);


struct Z_Construct_UClass_UTclTwitch_GetAutoModSettings_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetAutoModSettings_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetAutoModSettings(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetAutoModSettings_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetAutoModSettings_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetAutoModSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetAutoModSettings_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetAutoModSettings)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetAutoModSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetAutoModSettings(UTclTwitch_GetAutoModSettings&&) = delete; \
	UTclTwitch_GetAutoModSettings(const UTclTwitch_GetAutoModSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetAutoModSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetAutoModSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetAutoModSettings) \
	NO_API virtual ~UTclTwitch_GetAutoModSettings();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1980_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetAutoModSettings;

// ********** End Class UTclTwitch_GetAutoModSettings **********************************************

// ********** Begin Class UTclTwitch_UpdateAutoModSettings *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateAutoModSettings);


struct Z_Construct_UClass_UTclTwitch_UpdateAutoModSettings_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_UpdateAutoModSettings_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateAutoModSettings(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_UpdateAutoModSettings_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_UpdateAutoModSettings_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_UpdateAutoModSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_UpdateAutoModSettings_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateAutoModSettings)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateAutoModSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_UpdateAutoModSettings(UTclTwitch_UpdateAutoModSettings&&) = delete; \
	UTclTwitch_UpdateAutoModSettings(const UTclTwitch_UpdateAutoModSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateAutoModSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateAutoModSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateAutoModSettings) \
	NO_API virtual ~UTclTwitch_UpdateAutoModSettings();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2008_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_UpdateAutoModSettings;

// ********** End Class UTclTwitch_UpdateAutoModSettings *******************************************

// ********** Begin Class UTclTwitch_GetBannedUsers ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetBannedUsers);


struct Z_Construct_UClass_UTclTwitch_GetBannedUsers_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetBannedUsers_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetBannedUsers(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetBannedUsers_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetBannedUsers_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetBannedUsers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetBannedUsers_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetBannedUsers)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetBannedUsers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetBannedUsers(UTclTwitch_GetBannedUsers&&) = delete; \
	UTclTwitch_GetBannedUsers(const UTclTwitch_GetBannedUsers&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetBannedUsers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetBannedUsers); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetBannedUsers) \
	NO_API virtual ~UTclTwitch_GetBannedUsers();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2036_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetBannedUsers;

// ********** End Class UTclTwitch_GetBannedUsers **************************************************

// ********** Begin Class UTclTwitch_BanUser *******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execBanUser);


struct Z_Construct_UClass_UTclTwitch_BanUser_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_BanUser_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_BanUser(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_BanUser_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_BanUser_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_BanUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_BanUser_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_BanUser)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_BanUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_BanUser(UTclTwitch_BanUser&&) = delete; \
	UTclTwitch_BanUser(const UTclTwitch_BanUser&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_BanUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_BanUser); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_BanUser) \
	NO_API virtual ~UTclTwitch_BanUser();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2064_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_BanUser;

// ********** End Class UTclTwitch_BanUser *********************************************************

// ********** Begin Class UTclTwitch_UnbanUser *****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUnbanUser);


struct Z_Construct_UClass_UTclTwitch_UnbanUser_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_UnbanUser_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UnbanUser(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_UnbanUser_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_UnbanUser_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_UnbanUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_UnbanUser_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_UnbanUser)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UnbanUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_UnbanUser(UTclTwitch_UnbanUser&&) = delete; \
	UTclTwitch_UnbanUser(const UTclTwitch_UnbanUser&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UnbanUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UnbanUser); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UnbanUser) \
	NO_API virtual ~UTclTwitch_UnbanUser();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2092_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_UnbanUser;

// ********** End Class UTclTwitch_UnbanUser *******************************************************

// ********** Begin Class UTclTwitch_GetUnbanRequests **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetUnbanRequests);


struct Z_Construct_UClass_UTclTwitch_GetUnbanRequests_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetUnbanRequests_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUnbanRequests(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetUnbanRequests_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetUnbanRequests_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetUnbanRequests, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetUnbanRequests_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetUnbanRequests)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUnbanRequests(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetUnbanRequests(UTclTwitch_GetUnbanRequests&&) = delete; \
	UTclTwitch_GetUnbanRequests(const UTclTwitch_GetUnbanRequests&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUnbanRequests); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUnbanRequests); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUnbanRequests) \
	NO_API virtual ~UTclTwitch_GetUnbanRequests();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2120_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetUnbanRequests;

// ********** End Class UTclTwitch_GetUnbanRequests ************************************************

// ********** Begin Class UTclTwitch_ResolveUnbanRequests ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execResolveUnbanRequests);


struct Z_Construct_UClass_UTclTwitch_ResolveUnbanRequests_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_ResolveUnbanRequests_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_ResolveUnbanRequests(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_ResolveUnbanRequests_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_ResolveUnbanRequests_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_ResolveUnbanRequests, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_ResolveUnbanRequests_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_ResolveUnbanRequests)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_ResolveUnbanRequests(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_ResolveUnbanRequests(UTclTwitch_ResolveUnbanRequests&&) = delete; \
	UTclTwitch_ResolveUnbanRequests(const UTclTwitch_ResolveUnbanRequests&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_ResolveUnbanRequests); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_ResolveUnbanRequests); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_ResolveUnbanRequests) \
	NO_API virtual ~UTclTwitch_ResolveUnbanRequests();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2148_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_ResolveUnbanRequests;

// ********** End Class UTclTwitch_ResolveUnbanRequests ********************************************

// ********** Begin Class UTclTwitch_GetBlockedTerms ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetBlockedTerms);


struct Z_Construct_UClass_UTclTwitch_GetBlockedTerms_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetBlockedTerms_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetBlockedTerms(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetBlockedTerms_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetBlockedTerms_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetBlockedTerms, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetBlockedTerms_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetBlockedTerms)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetBlockedTerms(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetBlockedTerms(UTclTwitch_GetBlockedTerms&&) = delete; \
	UTclTwitch_GetBlockedTerms(const UTclTwitch_GetBlockedTerms&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetBlockedTerms); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetBlockedTerms); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetBlockedTerms) \
	NO_API virtual ~UTclTwitch_GetBlockedTerms();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2176_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetBlockedTerms;

// ********** End Class UTclTwitch_GetBlockedTerms *************************************************

// ********** Begin Class UTclTwitch_AddBlockedTerm ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execAddBlockedTerm);


struct Z_Construct_UClass_UTclTwitch_AddBlockedTerm_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_AddBlockedTerm_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_AddBlockedTerm(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_AddBlockedTerm_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_AddBlockedTerm_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_AddBlockedTerm, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_AddBlockedTerm_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_AddBlockedTerm)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_AddBlockedTerm(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_AddBlockedTerm(UTclTwitch_AddBlockedTerm&&) = delete; \
	UTclTwitch_AddBlockedTerm(const UTclTwitch_AddBlockedTerm&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_AddBlockedTerm); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_AddBlockedTerm); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_AddBlockedTerm) \
	NO_API virtual ~UTclTwitch_AddBlockedTerm();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2204_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_AddBlockedTerm;

// ********** End Class UTclTwitch_AddBlockedTerm **************************************************

// ********** Begin Class UTclTwitch_RemoveBlockedTerm *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execRemoveBlockedTerm);


struct Z_Construct_UClass_UTclTwitch_RemoveBlockedTerm_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_RemoveBlockedTerm_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_RemoveBlockedTerm(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_RemoveBlockedTerm_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_RemoveBlockedTerm_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_RemoveBlockedTerm, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_RemoveBlockedTerm_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_RemoveBlockedTerm)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_RemoveBlockedTerm(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_RemoveBlockedTerm(UTclTwitch_RemoveBlockedTerm&&) = delete; \
	UTclTwitch_RemoveBlockedTerm(const UTclTwitch_RemoveBlockedTerm&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_RemoveBlockedTerm); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_RemoveBlockedTerm); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_RemoveBlockedTerm) \
	NO_API virtual ~UTclTwitch_RemoveBlockedTerm();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2232_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_RemoveBlockedTerm;

// ********** End Class UTclTwitch_RemoveBlockedTerm ***********************************************

// ********** Begin Class UTclTwitch_DeleteChatMessages ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDeleteChatMessages);


struct Z_Construct_UClass_UTclTwitch_DeleteChatMessages_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_DeleteChatMessages_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteChatMessages(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_DeleteChatMessages_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_DeleteChatMessages_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_DeleteChatMessages, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_DeleteChatMessages_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteChatMessages)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteChatMessages(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_DeleteChatMessages(UTclTwitch_DeleteChatMessages&&) = delete; \
	UTclTwitch_DeleteChatMessages(const UTclTwitch_DeleteChatMessages&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteChatMessages); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteChatMessages); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteChatMessages) \
	NO_API virtual ~UTclTwitch_DeleteChatMessages();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2260_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_DeleteChatMessages;

// ********** End Class UTclTwitch_DeleteChatMessages **********************************************

// ********** Begin Class UTclTwitch_GetModeratedChannels ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetModeratedChannels);


struct Z_Construct_UClass_UTclTwitch_GetModeratedChannels_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetModeratedChannels_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetModeratedChannels(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetModeratedChannels_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetModeratedChannels_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetModeratedChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetModeratedChannels_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetModeratedChannels)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetModeratedChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetModeratedChannels(UTclTwitch_GetModeratedChannels&&) = delete; \
	UTclTwitch_GetModeratedChannels(const UTclTwitch_GetModeratedChannels&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetModeratedChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetModeratedChannels); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetModeratedChannels) \
	NO_API virtual ~UTclTwitch_GetModeratedChannels();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2288_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetModeratedChannels;

// ********** End Class UTclTwitch_GetModeratedChannels ********************************************

// ********** Begin Class UTclTwitch_GetModerators *************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetModerators);


struct Z_Construct_UClass_UTclTwitch_GetModerators_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetModerators_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetModerators(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetModerators_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetModerators_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetModerators, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetModerators_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetModerators)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetModerators(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetModerators(UTclTwitch_GetModerators&&) = delete; \
	UTclTwitch_GetModerators(const UTclTwitch_GetModerators&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetModerators); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetModerators); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetModerators) \
	NO_API virtual ~UTclTwitch_GetModerators();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2316_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetModerators;

// ********** End Class UTclTwitch_GetModerators ***************************************************

// ********** Begin Class UTclTwitch_AddChannelModerator *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execAddChannelModerator);


struct Z_Construct_UClass_UTclTwitch_AddChannelModerator_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_AddChannelModerator_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_AddChannelModerator(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_AddChannelModerator_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_AddChannelModerator_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_AddChannelModerator, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_AddChannelModerator_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_AddChannelModerator)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_AddChannelModerator(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_AddChannelModerator(UTclTwitch_AddChannelModerator&&) = delete; \
	UTclTwitch_AddChannelModerator(const UTclTwitch_AddChannelModerator&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_AddChannelModerator); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_AddChannelModerator); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_AddChannelModerator) \
	NO_API virtual ~UTclTwitch_AddChannelModerator();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2344_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_AddChannelModerator;

// ********** End Class UTclTwitch_AddChannelModerator *********************************************

// ********** Begin Class UTclTwitch_RemoveChannelModerator ****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execRemoveChannelModerator);


struct Z_Construct_UClass_UTclTwitch_RemoveChannelModerator_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_RemoveChannelModerator_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_RemoveChannelModerator(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_RemoveChannelModerator_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_RemoveChannelModerator_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_RemoveChannelModerator, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_RemoveChannelModerator_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_RemoveChannelModerator)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_RemoveChannelModerator(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_RemoveChannelModerator(UTclTwitch_RemoveChannelModerator&&) = delete; \
	UTclTwitch_RemoveChannelModerator(const UTclTwitch_RemoveChannelModerator&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_RemoveChannelModerator); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_RemoveChannelModerator); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_RemoveChannelModerator) \
	NO_API virtual ~UTclTwitch_RemoveChannelModerator();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2372_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_RemoveChannelModerator;

// ********** End Class UTclTwitch_RemoveChannelModerator ******************************************

// ********** Begin Class UTclTwitch_GetVips *******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetVips);


struct Z_Construct_UClass_UTclTwitch_GetVips_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetVips_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetVips(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetVips_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetVips_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetVips, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetVips_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetVips)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetVips(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetVips(UTclTwitch_GetVips&&) = delete; \
	UTclTwitch_GetVips(const UTclTwitch_GetVips&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetVips); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetVips); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetVips) \
	NO_API virtual ~UTclTwitch_GetVips();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2400_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetVips;

// ********** End Class UTclTwitch_GetVips *********************************************************

// ********** Begin Class UTclTwitch_AddChannelVip *************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execAddChannelVip);


struct Z_Construct_UClass_UTclTwitch_AddChannelVip_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_AddChannelVip_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_AddChannelVip(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_AddChannelVip_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_AddChannelVip_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_AddChannelVip, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_AddChannelVip_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_AddChannelVip)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_AddChannelVip(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_AddChannelVip(UTclTwitch_AddChannelVip&&) = delete; \
	UTclTwitch_AddChannelVip(const UTclTwitch_AddChannelVip&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_AddChannelVip); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_AddChannelVip); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_AddChannelVip) \
	NO_API virtual ~UTclTwitch_AddChannelVip();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2428_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_AddChannelVip;

// ********** End Class UTclTwitch_AddChannelVip ***************************************************

// ********** Begin Class UTclTwitch_RemoveChannelVip **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execRemoveChannelVip);


struct Z_Construct_UClass_UTclTwitch_RemoveChannelVip_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_RemoveChannelVip_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_RemoveChannelVip(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_RemoveChannelVip_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_RemoveChannelVip_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_RemoveChannelVip, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_RemoveChannelVip_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_RemoveChannelVip)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_RemoveChannelVip(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_RemoveChannelVip(UTclTwitch_RemoveChannelVip&&) = delete; \
	UTclTwitch_RemoveChannelVip(const UTclTwitch_RemoveChannelVip&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_RemoveChannelVip); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_RemoveChannelVip); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_RemoveChannelVip) \
	NO_API virtual ~UTclTwitch_RemoveChannelVip();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2456_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_RemoveChannelVip;

// ********** End Class UTclTwitch_RemoveChannelVip ************************************************

// ********** Begin Class UTclTwitch_UpdateShieldModeStatus ****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateShieldModeStatus);


struct Z_Construct_UClass_UTclTwitch_UpdateShieldModeStatus_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_UpdateShieldModeStatus_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateShieldModeStatus(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_UpdateShieldModeStatus_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_UpdateShieldModeStatus_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_UpdateShieldModeStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_UpdateShieldModeStatus_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateShieldModeStatus)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateShieldModeStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_UpdateShieldModeStatus(UTclTwitch_UpdateShieldModeStatus&&) = delete; \
	UTclTwitch_UpdateShieldModeStatus(const UTclTwitch_UpdateShieldModeStatus&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateShieldModeStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateShieldModeStatus); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateShieldModeStatus) \
	NO_API virtual ~UTclTwitch_UpdateShieldModeStatus();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2484_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_UpdateShieldModeStatus;

// ********** End Class UTclTwitch_UpdateShieldModeStatus ******************************************

// ********** Begin Class UTclTwitch_GetShieldModeStatus *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetShieldModeStatus);


struct Z_Construct_UClass_UTclTwitch_GetShieldModeStatus_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetShieldModeStatus_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetShieldModeStatus(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetShieldModeStatus_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetShieldModeStatus_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetShieldModeStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetShieldModeStatus_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetShieldModeStatus)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetShieldModeStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetShieldModeStatus(UTclTwitch_GetShieldModeStatus&&) = delete; \
	UTclTwitch_GetShieldModeStatus(const UTclTwitch_GetShieldModeStatus&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetShieldModeStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetShieldModeStatus); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetShieldModeStatus) \
	NO_API virtual ~UTclTwitch_GetShieldModeStatus();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2512_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetShieldModeStatus;

// ********** End Class UTclTwitch_GetShieldModeStatus *********************************************

// ********** Begin Class UTclTwitch_WarnChatUser **************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execWarnChatUser);


struct Z_Construct_UClass_UTclTwitch_WarnChatUser_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_WarnChatUser_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_WarnChatUser(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_WarnChatUser_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_WarnChatUser_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_WarnChatUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_WarnChatUser_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_WarnChatUser)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_WarnChatUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_WarnChatUser(UTclTwitch_WarnChatUser&&) = delete; \
	UTclTwitch_WarnChatUser(const UTclTwitch_WarnChatUser&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_WarnChatUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_WarnChatUser); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_WarnChatUser) \
	NO_API virtual ~UTclTwitch_WarnChatUser();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2540_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_WarnChatUser;

// ********** End Class UTclTwitch_WarnChatUser ****************************************************

// ********** Begin Class UTclTwitch_AddSuspiciousStatusToChatUser *********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execAddSuspiciousStatusToChatUser);


struct Z_Construct_UClass_UTclTwitch_AddSuspiciousStatusToChatUser_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_AddSuspiciousStatusToChatUser_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_AddSuspiciousStatusToChatUser(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_AddSuspiciousStatusToChatUser_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_AddSuspiciousStatusToChatUser_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_AddSuspiciousStatusToChatUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_AddSuspiciousStatusToChatUser_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_AddSuspiciousStatusToChatUser)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_AddSuspiciousStatusToChatUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_AddSuspiciousStatusToChatUser(UTclTwitch_AddSuspiciousStatusToChatUser&&) = delete; \
	UTclTwitch_AddSuspiciousStatusToChatUser(const UTclTwitch_AddSuspiciousStatusToChatUser&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_AddSuspiciousStatusToChatUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_AddSuspiciousStatusToChatUser); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_AddSuspiciousStatusToChatUser) \
	NO_API virtual ~UTclTwitch_AddSuspiciousStatusToChatUser();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2568_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_AddSuspiciousStatusToChatUser;

// ********** End Class UTclTwitch_AddSuspiciousStatusToChatUser ***********************************

// ********** Begin Class UTclTwitch_RemoveSuspiciousStatusFromChatUser ****************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execRemoveSuspiciousStatusFromChatUser);


struct Z_Construct_UClass_UTclTwitch_RemoveSuspiciousStatusFromChatUser_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_RemoveSuspiciousStatusFromChatUser_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_RemoveSuspiciousStatusFromChatUser(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_RemoveSuspiciousStatusFromChatUser_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_RemoveSuspiciousStatusFromChatUser_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_RemoveSuspiciousStatusFromChatUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_RemoveSuspiciousStatusFromChatUser_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_RemoveSuspiciousStatusFromChatUser)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_RemoveSuspiciousStatusFromChatUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_RemoveSuspiciousStatusFromChatUser(UTclTwitch_RemoveSuspiciousStatusFromChatUser&&) = delete; \
	UTclTwitch_RemoveSuspiciousStatusFromChatUser(const UTclTwitch_RemoveSuspiciousStatusFromChatUser&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_RemoveSuspiciousStatusFromChatUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_RemoveSuspiciousStatusFromChatUser); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_RemoveSuspiciousStatusFromChatUser) \
	NO_API virtual ~UTclTwitch_RemoveSuspiciousStatusFromChatUser();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2596_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_RemoveSuspiciousStatusFromChatUser;

// ********** End Class UTclTwitch_RemoveSuspiciousStatusFromChatUser ******************************

// ********** Begin Class UTclTwitch_GetPolls ******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetPolls);


struct Z_Construct_UClass_UTclTwitch_GetPolls_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetPolls_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetPolls(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetPolls_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetPolls_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetPolls, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetPolls_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetPolls)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetPolls(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetPolls(UTclTwitch_GetPolls&&) = delete; \
	UTclTwitch_GetPolls(const UTclTwitch_GetPolls&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetPolls); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetPolls); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetPolls) \
	NO_API virtual ~UTclTwitch_GetPolls();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2624_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetPolls;

// ********** End Class UTclTwitch_GetPolls ********************************************************

// ********** Begin Class UTclTwitch_CreatePoll ****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCreatePoll);


struct Z_Construct_UClass_UTclTwitch_CreatePoll_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_CreatePoll_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreatePoll(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_CreatePoll_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_CreatePoll_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_CreatePoll, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_CreatePoll_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_CreatePoll)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreatePoll(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_CreatePoll(UTclTwitch_CreatePoll&&) = delete; \
	UTclTwitch_CreatePoll(const UTclTwitch_CreatePoll&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreatePoll); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreatePoll); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreatePoll) \
	NO_API virtual ~UTclTwitch_CreatePoll();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2652_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_CreatePoll;

// ********** End Class UTclTwitch_CreatePoll ******************************************************

// ********** Begin Class UTclTwitch_EndPoll *******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execEndPoll);


struct Z_Construct_UClass_UTclTwitch_EndPoll_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_EndPoll_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_EndPoll(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_EndPoll_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_EndPoll_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_EndPoll, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_EndPoll_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_EndPoll)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_EndPoll(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_EndPoll(UTclTwitch_EndPoll&&) = delete; \
	UTclTwitch_EndPoll(const UTclTwitch_EndPoll&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_EndPoll); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_EndPoll); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_EndPoll) \
	NO_API virtual ~UTclTwitch_EndPoll();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2680_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_EndPoll;

// ********** End Class UTclTwitch_EndPoll *********************************************************

// ********** Begin Class UTclTwitch_GetPredictions ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetPredictions);


struct Z_Construct_UClass_UTclTwitch_GetPredictions_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetPredictions_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetPredictions(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetPredictions_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetPredictions_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetPredictions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetPredictions_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetPredictions)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetPredictions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetPredictions(UTclTwitch_GetPredictions&&) = delete; \
	UTclTwitch_GetPredictions(const UTclTwitch_GetPredictions&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetPredictions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetPredictions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetPredictions) \
	NO_API virtual ~UTclTwitch_GetPredictions();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2708_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetPredictions;

// ********** End Class UTclTwitch_GetPredictions **************************************************

// ********** Begin Class UTclTwitch_CreatePrediction **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCreatePrediction);


struct Z_Construct_UClass_UTclTwitch_CreatePrediction_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_CreatePrediction_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreatePrediction(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_CreatePrediction_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_CreatePrediction_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_CreatePrediction, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_CreatePrediction_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_CreatePrediction)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreatePrediction(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_CreatePrediction(UTclTwitch_CreatePrediction&&) = delete; \
	UTclTwitch_CreatePrediction(const UTclTwitch_CreatePrediction&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreatePrediction); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreatePrediction); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreatePrediction) \
	NO_API virtual ~UTclTwitch_CreatePrediction();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2736_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_CreatePrediction;

// ********** End Class UTclTwitch_CreatePrediction ************************************************

// ********** Begin Class UTclTwitch_EndPrediction *************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execEndPrediction);


struct Z_Construct_UClass_UTclTwitch_EndPrediction_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_EndPrediction_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_EndPrediction(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_EndPrediction_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_EndPrediction_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_EndPrediction, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_EndPrediction_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_EndPrediction)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_EndPrediction(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_EndPrediction(UTclTwitch_EndPrediction&&) = delete; \
	UTclTwitch_EndPrediction(const UTclTwitch_EndPrediction&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_EndPrediction); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_EndPrediction); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_EndPrediction) \
	NO_API virtual ~UTclTwitch_EndPrediction();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2764_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_EndPrediction;

// ********** End Class UTclTwitch_EndPrediction ***************************************************

// ********** Begin Class UTclTwitch_StartRaid *****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execStartRaid);


struct Z_Construct_UClass_UTclTwitch_StartRaid_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_StartRaid_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_StartRaid(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_StartRaid_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_StartRaid_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_StartRaid, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_StartRaid_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_StartRaid)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_StartRaid(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_StartRaid(UTclTwitch_StartRaid&&) = delete; \
	UTclTwitch_StartRaid(const UTclTwitch_StartRaid&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_StartRaid); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_StartRaid); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_StartRaid) \
	NO_API virtual ~UTclTwitch_StartRaid();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2792_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_StartRaid;

// ********** End Class UTclTwitch_StartRaid *******************************************************

// ********** Begin Class UTclTwitch_CancelRaid ****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCancelRaid);


struct Z_Construct_UClass_UTclTwitch_CancelRaid_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_CancelRaid_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CancelRaid(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_CancelRaid_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_CancelRaid_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_CancelRaid, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_CancelRaid_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_CancelRaid)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CancelRaid(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_CancelRaid(UTclTwitch_CancelRaid&&) = delete; \
	UTclTwitch_CancelRaid(const UTclTwitch_CancelRaid&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CancelRaid); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CancelRaid); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CancelRaid) \
	NO_API virtual ~UTclTwitch_CancelRaid();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2820_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_CancelRaid;

// ********** End Class UTclTwitch_CancelRaid ******************************************************

// ********** Begin Class UTclTwitch_GetChannelStreamSchedule **************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetChannelStreamSchedule);


struct Z_Construct_UClass_UTclTwitch_GetChannelStreamSchedule_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetChannelStreamSchedule_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelStreamSchedule(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetChannelStreamSchedule_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetChannelStreamSchedule_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetChannelStreamSchedule, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetChannelStreamSchedule_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelStreamSchedule)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelStreamSchedule(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetChannelStreamSchedule(UTclTwitch_GetChannelStreamSchedule&&) = delete; \
	UTclTwitch_GetChannelStreamSchedule(const UTclTwitch_GetChannelStreamSchedule&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelStreamSchedule); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelStreamSchedule); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelStreamSchedule) \
	NO_API virtual ~UTclTwitch_GetChannelStreamSchedule();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2847_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetChannelStreamSchedule;

// ********** End Class UTclTwitch_GetChannelStreamSchedule ****************************************

// ********** Begin Class UTclTwitch_UpdateChannelStreamSchedule ***********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateChannelStreamSchedule);


struct Z_Construct_UClass_UTclTwitch_UpdateChannelStreamSchedule_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_UpdateChannelStreamSchedule_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateChannelStreamSchedule(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_UpdateChannelStreamSchedule_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_UpdateChannelStreamSchedule_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_UpdateChannelStreamSchedule, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_UpdateChannelStreamSchedule_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateChannelStreamSchedule)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateChannelStreamSchedule(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_UpdateChannelStreamSchedule(UTclTwitch_UpdateChannelStreamSchedule&&) = delete; \
	UTclTwitch_UpdateChannelStreamSchedule(const UTclTwitch_UpdateChannelStreamSchedule&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateChannelStreamSchedule); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateChannelStreamSchedule); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateChannelStreamSchedule) \
	NO_API virtual ~UTclTwitch_UpdateChannelStreamSchedule();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2873_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_UpdateChannelStreamSchedule;

// ********** End Class UTclTwitch_UpdateChannelStreamSchedule *************************************

// ********** Begin Class UTclTwitch_CreateChannelStreamScheduleSegment ****************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCreateChannelStreamScheduleSegment);


struct Z_Construct_UClass_UTclTwitch_CreateChannelStreamScheduleSegment_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_CreateChannelStreamScheduleSegment_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateChannelStreamScheduleSegment(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_CreateChannelStreamScheduleSegment_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_CreateChannelStreamScheduleSegment_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_CreateChannelStreamScheduleSegment, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_CreateChannelStreamScheduleSegment_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_CreateChannelStreamScheduleSegment)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateChannelStreamScheduleSegment(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_CreateChannelStreamScheduleSegment(UTclTwitch_CreateChannelStreamScheduleSegment&&) = delete; \
	UTclTwitch_CreateChannelStreamScheduleSegment(const UTclTwitch_CreateChannelStreamScheduleSegment&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateChannelStreamScheduleSegment); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateChannelStreamScheduleSegment); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateChannelStreamScheduleSegment) \
	NO_API virtual ~UTclTwitch_CreateChannelStreamScheduleSegment();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2901_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_CreateChannelStreamScheduleSegment;

// ********** End Class UTclTwitch_CreateChannelStreamScheduleSegment ******************************

// ********** Begin Class UTclTwitch_UpdateChannelStreamScheduleSegment ****************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateChannelStreamScheduleSegment);


struct Z_Construct_UClass_UTclTwitch_UpdateChannelStreamScheduleSegment_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_UpdateChannelStreamScheduleSegment_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateChannelStreamScheduleSegment(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_UpdateChannelStreamScheduleSegment_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_UpdateChannelStreamScheduleSegment_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_UpdateChannelStreamScheduleSegment, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_UpdateChannelStreamScheduleSegment_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateChannelStreamScheduleSegment)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateChannelStreamScheduleSegment(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_UpdateChannelStreamScheduleSegment(UTclTwitch_UpdateChannelStreamScheduleSegment&&) = delete; \
	UTclTwitch_UpdateChannelStreamScheduleSegment(const UTclTwitch_UpdateChannelStreamScheduleSegment&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateChannelStreamScheduleSegment); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateChannelStreamScheduleSegment); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateChannelStreamScheduleSegment) \
	NO_API virtual ~UTclTwitch_UpdateChannelStreamScheduleSegment();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2929_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_UpdateChannelStreamScheduleSegment;

// ********** End Class UTclTwitch_UpdateChannelStreamScheduleSegment ******************************

// ********** Begin Class UTclTwitch_DeleteChannelStreamScheduleSegment ****************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDeleteChannelStreamScheduleSegment);


struct Z_Construct_UClass_UTclTwitch_DeleteChannelStreamScheduleSegment_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_DeleteChannelStreamScheduleSegment_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteChannelStreamScheduleSegment(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_DeleteChannelStreamScheduleSegment_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_DeleteChannelStreamScheduleSegment_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_DeleteChannelStreamScheduleSegment, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_DeleteChannelStreamScheduleSegment_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteChannelStreamScheduleSegment)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteChannelStreamScheduleSegment(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_DeleteChannelStreamScheduleSegment(UTclTwitch_DeleteChannelStreamScheduleSegment&&) = delete; \
	UTclTwitch_DeleteChannelStreamScheduleSegment(const UTclTwitch_DeleteChannelStreamScheduleSegment&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteChannelStreamScheduleSegment); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteChannelStreamScheduleSegment); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteChannelStreamScheduleSegment) \
	NO_API virtual ~UTclTwitch_DeleteChannelStreamScheduleSegment();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2957_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_DeleteChannelStreamScheduleSegment;

// ********** End Class UTclTwitch_DeleteChannelStreamScheduleSegment ******************************

// ********** Begin Class UTclTwitch_SearchCategories **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSearchCategories);


struct Z_Construct_UClass_UTclTwitch_SearchCategories_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_SearchCategories_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_SearchCategories(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_SearchCategories_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_SearchCategories_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_SearchCategories, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_SearchCategories_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_SearchCategories)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SearchCategories(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_SearchCategories(UTclTwitch_SearchCategories&&) = delete; \
	UTclTwitch_SearchCategories(const UTclTwitch_SearchCategories&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SearchCategories); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SearchCategories); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SearchCategories) \
	NO_API virtual ~UTclTwitch_SearchCategories();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2985_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_SearchCategories;

// ********** End Class UTclTwitch_SearchCategories ************************************************

// ********** Begin Class UTclTwitch_SearchChannels ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSearchChannels);


struct Z_Construct_UClass_UTclTwitch_SearchChannels_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_SearchChannels_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_SearchChannels(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_SearchChannels_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_SearchChannels_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_SearchChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_SearchChannels_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_SearchChannels)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SearchChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_SearchChannels(UTclTwitch_SearchChannels&&) = delete; \
	UTclTwitch_SearchChannels(const UTclTwitch_SearchChannels&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SearchChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SearchChannels); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SearchChannels) \
	NO_API virtual ~UTclTwitch_SearchChannels();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3011_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_SearchChannels;

// ********** End Class UTclTwitch_SearchChannels **************************************************

// ********** Begin Class UTclTwitch_GetStreams ****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetStreams);


struct Z_Construct_UClass_UTclTwitch_GetStreams_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetStreams_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetStreams(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetStreams_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetStreams_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetStreams, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetStreams_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetStreams)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetStreams(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetStreams(UTclTwitch_GetStreams&&) = delete; \
	UTclTwitch_GetStreams(const UTclTwitch_GetStreams&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetStreams); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetStreams); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetStreams) \
	NO_API virtual ~UTclTwitch_GetStreams();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3037_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetStreams;

// ********** End Class UTclTwitch_GetStreams ******************************************************

// ********** Begin Class UTclTwitch_GetFollowedStreams ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetFollowedStreams);


struct Z_Construct_UClass_UTclTwitch_GetFollowedStreams_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetFollowedStreams_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetFollowedStreams(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetFollowedStreams_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetFollowedStreams_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetFollowedStreams, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetFollowedStreams_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetFollowedStreams)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetFollowedStreams(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetFollowedStreams(UTclTwitch_GetFollowedStreams&&) = delete; \
	UTclTwitch_GetFollowedStreams(const UTclTwitch_GetFollowedStreams&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetFollowedStreams); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetFollowedStreams); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetFollowedStreams) \
	NO_API virtual ~UTclTwitch_GetFollowedStreams();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3063_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetFollowedStreams;

// ********** End Class UTclTwitch_GetFollowedStreams **********************************************

// ********** Begin Class UTclTwitch_CreateStreamMarker ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCreateStreamMarker);


struct Z_Construct_UClass_UTclTwitch_CreateStreamMarker_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_CreateStreamMarker_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateStreamMarker(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_CreateStreamMarker_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_CreateStreamMarker_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_CreateStreamMarker, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_CreateStreamMarker_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_CreateStreamMarker)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateStreamMarker(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_CreateStreamMarker(UTclTwitch_CreateStreamMarker&&) = delete; \
	UTclTwitch_CreateStreamMarker(const UTclTwitch_CreateStreamMarker&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateStreamMarker); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateStreamMarker); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateStreamMarker) \
	NO_API virtual ~UTclTwitch_CreateStreamMarker();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3091_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_CreateStreamMarker;

// ********** End Class UTclTwitch_CreateStreamMarker **********************************************

// ********** Begin Class UTclTwitch_GetStreamMarkers **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetStreamMarkers);


struct Z_Construct_UClass_UTclTwitch_GetStreamMarkers_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetStreamMarkers_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetStreamMarkers(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetStreamMarkers_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetStreamMarkers_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetStreamMarkers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetStreamMarkers_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetStreamMarkers)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetStreamMarkers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetStreamMarkers(UTclTwitch_GetStreamMarkers&&) = delete; \
	UTclTwitch_GetStreamMarkers(const UTclTwitch_GetStreamMarkers&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetStreamMarkers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetStreamMarkers); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetStreamMarkers) \
	NO_API virtual ~UTclTwitch_GetStreamMarkers();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3119_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetStreamMarkers;

// ********** End Class UTclTwitch_GetStreamMarkers ************************************************

// ********** Begin Class UTclTwitch_GetBroadcasterSubscriptions ***********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetBroadcasterSubscriptions);


struct Z_Construct_UClass_UTclTwitch_GetBroadcasterSubscriptions_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetBroadcasterSubscriptions_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetBroadcasterSubscriptions(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetBroadcasterSubscriptions_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetBroadcasterSubscriptions_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetBroadcasterSubscriptions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetBroadcasterSubscriptions_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetBroadcasterSubscriptions)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetBroadcasterSubscriptions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetBroadcasterSubscriptions(UTclTwitch_GetBroadcasterSubscriptions&&) = delete; \
	UTclTwitch_GetBroadcasterSubscriptions(const UTclTwitch_GetBroadcasterSubscriptions&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetBroadcasterSubscriptions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetBroadcasterSubscriptions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetBroadcasterSubscriptions) \
	NO_API virtual ~UTclTwitch_GetBroadcasterSubscriptions();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3147_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetBroadcasterSubscriptions;

// ********** End Class UTclTwitch_GetBroadcasterSubscriptions *************************************

// ********** Begin Class UTclTwitch_CheckUserSubscription *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCheckUserSubscription);


struct Z_Construct_UClass_UTclTwitch_CheckUserSubscription_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_CheckUserSubscription_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CheckUserSubscription(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_CheckUserSubscription_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_CheckUserSubscription_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_CheckUserSubscription, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_CheckUserSubscription_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_CheckUserSubscription)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CheckUserSubscription(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_CheckUserSubscription(UTclTwitch_CheckUserSubscription&&) = delete; \
	UTclTwitch_CheckUserSubscription(const UTclTwitch_CheckUserSubscription&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CheckUserSubscription); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CheckUserSubscription); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CheckUserSubscription) \
	NO_API virtual ~UTclTwitch_CheckUserSubscription();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3175_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_CheckUserSubscription;

// ********** End Class UTclTwitch_CheckUserSubscription *******************************************

// ********** Begin Class UTclTwitch_GetChannelTeams ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetChannelTeams);


struct Z_Construct_UClass_UTclTwitch_GetChannelTeams_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetChannelTeams_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelTeams(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetChannelTeams_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetChannelTeams_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetChannelTeams, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetChannelTeams_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelTeams)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelTeams(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetChannelTeams(UTclTwitch_GetChannelTeams&&) = delete; \
	UTclTwitch_GetChannelTeams(const UTclTwitch_GetChannelTeams&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelTeams); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelTeams); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelTeams) \
	NO_API virtual ~UTclTwitch_GetChannelTeams();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3203_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetChannelTeams;

// ********** End Class UTclTwitch_GetChannelTeams *************************************************

// ********** Begin Class UTclTwitch_GetTeams ******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetTeams);


struct Z_Construct_UClass_UTclTwitch_GetTeams_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetTeams_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetTeams(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetTeams_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetTeams_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetTeams, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetTeams_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetTeams)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetTeams(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetTeams(UTclTwitch_GetTeams&&) = delete; \
	UTclTwitch_GetTeams(const UTclTwitch_GetTeams&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetTeams); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetTeams); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetTeams) \
	NO_API virtual ~UTclTwitch_GetTeams();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3229_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetTeams;

// ********** End Class UTclTwitch_GetTeams ********************************************************

// ********** Begin Class UTclTwitch_GetUsers ******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetUsers);


struct Z_Construct_UClass_UTclTwitch_GetUsers_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetUsers_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUsers(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetUsers_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetUsers_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetUsers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetUsers_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetUsers)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUsers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetUsers(UTclTwitch_GetUsers&&) = delete; \
	UTclTwitch_GetUsers(const UTclTwitch_GetUsers&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUsers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUsers); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUsers) \
	NO_API virtual ~UTclTwitch_GetUsers();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3255_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetUsers;

// ********** End Class UTclTwitch_GetUsers ********************************************************

// ********** Begin Class UTclTwitch_UpdateUser ****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateUser);


struct Z_Construct_UClass_UTclTwitch_UpdateUser_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_UpdateUser_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateUser(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_UpdateUser_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_UpdateUser_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_UpdateUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_UpdateUser_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateUser)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_UpdateUser(UTclTwitch_UpdateUser&&) = delete; \
	UTclTwitch_UpdateUser(const UTclTwitch_UpdateUser&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateUser); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateUser) \
	NO_API virtual ~UTclTwitch_UpdateUser();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3281_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_UpdateUser;

// ********** End Class UTclTwitch_UpdateUser ******************************************************

// ********** Begin Class UTclTwitch_GetUserBlockList **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetUserBlockList);


struct Z_Construct_UClass_UTclTwitch_GetUserBlockList_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetUserBlockList_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUserBlockList(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetUserBlockList_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetUserBlockList_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetUserBlockList, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetUserBlockList_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetUserBlockList)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUserBlockList(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetUserBlockList(UTclTwitch_GetUserBlockList&&) = delete; \
	UTclTwitch_GetUserBlockList(const UTclTwitch_GetUserBlockList&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUserBlockList); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUserBlockList); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUserBlockList) \
	NO_API virtual ~UTclTwitch_GetUserBlockList();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3309_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetUserBlockList;

// ********** End Class UTclTwitch_GetUserBlockList ************************************************

// ********** Begin Class UTclTwitch_BlockUser *****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execBlockUser);


struct Z_Construct_UClass_UTclTwitch_BlockUser_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_BlockUser_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_BlockUser(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_BlockUser_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_BlockUser_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_BlockUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_BlockUser_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_BlockUser)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_BlockUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_BlockUser(UTclTwitch_BlockUser&&) = delete; \
	UTclTwitch_BlockUser(const UTclTwitch_BlockUser&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_BlockUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_BlockUser); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_BlockUser) \
	NO_API virtual ~UTclTwitch_BlockUser();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3337_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_BlockUser;

// ********** End Class UTclTwitch_BlockUser *******************************************************

// ********** Begin Class UTclTwitch_UnblockUser ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUnblockUser);


struct Z_Construct_UClass_UTclTwitch_UnblockUser_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_UnblockUser_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UnblockUser(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_UnblockUser_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_UnblockUser_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_UnblockUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_UnblockUser_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_UnblockUser)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UnblockUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_UnblockUser(UTclTwitch_UnblockUser&&) = delete; \
	UTclTwitch_UnblockUser(const UTclTwitch_UnblockUser&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UnblockUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UnblockUser); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UnblockUser) \
	NO_API virtual ~UTclTwitch_UnblockUser();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3365_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_UnblockUser;

// ********** End Class UTclTwitch_UnblockUser *****************************************************

// ********** Begin Class UTclTwitch_GetUserExtensions *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetUserExtensions);


struct Z_Construct_UClass_UTclTwitch_GetUserExtensions_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetUserExtensions_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUserExtensions(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetUserExtensions_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetUserExtensions_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetUserExtensions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetUserExtensions_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetUserExtensions)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUserExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetUserExtensions(UTclTwitch_GetUserExtensions&&) = delete; \
	UTclTwitch_GetUserExtensions(const UTclTwitch_GetUserExtensions&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUserExtensions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUserExtensions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUserExtensions) \
	NO_API virtual ~UTclTwitch_GetUserExtensions();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3393_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetUserExtensions;

// ********** End Class UTclTwitch_GetUserExtensions ***********************************************

// ********** Begin Class UTclTwitch_GetUserActiveExtensions ***************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetUserActiveExtensions);


struct Z_Construct_UClass_UTclTwitch_GetUserActiveExtensions_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetUserActiveExtensions_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUserActiveExtensions(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetUserActiveExtensions_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetUserActiveExtensions_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetUserActiveExtensions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetUserActiveExtensions_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetUserActiveExtensions)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUserActiveExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetUserActiveExtensions(UTclTwitch_GetUserActiveExtensions&&) = delete; \
	UTclTwitch_GetUserActiveExtensions(const UTclTwitch_GetUserActiveExtensions&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUserActiveExtensions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUserActiveExtensions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUserActiveExtensions) \
	NO_API virtual ~UTclTwitch_GetUserActiveExtensions();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3420_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetUserActiveExtensions;

// ********** End Class UTclTwitch_GetUserActiveExtensions *****************************************

// ********** Begin Class UTclTwitch_UpdateUserExtensions ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateUserExtensions);


struct Z_Construct_UClass_UTclTwitch_UpdateUserExtensions_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_UpdateUserExtensions_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateUserExtensions(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_UpdateUserExtensions_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_UpdateUserExtensions_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_UpdateUserExtensions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_UpdateUserExtensions_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateUserExtensions)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateUserExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_UpdateUserExtensions(UTclTwitch_UpdateUserExtensions&&) = delete; \
	UTclTwitch_UpdateUserExtensions(const UTclTwitch_UpdateUserExtensions&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateUserExtensions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateUserExtensions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateUserExtensions) \
	NO_API virtual ~UTclTwitch_UpdateUserExtensions();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3446_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_UpdateUserExtensions;

// ********** End Class UTclTwitch_UpdateUserExtensions ********************************************

// ********** Begin Class UTclTwitch_GetVideos *****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetVideos);


struct Z_Construct_UClass_UTclTwitch_GetVideos_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_GetVideos_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetVideos(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_GetVideos_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_GetVideos_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_GetVideos, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_GetVideos_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_GetVideos)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetVideos(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_GetVideos(UTclTwitch_GetVideos&&) = delete; \
	UTclTwitch_GetVideos(const UTclTwitch_GetVideos&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetVideos); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetVideos); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetVideos) \
	NO_API virtual ~UTclTwitch_GetVideos();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3474_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_GetVideos;

// ********** End Class UTclTwitch_GetVideos *******************************************************

// ********** Begin Class UTclTwitch_DeleteVideos **************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDeleteVideos);


struct Z_Construct_UClass_UTclTwitch_DeleteVideos_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_DeleteVideos_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteVideos(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_DeleteVideos_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_DeleteVideos_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_DeleteVideos, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_DeleteVideos_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteVideos)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteVideos(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_DeleteVideos(UTclTwitch_DeleteVideos&&) = delete; \
	UTclTwitch_DeleteVideos(const UTclTwitch_DeleteVideos&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteVideos); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteVideos); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteVideos) \
	NO_API virtual ~UTclTwitch_DeleteVideos();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3500_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_DeleteVideos;

// ********** End Class UTclTwitch_DeleteVideos ****************************************************

// ********** Begin Class UTclTwitch_SendWhisper ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSendWhisper);


struct Z_Construct_UClass_UTclTwitch_SendWhisper_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitch_SendWhisper_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_SendWhisper(); \
	friend struct ::Z_Construct_UClass_UTclTwitch_SendWhisper_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTwitch_SendWhisper_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTwitch_SendWhisper, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTwitch_SendWhisper_NoRegister) \
	DECLARE_SERIALIZER(UTclTwitch_SendWhisper)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SendWhisper(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTwitch_SendWhisper(UTclTwitch_SendWhisper&&) = delete; \
	UTclTwitch_SendWhisper(const UTclTwitch_SendWhisper&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SendWhisper); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SendWhisper); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SendWhisper) \
	NO_API virtual ~UTclTwitch_SendWhisper();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3528_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTwitch_SendWhisper;

// ********** End Class UTclTwitch_SendWhisper *****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
