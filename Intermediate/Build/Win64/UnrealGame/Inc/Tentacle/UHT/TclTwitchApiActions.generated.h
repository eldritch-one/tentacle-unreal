// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/PlatformApi/TclTwitchApiActions.h"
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
#ifdef TENTACLE_TclTwitchApiActions_generated_h
#error "TclTwitchApiActions.generated.h already included, missing '#pragma once' in TclTwitchApiActions.h"
#endif
#define TENTACLE_TclTwitchApiActions_generated_h

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_15_DELEGATE \
struct _Script_Tentacle_eventTclTwitchStartCommercialSucceeded_Parms \
{ \
	FTclTwitchApiStartCommercialOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchStartCommercialSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchStartCommercialSucceeded, FTclTwitchApiStartCommercialOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchStartCommercialSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchStartCommercialSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_18_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetAdScheduleSucceeded_Parms \
{ \
	FTclTwitchApiGetAdScheduleOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetAdScheduleSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetAdScheduleSucceeded, FTclTwitchApiGetAdScheduleOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetAdScheduleSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetAdScheduleSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_21_DELEGATE \
struct _Script_Tentacle_eventTclTwitchSnoozeNextAdSucceeded_Parms \
{ \
	FTclTwitchApiSnoozeNextAdOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchSnoozeNextAdSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchSnoozeNextAdSucceeded, FTclTwitchApiSnoozeNextAdOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchSnoozeNextAdSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchSnoozeNextAdSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_24_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetBitsLeaderboardSucceeded_Parms \
{ \
	FTclTwitchApiGetBitsLeaderboardOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetBitsLeaderboardSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetBitsLeaderboardSucceeded, FTclTwitchApiGetBitsLeaderboardOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetBitsLeaderboardSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetBitsLeaderboardSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_27_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetCheermotesSucceeded_Parms \
{ \
	FTclTwitchApiGetCheermotesOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetCheermotesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetCheermotesSucceeded, FTclTwitchApiGetCheermotesOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetCheermotesSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetCheermotesSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_30_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetCustomPowerUpSucceeded_Parms \
{ \
	FTclTwitchApiGetCustomPowerUpOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetCustomPowerUpSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetCustomPowerUpSucceeded, FTclTwitchApiGetCustomPowerUpOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetCustomPowerUpSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetCustomPowerUpSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_33_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetChannelInformationSucceeded_Parms \
{ \
	FTclTwitchApiGetChannelInformationOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetChannelInformationSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChannelInformationSucceeded, FTclTwitchApiGetChannelInformationOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetChannelInformationSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetChannelInformationSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_36_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetChannelEditorsSucceeded_Parms \
{ \
	FTclTwitchApiGetChannelEditorsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetChannelEditorsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChannelEditorsSucceeded, FTclTwitchApiGetChannelEditorsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetChannelEditorsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetChannelEditorsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_39_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetFollowedChannelsSucceeded_Parms \
{ \
	FTclTwitchApiGetFollowedChannelsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetFollowedChannelsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetFollowedChannelsSucceeded, FTclTwitchApiGetFollowedChannelsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetFollowedChannelsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetFollowedChannelsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_42_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetChannelFollowersSucceeded_Parms \
{ \
	FTclTwitchApiGetChannelFollowersOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetChannelFollowersSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChannelFollowersSucceeded, FTclTwitchApiGetChannelFollowersOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetChannelFollowersSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetChannelFollowersSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_45_DELEGATE \
struct _Script_Tentacle_eventTclTwitchCreateCustomRewardsSucceeded_Parms \
{ \
	FTclTwitchApiCreateCustomRewardsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchCreateCustomRewardsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCreateCustomRewardsSucceeded, FTclTwitchApiCreateCustomRewardsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchCreateCustomRewardsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchCreateCustomRewardsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_48_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetCustomRewardSucceeded_Parms \
{ \
	FTclTwitchApiGetCustomRewardOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetCustomRewardSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetCustomRewardSucceeded, FTclTwitchApiGetCustomRewardOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetCustomRewardSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetCustomRewardSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_51_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetCustomRewardRedemptionSucceeded_Parms \
{ \
	FTclTwitchApiGetCustomRewardRedemptionOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetCustomRewardRedemptionSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetCustomRewardRedemptionSucceeded, FTclTwitchApiGetCustomRewardRedemptionOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetCustomRewardRedemptionSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetCustomRewardRedemptionSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_54_DELEGATE \
struct _Script_Tentacle_eventTclTwitchUpdateCustomRewardSucceeded_Parms \
{ \
	FTclTwitchApiUpdateCustomRewardOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchUpdateCustomRewardSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchUpdateCustomRewardSucceeded, FTclTwitchApiUpdateCustomRewardOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchUpdateCustomRewardSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchUpdateCustomRewardSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_57_DELEGATE \
struct _Script_Tentacle_eventTclTwitchUpdateRedemptionStatusSucceeded_Parms \
{ \
	FTclTwitchApiUpdateRedemptionStatusOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchUpdateRedemptionStatusSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchUpdateRedemptionStatusSucceeded, FTclTwitchApiUpdateRedemptionStatusOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchUpdateRedemptionStatusSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchUpdateRedemptionStatusSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_60_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetCharityCampaignSucceeded_Parms \
{ \
	FTclTwitchApiGetCharityCampaignOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetCharityCampaignSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetCharityCampaignSucceeded, FTclTwitchApiGetCharityCampaignOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetCharityCampaignSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetCharityCampaignSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_63_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetCharityCampaignDonationsSucceeded_Parms \
{ \
	FTclTwitchApiGetCharityCampaignDonationsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetCharityCampaignDonationsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetCharityCampaignDonationsSucceeded, FTclTwitchApiGetCharityCampaignDonationsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetCharityCampaignDonationsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetCharityCampaignDonationsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_66_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetChattersSucceeded_Parms \
{ \
	FTclTwitchApiGetChattersOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetChattersSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChattersSucceeded, FTclTwitchApiGetChattersOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetChattersSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetChattersSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_69_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetChannelEmotesSucceeded_Parms \
{ \
	FTclTwitchApiGetChannelEmotesOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetChannelEmotesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChannelEmotesSucceeded, FTclTwitchApiGetChannelEmotesOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetChannelEmotesSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetChannelEmotesSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_72_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetGlobalEmotesSucceeded_Parms \
{ \
	FTclTwitchApiGetGlobalEmotesOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetGlobalEmotesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetGlobalEmotesSucceeded, FTclTwitchApiGetGlobalEmotesOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetGlobalEmotesSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetGlobalEmotesSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_75_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetEmoteSetsSucceeded_Parms \
{ \
	FTclTwitchApiGetEmoteSetsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetEmoteSetsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetEmoteSetsSucceeded, FTclTwitchApiGetEmoteSetsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetEmoteSetsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetEmoteSetsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_78_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetChannelChatBadgesSucceeded_Parms \
{ \
	FTclTwitchApiGetChannelChatBadgesOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetChannelChatBadgesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChannelChatBadgesSucceeded, FTclTwitchApiGetChannelChatBadgesOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetChannelChatBadgesSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetChannelChatBadgesSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_81_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetGlobalChatBadgesSucceeded_Parms \
{ \
	FTclTwitchApiGetGlobalChatBadgesOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetGlobalChatBadgesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetGlobalChatBadgesSucceeded, FTclTwitchApiGetGlobalChatBadgesOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetGlobalChatBadgesSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetGlobalChatBadgesSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_84_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetChatSettingsSucceeded_Parms \
{ \
	FTclTwitchApiGetChatSettingsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetChatSettingsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChatSettingsSucceeded, FTclTwitchApiGetChatSettingsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetChatSettingsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetChatSettingsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_87_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetSharedChatSessionSucceeded_Parms \
{ \
	FTclTwitchApiGetSharedChatSessionOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetSharedChatSessionSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetSharedChatSessionSucceeded, FTclTwitchApiGetSharedChatSessionOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetSharedChatSessionSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetSharedChatSessionSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_90_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetUserEmotesSucceeded_Parms \
{ \
	FTclTwitchApiGetUserEmotesOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetUserEmotesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetUserEmotesSucceeded, FTclTwitchApiGetUserEmotesOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetUserEmotesSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetUserEmotesSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_93_DELEGATE \
struct _Script_Tentacle_eventTclTwitchUpdateChatSettingsSucceeded_Parms \
{ \
	FTclTwitchApiUpdateChatSettingsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchUpdateChatSettingsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchUpdateChatSettingsSucceeded, FTclTwitchApiUpdateChatSettingsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchUpdateChatSettingsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchUpdateChatSettingsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_96_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetPinnedChatMessageSucceeded_Parms \
{ \
	FTclTwitchApiGetPinnedChatMessageOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetPinnedChatMessageSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetPinnedChatMessageSucceeded, FTclTwitchApiGetPinnedChatMessageOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetPinnedChatMessageSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetPinnedChatMessageSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_99_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetUserChatColorSucceeded_Parms \
{ \
	FTclTwitchApiGetUserChatColorOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetUserChatColorSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetUserChatColorSucceeded, FTclTwitchApiGetUserChatColorOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetUserChatColorSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetUserChatColorSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_102_DELEGATE \
struct _Script_Tentacle_eventTclTwitchCreateClipSucceeded_Parms \
{ \
	FTclTwitchApiCreateClipOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchCreateClipSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCreateClipSucceeded, FTclTwitchApiCreateClipOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchCreateClipSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchCreateClipSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_105_DELEGATE \
struct _Script_Tentacle_eventTclTwitchCreateClipFromVodSucceeded_Parms \
{ \
	FTclTwitchApiCreateClipFromVodOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchCreateClipFromVodSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCreateClipFromVodSucceeded, FTclTwitchApiCreateClipFromVodOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchCreateClipFromVodSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchCreateClipFromVodSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_108_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetClipsSucceeded_Parms \
{ \
	FTclTwitchApiGetClipsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetClipsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetClipsSucceeded, FTclTwitchApiGetClipsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetClipsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetClipsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_111_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetClipsDownloadSucceeded_Parms \
{ \
	FTclTwitchApiGetClipsDownloadOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetClipsDownloadSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetClipsDownloadSucceeded, FTclTwitchApiGetClipsDownloadOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetClipsDownloadSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetClipsDownloadSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_114_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetContentClassificationLabelsSucceeded_Parms \
{ \
	FTclTwitchApiGetContentClassificationLabelsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetContentClassificationLabelsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetContentClassificationLabelsSucceeded, FTclTwitchApiGetContentClassificationLabelsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetContentClassificationLabelsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetContentClassificationLabelsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_117_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetExtensionLiveChannelsSucceeded_Parms \
{ \
	FTclTwitchApiGetExtensionLiveChannelsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetExtensionLiveChannelsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetExtensionLiveChannelsSucceeded, FTclTwitchApiGetExtensionLiveChannelsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetExtensionLiveChannelsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetExtensionLiveChannelsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_120_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetReleasedExtensionsSucceeded_Parms \
{ \
	FTclTwitchApiGetReleasedExtensionsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetReleasedExtensionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetReleasedExtensionsSucceeded, FTclTwitchApiGetReleasedExtensionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetReleasedExtensionsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetReleasedExtensionsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_123_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetTopGamesSucceeded_Parms \
{ \
	FTclTwitchApiGetTopGamesOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetTopGamesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetTopGamesSucceeded, FTclTwitchApiGetTopGamesOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetTopGamesSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetTopGamesSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_126_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetGamesSucceeded_Parms \
{ \
	FTclTwitchApiGetGamesOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetGamesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetGamesSucceeded, FTclTwitchApiGetGamesOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetGamesSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetGamesSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_129_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetCreatorGoalsSucceeded_Parms \
{ \
	FTclTwitchApiGetCreatorGoalsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetCreatorGoalsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetCreatorGoalsSucceeded, FTclTwitchApiGetCreatorGoalsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetCreatorGoalsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetCreatorGoalsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_132_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetChannelGuestStarSettingsSucceeded_Parms \
{ \
	FTclTwitchApiGetChannelGuestStarSettingsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetChannelGuestStarSettingsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChannelGuestStarSettingsSucceeded, FTclTwitchApiGetChannelGuestStarSettingsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetChannelGuestStarSettingsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetChannelGuestStarSettingsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_135_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetGuestStarSessionSucceeded_Parms \
{ \
	FTclTwitchApiGetGuestStarSessionOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetGuestStarSessionSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetGuestStarSessionSucceeded, FTclTwitchApiGetGuestStarSessionOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetGuestStarSessionSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetGuestStarSessionSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_138_DELEGATE \
struct _Script_Tentacle_eventTclTwitchCreateGuestStarSessionSucceeded_Parms \
{ \
	FTclTwitchApiCreateGuestStarSessionOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchCreateGuestStarSessionSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCreateGuestStarSessionSucceeded, FTclTwitchApiCreateGuestStarSessionOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchCreateGuestStarSessionSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchCreateGuestStarSessionSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_141_DELEGATE \
struct _Script_Tentacle_eventTclTwitchEndGuestStarSessionSucceeded_Parms \
{ \
	FTclTwitchApiEndGuestStarSessionOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchEndGuestStarSessionSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchEndGuestStarSessionSucceeded, FTclTwitchApiEndGuestStarSessionOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchEndGuestStarSessionSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchEndGuestStarSessionSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_144_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetGuestStarInvitesSucceeded_Parms \
{ \
	FTclTwitchApiGetGuestStarInvitesOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetGuestStarInvitesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetGuestStarInvitesSucceeded, FTclTwitchApiGetGuestStarInvitesOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetGuestStarInvitesSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetGuestStarInvitesSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_147_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetHypeTrainStatusSucceeded_Parms \
{ \
	FTclTwitchApiGetHypeTrainStatusOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetHypeTrainStatusSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetHypeTrainStatusSucceeded, FTclTwitchApiGetHypeTrainStatusOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetHypeTrainStatusSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetHypeTrainStatusSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_150_DELEGATE \
struct _Script_Tentacle_eventTclTwitchCheckAutoModStatusSucceeded_Parms \
{ \
	FTclTwitchApiCheckAutoModStatusOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchCheckAutoModStatusSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCheckAutoModStatusSucceeded, FTclTwitchApiCheckAutoModStatusOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchCheckAutoModStatusSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchCheckAutoModStatusSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_153_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetAutoModSettingsSucceeded_Parms \
{ \
	FTclTwitchApiGetAutoModSettingsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetAutoModSettingsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetAutoModSettingsSucceeded, FTclTwitchApiGetAutoModSettingsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetAutoModSettingsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetAutoModSettingsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_156_DELEGATE \
struct _Script_Tentacle_eventTclTwitchUpdateAutoModSettingsSucceeded_Parms \
{ \
	FTclTwitchApiUpdateAutoModSettingsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchUpdateAutoModSettingsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchUpdateAutoModSettingsSucceeded, FTclTwitchApiUpdateAutoModSettingsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchUpdateAutoModSettingsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchUpdateAutoModSettingsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_159_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetBannedUsersSucceeded_Parms \
{ \
	FTclTwitchApiGetBannedUsersOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetBannedUsersSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetBannedUsersSucceeded, FTclTwitchApiGetBannedUsersOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetBannedUsersSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetBannedUsersSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_162_DELEGATE \
struct _Script_Tentacle_eventTclTwitchBanUserSucceeded_Parms \
{ \
	FTclTwitchApiBanUserOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchBanUserSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchBanUserSucceeded, FTclTwitchApiBanUserOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchBanUserSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchBanUserSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_165_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetUnbanRequestsSucceeded_Parms \
{ \
	FTclTwitchApiGetUnbanRequestsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetUnbanRequestsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetUnbanRequestsSucceeded, FTclTwitchApiGetUnbanRequestsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetUnbanRequestsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetUnbanRequestsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_168_DELEGATE \
struct _Script_Tentacle_eventTclTwitchResolveUnbanRequestsSucceeded_Parms \
{ \
	FTclTwitchApiResolveUnbanRequestsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchResolveUnbanRequestsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchResolveUnbanRequestsSucceeded, FTclTwitchApiResolveUnbanRequestsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchResolveUnbanRequestsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchResolveUnbanRequestsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_171_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetBlockedTermsSucceeded_Parms \
{ \
	FTclTwitchApiGetBlockedTermsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetBlockedTermsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetBlockedTermsSucceeded, FTclTwitchApiGetBlockedTermsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetBlockedTermsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetBlockedTermsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_174_DELEGATE \
struct _Script_Tentacle_eventTclTwitchAddBlockedTermSucceeded_Parms \
{ \
	FTclTwitchApiAddBlockedTermOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchAddBlockedTermSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchAddBlockedTermSucceeded, FTclTwitchApiAddBlockedTermOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchAddBlockedTermSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchAddBlockedTermSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_177_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetModeratedChannelsSucceeded_Parms \
{ \
	FTclTwitchApiGetModeratedChannelsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetModeratedChannelsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetModeratedChannelsSucceeded, FTclTwitchApiGetModeratedChannelsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetModeratedChannelsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetModeratedChannelsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_180_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetModeratorsSucceeded_Parms \
{ \
	FTclTwitchApiGetModeratorsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetModeratorsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetModeratorsSucceeded, FTclTwitchApiGetModeratorsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetModeratorsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetModeratorsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_183_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetVipsSucceeded_Parms \
{ \
	FTclTwitchApiGetVipsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetVipsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetVipsSucceeded, FTclTwitchApiGetVipsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetVipsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetVipsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_186_DELEGATE \
struct _Script_Tentacle_eventTclTwitchUpdateShieldModeStatusSucceeded_Parms \
{ \
	FTclTwitchApiUpdateShieldModeStatusOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchUpdateShieldModeStatusSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchUpdateShieldModeStatusSucceeded, FTclTwitchApiUpdateShieldModeStatusOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchUpdateShieldModeStatusSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchUpdateShieldModeStatusSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_189_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetShieldModeStatusSucceeded_Parms \
{ \
	FTclTwitchApiGetShieldModeStatusOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetShieldModeStatusSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetShieldModeStatusSucceeded, FTclTwitchApiGetShieldModeStatusOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetShieldModeStatusSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetShieldModeStatusSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_192_DELEGATE \
struct _Script_Tentacle_eventTclTwitchWarnChatUserSucceeded_Parms \
{ \
	FTclTwitchApiWarnChatUserOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchWarnChatUserSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchWarnChatUserSucceeded, FTclTwitchApiWarnChatUserOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchWarnChatUserSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchWarnChatUserSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_195_DELEGATE \
struct _Script_Tentacle_eventTclTwitchAddSuspiciousStatusToChatUserSucceeded_Parms \
{ \
	FTclTwitchApiAddSuspiciousStatusToChatUserOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchAddSuspiciousStatusToChatUserSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchAddSuspiciousStatusToChatUserSucceeded, FTclTwitchApiAddSuspiciousStatusToChatUserOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchAddSuspiciousStatusToChatUserSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchAddSuspiciousStatusToChatUserSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_198_DELEGATE \
struct _Script_Tentacle_eventTclTwitchRemoveSuspiciousStatusFromChatUserSucceeded_Parms \
{ \
	FTclTwitchApiRemoveSuspiciousStatusFromChatUserOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchRemoveSuspiciousStatusFromChatUserSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchRemoveSuspiciousStatusFromChatUserSucceeded, FTclTwitchApiRemoveSuspiciousStatusFromChatUserOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchRemoveSuspiciousStatusFromChatUserSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchRemoveSuspiciousStatusFromChatUserSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_201_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetPollsSucceeded_Parms \
{ \
	FTclTwitchApiGetPollsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetPollsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetPollsSucceeded, FTclTwitchApiGetPollsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetPollsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetPollsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_204_DELEGATE \
struct _Script_Tentacle_eventTclTwitchCreatePollSucceeded_Parms \
{ \
	FTclTwitchApiCreatePollOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchCreatePollSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCreatePollSucceeded, FTclTwitchApiCreatePollOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchCreatePollSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchCreatePollSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_207_DELEGATE \
struct _Script_Tentacle_eventTclTwitchEndPollSucceeded_Parms \
{ \
	FTclTwitchApiEndPollOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchEndPollSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchEndPollSucceeded, FTclTwitchApiEndPollOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchEndPollSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchEndPollSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_210_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetPredictionsSucceeded_Parms \
{ \
	FTclTwitchApiGetPredictionsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetPredictionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetPredictionsSucceeded, FTclTwitchApiGetPredictionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetPredictionsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetPredictionsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_213_DELEGATE \
struct _Script_Tentacle_eventTclTwitchCreatePredictionSucceeded_Parms \
{ \
	FTclTwitchApiCreatePredictionOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchCreatePredictionSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCreatePredictionSucceeded, FTclTwitchApiCreatePredictionOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchCreatePredictionSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchCreatePredictionSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_216_DELEGATE \
struct _Script_Tentacle_eventTclTwitchEndPredictionSucceeded_Parms \
{ \
	FTclTwitchApiEndPredictionOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchEndPredictionSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchEndPredictionSucceeded, FTclTwitchApiEndPredictionOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchEndPredictionSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchEndPredictionSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_219_DELEGATE \
struct _Script_Tentacle_eventTclTwitchStartRaidSucceeded_Parms \
{ \
	FTclTwitchApiStartRaidOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchStartRaidSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchStartRaidSucceeded, FTclTwitchApiStartRaidOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchStartRaidSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchStartRaidSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_222_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetChannelStreamScheduleSucceeded_Parms \
{ \
	FTclTwitchApiGetChannelStreamScheduleOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetChannelStreamScheduleSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChannelStreamScheduleSucceeded, FTclTwitchApiGetChannelStreamScheduleOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetChannelStreamScheduleSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetChannelStreamScheduleSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_225_DELEGATE \
struct _Script_Tentacle_eventTclTwitchCreateChannelStreamScheduleSegmentSucceeded_Parms \
{ \
	FTclTwitchApiCreateChannelStreamScheduleSegmentOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchCreateChannelStreamScheduleSegmentSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCreateChannelStreamScheduleSegmentSucceeded, FTclTwitchApiCreateChannelStreamScheduleSegmentOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchCreateChannelStreamScheduleSegmentSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchCreateChannelStreamScheduleSegmentSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_228_DELEGATE \
struct _Script_Tentacle_eventTclTwitchUpdateChannelStreamScheduleSegmentSucceeded_Parms \
{ \
	FTclTwitchApiUpdateChannelStreamScheduleSegmentOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchUpdateChannelStreamScheduleSegmentSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchUpdateChannelStreamScheduleSegmentSucceeded, FTclTwitchApiUpdateChannelStreamScheduleSegmentOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchUpdateChannelStreamScheduleSegmentSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchUpdateChannelStreamScheduleSegmentSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_231_DELEGATE \
struct _Script_Tentacle_eventTclTwitchSearchCategoriesSucceeded_Parms \
{ \
	FTclTwitchApiSearchCategoriesOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchSearchCategoriesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchSearchCategoriesSucceeded, FTclTwitchApiSearchCategoriesOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchSearchCategoriesSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchSearchCategoriesSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_234_DELEGATE \
struct _Script_Tentacle_eventTclTwitchSearchChannelsSucceeded_Parms \
{ \
	FTclTwitchApiSearchChannelsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchSearchChannelsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchSearchChannelsSucceeded, FTclTwitchApiSearchChannelsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchSearchChannelsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchSearchChannelsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_237_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetStreamsSucceeded_Parms \
{ \
	FTclTwitchApiGetStreamsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetStreamsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetStreamsSucceeded, FTclTwitchApiGetStreamsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetStreamsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetStreamsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_240_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetFollowedStreamsSucceeded_Parms \
{ \
	FTclTwitchApiGetFollowedStreamsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetFollowedStreamsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetFollowedStreamsSucceeded, FTclTwitchApiGetFollowedStreamsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetFollowedStreamsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetFollowedStreamsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_243_DELEGATE \
struct _Script_Tentacle_eventTclTwitchCreateStreamMarkerSucceeded_Parms \
{ \
	FTclTwitchApiCreateStreamMarkerOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchCreateStreamMarkerSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCreateStreamMarkerSucceeded, FTclTwitchApiCreateStreamMarkerOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchCreateStreamMarkerSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchCreateStreamMarkerSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_246_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetStreamMarkersSucceeded_Parms \
{ \
	FTclTwitchApiGetStreamMarkersOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetStreamMarkersSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetStreamMarkersSucceeded, FTclTwitchApiGetStreamMarkersOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetStreamMarkersSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetStreamMarkersSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_249_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetBroadcasterSubscriptionsSucceeded_Parms \
{ \
	FTclTwitchApiGetBroadcasterSubscriptionsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetBroadcasterSubscriptionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetBroadcasterSubscriptionsSucceeded, FTclTwitchApiGetBroadcasterSubscriptionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetBroadcasterSubscriptionsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetBroadcasterSubscriptionsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_252_DELEGATE \
struct _Script_Tentacle_eventTclTwitchCheckUserSubscriptionSucceeded_Parms \
{ \
	FTclTwitchApiCheckUserSubscriptionOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchCheckUserSubscriptionSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchCheckUserSubscriptionSucceeded, FTclTwitchApiCheckUserSubscriptionOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchCheckUserSubscriptionSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchCheckUserSubscriptionSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_255_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetChannelTeamsSucceeded_Parms \
{ \
	FTclTwitchApiGetChannelTeamsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetChannelTeamsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetChannelTeamsSucceeded, FTclTwitchApiGetChannelTeamsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetChannelTeamsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetChannelTeamsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_258_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetTeamsSucceeded_Parms \
{ \
	FTclTwitchApiGetTeamsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetTeamsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetTeamsSucceeded, FTclTwitchApiGetTeamsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetTeamsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetTeamsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_261_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetUsersSucceeded_Parms \
{ \
	FTclTwitchApiGetUsersOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetUsersSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetUsersSucceeded, FTclTwitchApiGetUsersOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetUsersSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetUsersSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_264_DELEGATE \
struct _Script_Tentacle_eventTclTwitchUpdateUserSucceeded_Parms \
{ \
	FTclTwitchApiUpdateUserOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchUpdateUserSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchUpdateUserSucceeded, FTclTwitchApiUpdateUserOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchUpdateUserSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchUpdateUserSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_267_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetUserBlockListSucceeded_Parms \
{ \
	FTclTwitchApiGetUserBlockListOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetUserBlockListSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetUserBlockListSucceeded, FTclTwitchApiGetUserBlockListOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetUserBlockListSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetUserBlockListSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_270_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetUserExtensionsSucceeded_Parms \
{ \
	FTclTwitchApiGetUserExtensionsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetUserExtensionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetUserExtensionsSucceeded, FTclTwitchApiGetUserExtensionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetUserExtensionsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetUserExtensionsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_273_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetUserActiveExtensionsSucceeded_Parms \
{ \
	FTclTwitchApiGetUserActiveExtensionsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetUserActiveExtensionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetUserActiveExtensionsSucceeded, FTclTwitchApiGetUserActiveExtensionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetUserActiveExtensionsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetUserActiveExtensionsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_276_DELEGATE \
struct _Script_Tentacle_eventTclTwitchUpdateUserExtensionsSucceeded_Parms \
{ \
	FTclTwitchApiUpdateUserExtensionsOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchUpdateUserExtensionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchUpdateUserExtensionsSucceeded, FTclTwitchApiUpdateUserExtensionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchUpdateUserExtensionsSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchUpdateUserExtensionsSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_279_DELEGATE \
struct _Script_Tentacle_eventTclTwitchGetVideosSucceeded_Parms \
{ \
	FTclTwitchApiGetVideosOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchGetVideosSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchGetVideosSucceeded, FTclTwitchApiGetVideosOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchGetVideosSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchGetVideosSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_282_DELEGATE \
struct _Script_Tentacle_eventTclTwitchDeleteVideosSucceeded_Parms \
{ \
	FTclTwitchApiDeleteVideosOutput Response; \
	int32 StatusCode; \
	FString ErrorMessage; \
}; \
static inline void FTclTwitchDeleteVideosSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclTwitchDeleteVideosSucceeded, FTclTwitchApiDeleteVideosOutput const& Response, int32 StatusCode, const FString& ErrorMessage) \
{ \
	_Script_Tentacle_eventTclTwitchDeleteVideosSucceeded_Parms Parms; \
	Parms.Response=Response; \
	Parms.StatusCode=StatusCode; \
	Parms.ErrorMessage=ErrorMessage; \
	TclTwitchDeleteVideosSucceeded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execStartCommercial);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execStartCommercial);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_StartCommercial(); \
	friend struct Z_Construct_UClass_UTclTwitch_StartCommercial_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_StartCommercial, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_StartCommercial)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_StartCommercial(); \
	friend struct Z_Construct_UClass_UTclTwitch_StartCommercial_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_StartCommercial, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_StartCommercial)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_StartCommercial(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_StartCommercial) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_StartCommercial); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_StartCommercial); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_StartCommercial(UTclTwitch_StartCommercial&&); \
	NO_API UTclTwitch_StartCommercial(const UTclTwitch_StartCommercial&); \
public: \
	NO_API virtual ~UTclTwitch_StartCommercial();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_StartCommercial(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_StartCommercial(UTclTwitch_StartCommercial&&); \
	NO_API UTclTwitch_StartCommercial(const UTclTwitch_StartCommercial&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_StartCommercial); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_StartCommercial); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_StartCommercial) \
	NO_API virtual ~UTclTwitch_StartCommercial();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_285_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_288_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_StartCommercial>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetAdSchedule);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetAdSchedule);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetAdSchedule(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetAdSchedule_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetAdSchedule, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetAdSchedule)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetAdSchedule(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetAdSchedule_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetAdSchedule, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetAdSchedule)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetAdSchedule(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetAdSchedule) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetAdSchedule); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetAdSchedule); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetAdSchedule(UTclTwitch_GetAdSchedule&&); \
	NO_API UTclTwitch_GetAdSchedule(const UTclTwitch_GetAdSchedule&); \
public: \
	NO_API virtual ~UTclTwitch_GetAdSchedule();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetAdSchedule(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetAdSchedule(UTclTwitch_GetAdSchedule&&); \
	NO_API UTclTwitch_GetAdSchedule(const UTclTwitch_GetAdSchedule&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetAdSchedule); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetAdSchedule); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetAdSchedule) \
	NO_API virtual ~UTclTwitch_GetAdSchedule();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_313_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_316_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetAdSchedule>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSnoozeNextAd);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSnoozeNextAd);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_SnoozeNextAd(); \
	friend struct Z_Construct_UClass_UTclTwitch_SnoozeNextAd_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_SnoozeNextAd, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_SnoozeNextAd)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_SnoozeNextAd(); \
	friend struct Z_Construct_UClass_UTclTwitch_SnoozeNextAd_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_SnoozeNextAd, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_SnoozeNextAd)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SnoozeNextAd(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SnoozeNextAd) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SnoozeNextAd); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SnoozeNextAd); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_SnoozeNextAd(UTclTwitch_SnoozeNextAd&&); \
	NO_API UTclTwitch_SnoozeNextAd(const UTclTwitch_SnoozeNextAd&); \
public: \
	NO_API virtual ~UTclTwitch_SnoozeNextAd();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SnoozeNextAd(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_SnoozeNextAd(UTclTwitch_SnoozeNextAd&&); \
	NO_API UTclTwitch_SnoozeNextAd(const UTclTwitch_SnoozeNextAd&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SnoozeNextAd); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SnoozeNextAd); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SnoozeNextAd) \
	NO_API virtual ~UTclTwitch_SnoozeNextAd();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_340_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_343_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_SnoozeNextAd>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetBitsLeaderboard);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetBitsLeaderboard);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetBitsLeaderboard(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetBitsLeaderboard_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetBitsLeaderboard, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetBitsLeaderboard)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetBitsLeaderboard(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetBitsLeaderboard_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetBitsLeaderboard, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetBitsLeaderboard)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetBitsLeaderboard(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetBitsLeaderboard) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetBitsLeaderboard); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetBitsLeaderboard); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetBitsLeaderboard(UTclTwitch_GetBitsLeaderboard&&); \
	NO_API UTclTwitch_GetBitsLeaderboard(const UTclTwitch_GetBitsLeaderboard&); \
public: \
	NO_API virtual ~UTclTwitch_GetBitsLeaderboard();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetBitsLeaderboard(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetBitsLeaderboard(UTclTwitch_GetBitsLeaderboard&&); \
	NO_API UTclTwitch_GetBitsLeaderboard(const UTclTwitch_GetBitsLeaderboard&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetBitsLeaderboard); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetBitsLeaderboard); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetBitsLeaderboard) \
	NO_API virtual ~UTclTwitch_GetBitsLeaderboard();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_367_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_370_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetBitsLeaderboard>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetCheermotes);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetCheermotes);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCheermotes(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetCheermotes_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetCheermotes, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetCheermotes)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCheermotes(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetCheermotes_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetCheermotes, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetCheermotes)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCheermotes(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCheermotes) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCheermotes); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCheermotes); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetCheermotes(UTclTwitch_GetCheermotes&&); \
	NO_API UTclTwitch_GetCheermotes(const UTclTwitch_GetCheermotes&); \
public: \
	NO_API virtual ~UTclTwitch_GetCheermotes();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCheermotes(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetCheermotes(UTclTwitch_GetCheermotes&&); \
	NO_API UTclTwitch_GetCheermotes(const UTclTwitch_GetCheermotes&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCheermotes); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCheermotes); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCheermotes) \
	NO_API virtual ~UTclTwitch_GetCheermotes();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_395_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_398_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetCheermotes>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetCustomPowerUp);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetCustomPowerUp);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCustomPowerUp(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetCustomPowerUp_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetCustomPowerUp, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetCustomPowerUp)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCustomPowerUp(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetCustomPowerUp_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetCustomPowerUp, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetCustomPowerUp)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCustomPowerUp(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCustomPowerUp) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCustomPowerUp); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCustomPowerUp); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetCustomPowerUp(UTclTwitch_GetCustomPowerUp&&); \
	NO_API UTclTwitch_GetCustomPowerUp(const UTclTwitch_GetCustomPowerUp&); \
public: \
	NO_API virtual ~UTclTwitch_GetCustomPowerUp();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCustomPowerUp(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetCustomPowerUp(UTclTwitch_GetCustomPowerUp&&); \
	NO_API UTclTwitch_GetCustomPowerUp(const UTclTwitch_GetCustomPowerUp&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCustomPowerUp); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCustomPowerUp); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCustomPowerUp) \
	NO_API virtual ~UTclTwitch_GetCustomPowerUp();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_421_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_424_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetCustomPowerUp>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetChannelInformation);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetChannelInformation);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelInformation(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChannelInformation_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChannelInformation, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelInformation)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelInformation(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChannelInformation_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChannelInformation, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelInformation)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelInformation(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelInformation) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelInformation); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelInformation); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChannelInformation(UTclTwitch_GetChannelInformation&&); \
	NO_API UTclTwitch_GetChannelInformation(const UTclTwitch_GetChannelInformation&); \
public: \
	NO_API virtual ~UTclTwitch_GetChannelInformation();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelInformation(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChannelInformation(UTclTwitch_GetChannelInformation&&); \
	NO_API UTclTwitch_GetChannelInformation(const UTclTwitch_GetChannelInformation&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelInformation); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelInformation); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelInformation) \
	NO_API virtual ~UTclTwitch_GetChannelInformation();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_449_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_452_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetChannelInformation>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execModifyChannelInformation);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execModifyChannelInformation);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_ModifyChannelInformation(); \
	friend struct Z_Construct_UClass_UTclTwitch_ModifyChannelInformation_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_ModifyChannelInformation, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_ModifyChannelInformation)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_ModifyChannelInformation(); \
	friend struct Z_Construct_UClass_UTclTwitch_ModifyChannelInformation_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_ModifyChannelInformation, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_ModifyChannelInformation)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_ModifyChannelInformation(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_ModifyChannelInformation) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_ModifyChannelInformation); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_ModifyChannelInformation); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_ModifyChannelInformation(UTclTwitch_ModifyChannelInformation&&); \
	NO_API UTclTwitch_ModifyChannelInformation(const UTclTwitch_ModifyChannelInformation&); \
public: \
	NO_API virtual ~UTclTwitch_ModifyChannelInformation();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_ModifyChannelInformation(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_ModifyChannelInformation(UTclTwitch_ModifyChannelInformation&&); \
	NO_API UTclTwitch_ModifyChannelInformation(const UTclTwitch_ModifyChannelInformation&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_ModifyChannelInformation); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_ModifyChannelInformation); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_ModifyChannelInformation) \
	NO_API virtual ~UTclTwitch_ModifyChannelInformation();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_475_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_478_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_ModifyChannelInformation>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetChannelEditors);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetChannelEditors);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelEditors(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChannelEditors_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChannelEditors, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelEditors)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelEditors(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChannelEditors_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChannelEditors, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelEditors)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelEditors(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelEditors) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelEditors); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelEditors); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChannelEditors(UTclTwitch_GetChannelEditors&&); \
	NO_API UTclTwitch_GetChannelEditors(const UTclTwitch_GetChannelEditors&); \
public: \
	NO_API virtual ~UTclTwitch_GetChannelEditors();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelEditors(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChannelEditors(UTclTwitch_GetChannelEditors&&); \
	NO_API UTclTwitch_GetChannelEditors(const UTclTwitch_GetChannelEditors&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelEditors); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelEditors); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelEditors) \
	NO_API virtual ~UTclTwitch_GetChannelEditors();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_503_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_506_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetChannelEditors>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetFollowedChannels);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetFollowedChannels);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetFollowedChannels(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetFollowedChannels_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetFollowedChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetFollowedChannels)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetFollowedChannels(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetFollowedChannels_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetFollowedChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetFollowedChannels)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetFollowedChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetFollowedChannels) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetFollowedChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetFollowedChannels); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetFollowedChannels(UTclTwitch_GetFollowedChannels&&); \
	NO_API UTclTwitch_GetFollowedChannels(const UTclTwitch_GetFollowedChannels&); \
public: \
	NO_API virtual ~UTclTwitch_GetFollowedChannels();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetFollowedChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetFollowedChannels(UTclTwitch_GetFollowedChannels&&); \
	NO_API UTclTwitch_GetFollowedChannels(const UTclTwitch_GetFollowedChannels&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetFollowedChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetFollowedChannels); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetFollowedChannels) \
	NO_API virtual ~UTclTwitch_GetFollowedChannels();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_530_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_533_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetFollowedChannels>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetChannelFollowers);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetChannelFollowers);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelFollowers(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChannelFollowers_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChannelFollowers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelFollowers)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelFollowers(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChannelFollowers_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChannelFollowers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelFollowers)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelFollowers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelFollowers) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelFollowers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelFollowers); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChannelFollowers(UTclTwitch_GetChannelFollowers&&); \
	NO_API UTclTwitch_GetChannelFollowers(const UTclTwitch_GetChannelFollowers&); \
public: \
	NO_API virtual ~UTclTwitch_GetChannelFollowers();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelFollowers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChannelFollowers(UTclTwitch_GetChannelFollowers&&); \
	NO_API UTclTwitch_GetChannelFollowers(const UTclTwitch_GetChannelFollowers&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelFollowers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelFollowers); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelFollowers) \
	NO_API virtual ~UTclTwitch_GetChannelFollowers();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_558_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_561_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetChannelFollowers>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCreateCustomRewards);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCreateCustomRewards);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateCustomRewards(); \
	friend struct Z_Construct_UClass_UTclTwitch_CreateCustomRewards_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CreateCustomRewards, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CreateCustomRewards)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateCustomRewards(); \
	friend struct Z_Construct_UClass_UTclTwitch_CreateCustomRewards_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CreateCustomRewards, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CreateCustomRewards)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateCustomRewards(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateCustomRewards) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateCustomRewards); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateCustomRewards); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CreateCustomRewards(UTclTwitch_CreateCustomRewards&&); \
	NO_API UTclTwitch_CreateCustomRewards(const UTclTwitch_CreateCustomRewards&); \
public: \
	NO_API virtual ~UTclTwitch_CreateCustomRewards();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateCustomRewards(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CreateCustomRewards(UTclTwitch_CreateCustomRewards&&); \
	NO_API UTclTwitch_CreateCustomRewards(const UTclTwitch_CreateCustomRewards&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateCustomRewards); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateCustomRewards); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateCustomRewards) \
	NO_API virtual ~UTclTwitch_CreateCustomRewards();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_586_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_589_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_CreateCustomRewards>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execDeleteCustomReward);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execDeleteCustomReward);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteCustomReward(); \
	friend struct Z_Construct_UClass_UTclTwitch_DeleteCustomReward_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_DeleteCustomReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteCustomReward)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteCustomReward(); \
	friend struct Z_Construct_UClass_UTclTwitch_DeleteCustomReward_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_DeleteCustomReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteCustomReward)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteCustomReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteCustomReward) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteCustomReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteCustomReward); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_DeleteCustomReward(UTclTwitch_DeleteCustomReward&&); \
	NO_API UTclTwitch_DeleteCustomReward(const UTclTwitch_DeleteCustomReward&); \
public: \
	NO_API virtual ~UTclTwitch_DeleteCustomReward();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteCustomReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_DeleteCustomReward(UTclTwitch_DeleteCustomReward&&); \
	NO_API UTclTwitch_DeleteCustomReward(const UTclTwitch_DeleteCustomReward&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteCustomReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteCustomReward); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteCustomReward) \
	NO_API virtual ~UTclTwitch_DeleteCustomReward();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_614_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_617_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_DeleteCustomReward>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetCustomReward);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetCustomReward);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCustomReward(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetCustomReward_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetCustomReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetCustomReward)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCustomReward(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetCustomReward_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetCustomReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetCustomReward)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCustomReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCustomReward) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCustomReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCustomReward); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetCustomReward(UTclTwitch_GetCustomReward&&); \
	NO_API UTclTwitch_GetCustomReward(const UTclTwitch_GetCustomReward&); \
public: \
	NO_API virtual ~UTclTwitch_GetCustomReward();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCustomReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetCustomReward(UTclTwitch_GetCustomReward&&); \
	NO_API UTclTwitch_GetCustomReward(const UTclTwitch_GetCustomReward&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCustomReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCustomReward); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCustomReward) \
	NO_API virtual ~UTclTwitch_GetCustomReward();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_642_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_645_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetCustomReward>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetCustomRewardRedemption);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetCustomRewardRedemption);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCustomRewardRedemption(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetCustomRewardRedemption_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetCustomRewardRedemption, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetCustomRewardRedemption)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCustomRewardRedemption(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetCustomRewardRedemption_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetCustomRewardRedemption, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetCustomRewardRedemption)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCustomRewardRedemption(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCustomRewardRedemption) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCustomRewardRedemption); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCustomRewardRedemption); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetCustomRewardRedemption(UTclTwitch_GetCustomRewardRedemption&&); \
	NO_API UTclTwitch_GetCustomRewardRedemption(const UTclTwitch_GetCustomRewardRedemption&); \
public: \
	NO_API virtual ~UTclTwitch_GetCustomRewardRedemption();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCustomRewardRedemption(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetCustomRewardRedemption(UTclTwitch_GetCustomRewardRedemption&&); \
	NO_API UTclTwitch_GetCustomRewardRedemption(const UTclTwitch_GetCustomRewardRedemption&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCustomRewardRedemption); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCustomRewardRedemption); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCustomRewardRedemption) \
	NO_API virtual ~UTclTwitch_GetCustomRewardRedemption();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_670_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_673_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetCustomRewardRedemption>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUpdateCustomReward);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUpdateCustomReward);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateCustomReward(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateCustomReward_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateCustomReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateCustomReward)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateCustomReward(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateCustomReward_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateCustomReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateCustomReward)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateCustomReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateCustomReward) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateCustomReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateCustomReward); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateCustomReward(UTclTwitch_UpdateCustomReward&&); \
	NO_API UTclTwitch_UpdateCustomReward(const UTclTwitch_UpdateCustomReward&); \
public: \
	NO_API virtual ~UTclTwitch_UpdateCustomReward();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateCustomReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateCustomReward(UTclTwitch_UpdateCustomReward&&); \
	NO_API UTclTwitch_UpdateCustomReward(const UTclTwitch_UpdateCustomReward&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateCustomReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateCustomReward); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateCustomReward) \
	NO_API virtual ~UTclTwitch_UpdateCustomReward();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_698_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_701_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_UpdateCustomReward>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUpdateRedemptionStatus);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUpdateRedemptionStatus);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateRedemptionStatus(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateRedemptionStatus_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateRedemptionStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateRedemptionStatus)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateRedemptionStatus(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateRedemptionStatus_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateRedemptionStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateRedemptionStatus)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateRedemptionStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateRedemptionStatus) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateRedemptionStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateRedemptionStatus); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateRedemptionStatus(UTclTwitch_UpdateRedemptionStatus&&); \
	NO_API UTclTwitch_UpdateRedemptionStatus(const UTclTwitch_UpdateRedemptionStatus&); \
public: \
	NO_API virtual ~UTclTwitch_UpdateRedemptionStatus();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateRedemptionStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateRedemptionStatus(UTclTwitch_UpdateRedemptionStatus&&); \
	NO_API UTclTwitch_UpdateRedemptionStatus(const UTclTwitch_UpdateRedemptionStatus&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateRedemptionStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateRedemptionStatus); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateRedemptionStatus) \
	NO_API virtual ~UTclTwitch_UpdateRedemptionStatus();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_726_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_729_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_UpdateRedemptionStatus>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetCharityCampaign);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetCharityCampaign);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCharityCampaign(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetCharityCampaign_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetCharityCampaign, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetCharityCampaign)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCharityCampaign(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetCharityCampaign_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetCharityCampaign, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetCharityCampaign)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCharityCampaign(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCharityCampaign) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCharityCampaign); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCharityCampaign); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetCharityCampaign(UTclTwitch_GetCharityCampaign&&); \
	NO_API UTclTwitch_GetCharityCampaign(const UTclTwitch_GetCharityCampaign&); \
public: \
	NO_API virtual ~UTclTwitch_GetCharityCampaign();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCharityCampaign(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetCharityCampaign(UTclTwitch_GetCharityCampaign&&); \
	NO_API UTclTwitch_GetCharityCampaign(const UTclTwitch_GetCharityCampaign&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCharityCampaign); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCharityCampaign); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCharityCampaign) \
	NO_API virtual ~UTclTwitch_GetCharityCampaign();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_754_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_757_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetCharityCampaign>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetCharityCampaignDonations);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetCharityCampaignDonations);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCharityCampaignDonations(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetCharityCampaignDonations_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetCharityCampaignDonations, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetCharityCampaignDonations)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCharityCampaignDonations(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetCharityCampaignDonations_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetCharityCampaignDonations, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetCharityCampaignDonations)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCharityCampaignDonations(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCharityCampaignDonations) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCharityCampaignDonations); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCharityCampaignDonations); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetCharityCampaignDonations(UTclTwitch_GetCharityCampaignDonations&&); \
	NO_API UTclTwitch_GetCharityCampaignDonations(const UTclTwitch_GetCharityCampaignDonations&); \
public: \
	NO_API virtual ~UTclTwitch_GetCharityCampaignDonations();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCharityCampaignDonations(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetCharityCampaignDonations(UTclTwitch_GetCharityCampaignDonations&&); \
	NO_API UTclTwitch_GetCharityCampaignDonations(const UTclTwitch_GetCharityCampaignDonations&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCharityCampaignDonations); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCharityCampaignDonations); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCharityCampaignDonations) \
	NO_API virtual ~UTclTwitch_GetCharityCampaignDonations();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_781_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_784_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetCharityCampaignDonations>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetChatters);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetChatters);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChatters(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChatters_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChatters, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChatters)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChatters(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChatters_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChatters, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChatters)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChatters(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChatters) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChatters); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChatters); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChatters(UTclTwitch_GetChatters&&); \
	NO_API UTclTwitch_GetChatters(const UTclTwitch_GetChatters&); \
public: \
	NO_API virtual ~UTclTwitch_GetChatters();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChatters(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChatters(UTclTwitch_GetChatters&&); \
	NO_API UTclTwitch_GetChatters(const UTclTwitch_GetChatters&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChatters); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChatters); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChatters) \
	NO_API virtual ~UTclTwitch_GetChatters();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_809_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_812_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetChatters>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetChannelEmotes);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetChannelEmotes);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelEmotes(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChannelEmotes_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChannelEmotes, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelEmotes)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelEmotes(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChannelEmotes_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChannelEmotes, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelEmotes)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelEmotes(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelEmotes) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelEmotes); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelEmotes); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChannelEmotes(UTclTwitch_GetChannelEmotes&&); \
	NO_API UTclTwitch_GetChannelEmotes(const UTclTwitch_GetChannelEmotes&); \
public: \
	NO_API virtual ~UTclTwitch_GetChannelEmotes();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelEmotes(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChannelEmotes(UTclTwitch_GetChannelEmotes&&); \
	NO_API UTclTwitch_GetChannelEmotes(const UTclTwitch_GetChannelEmotes&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelEmotes); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelEmotes); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelEmotes) \
	NO_API virtual ~UTclTwitch_GetChannelEmotes();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_837_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_840_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetChannelEmotes>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetGlobalEmotes);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetGlobalEmotes);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetGlobalEmotes(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetGlobalEmotes_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetGlobalEmotes, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetGlobalEmotes)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetGlobalEmotes(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetGlobalEmotes_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetGlobalEmotes, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetGlobalEmotes)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetGlobalEmotes(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetGlobalEmotes) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetGlobalEmotes); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetGlobalEmotes); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetGlobalEmotes(UTclTwitch_GetGlobalEmotes&&); \
	NO_API UTclTwitch_GetGlobalEmotes(const UTclTwitch_GetGlobalEmotes&); \
public: \
	NO_API virtual ~UTclTwitch_GetGlobalEmotes();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetGlobalEmotes(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetGlobalEmotes(UTclTwitch_GetGlobalEmotes&&); \
	NO_API UTclTwitch_GetGlobalEmotes(const UTclTwitch_GetGlobalEmotes&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetGlobalEmotes); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetGlobalEmotes); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetGlobalEmotes) \
	NO_API virtual ~UTclTwitch_GetGlobalEmotes();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_863_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_866_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetGlobalEmotes>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetEmoteSets);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetEmoteSets);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetEmoteSets(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetEmoteSets_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetEmoteSets, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetEmoteSets)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetEmoteSets(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetEmoteSets_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetEmoteSets, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetEmoteSets)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetEmoteSets(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetEmoteSets) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetEmoteSets); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetEmoteSets); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetEmoteSets(UTclTwitch_GetEmoteSets&&); \
	NO_API UTclTwitch_GetEmoteSets(const UTclTwitch_GetEmoteSets&); \
public: \
	NO_API virtual ~UTclTwitch_GetEmoteSets();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetEmoteSets(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetEmoteSets(UTclTwitch_GetEmoteSets&&); \
	NO_API UTclTwitch_GetEmoteSets(const UTclTwitch_GetEmoteSets&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetEmoteSets); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetEmoteSets); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetEmoteSets) \
	NO_API virtual ~UTclTwitch_GetEmoteSets();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_888_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_891_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetEmoteSets>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetChannelChatBadges);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetChannelChatBadges);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelChatBadges(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChannelChatBadges_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChannelChatBadges, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelChatBadges)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelChatBadges(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChannelChatBadges_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChannelChatBadges, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelChatBadges)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelChatBadges(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelChatBadges) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelChatBadges); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelChatBadges); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChannelChatBadges(UTclTwitch_GetChannelChatBadges&&); \
	NO_API UTclTwitch_GetChannelChatBadges(const UTclTwitch_GetChannelChatBadges&); \
public: \
	NO_API virtual ~UTclTwitch_GetChannelChatBadges();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelChatBadges(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChannelChatBadges(UTclTwitch_GetChannelChatBadges&&); \
	NO_API UTclTwitch_GetChannelChatBadges(const UTclTwitch_GetChannelChatBadges&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelChatBadges); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelChatBadges); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelChatBadges) \
	NO_API virtual ~UTclTwitch_GetChannelChatBadges();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_914_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_917_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetChannelChatBadges>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetGlobalChatBadges);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetGlobalChatBadges);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetGlobalChatBadges(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetGlobalChatBadges_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetGlobalChatBadges, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetGlobalChatBadges)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetGlobalChatBadges(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetGlobalChatBadges_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetGlobalChatBadges, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetGlobalChatBadges)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetGlobalChatBadges(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetGlobalChatBadges) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetGlobalChatBadges); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetGlobalChatBadges); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetGlobalChatBadges(UTclTwitch_GetGlobalChatBadges&&); \
	NO_API UTclTwitch_GetGlobalChatBadges(const UTclTwitch_GetGlobalChatBadges&); \
public: \
	NO_API virtual ~UTclTwitch_GetGlobalChatBadges();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetGlobalChatBadges(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetGlobalChatBadges(UTclTwitch_GetGlobalChatBadges&&); \
	NO_API UTclTwitch_GetGlobalChatBadges(const UTclTwitch_GetGlobalChatBadges&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetGlobalChatBadges); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetGlobalChatBadges); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetGlobalChatBadges) \
	NO_API virtual ~UTclTwitch_GetGlobalChatBadges();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_940_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_943_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetGlobalChatBadges>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetChatSettings);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetChatSettings);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChatSettings(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChatSettings_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChatSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChatSettings)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChatSettings(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChatSettings_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChatSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChatSettings)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChatSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChatSettings) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChatSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChatSettings); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChatSettings(UTclTwitch_GetChatSettings&&); \
	NO_API UTclTwitch_GetChatSettings(const UTclTwitch_GetChatSettings&); \
public: \
	NO_API virtual ~UTclTwitch_GetChatSettings();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChatSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChatSettings(UTclTwitch_GetChatSettings&&); \
	NO_API UTclTwitch_GetChatSettings(const UTclTwitch_GetChatSettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChatSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChatSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChatSettings) \
	NO_API virtual ~UTclTwitch_GetChatSettings();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_965_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_968_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetChatSettings>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetSharedChatSession);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetSharedChatSession);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetSharedChatSession(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetSharedChatSession_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetSharedChatSession, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetSharedChatSession)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetSharedChatSession(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetSharedChatSession_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetSharedChatSession, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetSharedChatSession)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetSharedChatSession(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetSharedChatSession) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetSharedChatSession); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetSharedChatSession); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetSharedChatSession(UTclTwitch_GetSharedChatSession&&); \
	NO_API UTclTwitch_GetSharedChatSession(const UTclTwitch_GetSharedChatSession&); \
public: \
	NO_API virtual ~UTclTwitch_GetSharedChatSession();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetSharedChatSession(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetSharedChatSession(UTclTwitch_GetSharedChatSession&&); \
	NO_API UTclTwitch_GetSharedChatSession(const UTclTwitch_GetSharedChatSession&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetSharedChatSession); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetSharedChatSession); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetSharedChatSession) \
	NO_API virtual ~UTclTwitch_GetSharedChatSession();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_991_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_994_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetSharedChatSession>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetUserEmotes);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetUserEmotes);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUserEmotes(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetUserEmotes_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetUserEmotes, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetUserEmotes)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUserEmotes(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetUserEmotes_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetUserEmotes, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetUserEmotes)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUserEmotes(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUserEmotes) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUserEmotes); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUserEmotes); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetUserEmotes(UTclTwitch_GetUserEmotes&&); \
	NO_API UTclTwitch_GetUserEmotes(const UTclTwitch_GetUserEmotes&); \
public: \
	NO_API virtual ~UTclTwitch_GetUserEmotes();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUserEmotes(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetUserEmotes(UTclTwitch_GetUserEmotes&&); \
	NO_API UTclTwitch_GetUserEmotes(const UTclTwitch_GetUserEmotes&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUserEmotes); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUserEmotes); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUserEmotes) \
	NO_API virtual ~UTclTwitch_GetUserEmotes();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1017_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1020_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetUserEmotes>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUpdateChatSettings);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUpdateChatSettings);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateChatSettings(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateChatSettings_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateChatSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateChatSettings)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateChatSettings(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateChatSettings_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateChatSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateChatSettings)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateChatSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateChatSettings) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateChatSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateChatSettings); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateChatSettings(UTclTwitch_UpdateChatSettings&&); \
	NO_API UTclTwitch_UpdateChatSettings(const UTclTwitch_UpdateChatSettings&); \
public: \
	NO_API virtual ~UTclTwitch_UpdateChatSettings();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateChatSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateChatSettings(UTclTwitch_UpdateChatSettings&&); \
	NO_API UTclTwitch_UpdateChatSettings(const UTclTwitch_UpdateChatSettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateChatSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateChatSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateChatSettings) \
	NO_API virtual ~UTclTwitch_UpdateChatSettings();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1045_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1048_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_UpdateChatSettings>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSendChatAnnouncement);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSendChatAnnouncement);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_SendChatAnnouncement(); \
	friend struct Z_Construct_UClass_UTclTwitch_SendChatAnnouncement_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_SendChatAnnouncement, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_SendChatAnnouncement)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_SendChatAnnouncement(); \
	friend struct Z_Construct_UClass_UTclTwitch_SendChatAnnouncement_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_SendChatAnnouncement, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_SendChatAnnouncement)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SendChatAnnouncement(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SendChatAnnouncement) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SendChatAnnouncement); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SendChatAnnouncement); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_SendChatAnnouncement(UTclTwitch_SendChatAnnouncement&&); \
	NO_API UTclTwitch_SendChatAnnouncement(const UTclTwitch_SendChatAnnouncement&); \
public: \
	NO_API virtual ~UTclTwitch_SendChatAnnouncement();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SendChatAnnouncement(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_SendChatAnnouncement(UTclTwitch_SendChatAnnouncement&&); \
	NO_API UTclTwitch_SendChatAnnouncement(const UTclTwitch_SendChatAnnouncement&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SendChatAnnouncement); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SendChatAnnouncement); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SendChatAnnouncement) \
	NO_API virtual ~UTclTwitch_SendChatAnnouncement();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1073_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1076_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_SendChatAnnouncement>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSendShoutout);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSendShoutout);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_SendShoutout(); \
	friend struct Z_Construct_UClass_UTclTwitch_SendShoutout_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_SendShoutout, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_SendShoutout)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_SendShoutout(); \
	friend struct Z_Construct_UClass_UTclTwitch_SendShoutout_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_SendShoutout, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_SendShoutout)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SendShoutout(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SendShoutout) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SendShoutout); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SendShoutout); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_SendShoutout(UTclTwitch_SendShoutout&&); \
	NO_API UTclTwitch_SendShoutout(const UTclTwitch_SendShoutout&); \
public: \
	NO_API virtual ~UTclTwitch_SendShoutout();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SendShoutout(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_SendShoutout(UTclTwitch_SendShoutout&&); \
	NO_API UTclTwitch_SendShoutout(const UTclTwitch_SendShoutout&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SendShoutout); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SendShoutout); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SendShoutout) \
	NO_API virtual ~UTclTwitch_SendShoutout();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1101_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1104_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_SendShoutout>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetPinnedChatMessage);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetPinnedChatMessage);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetPinnedChatMessage(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetPinnedChatMessage_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetPinnedChatMessage, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetPinnedChatMessage)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetPinnedChatMessage(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetPinnedChatMessage_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetPinnedChatMessage, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetPinnedChatMessage)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetPinnedChatMessage(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetPinnedChatMessage) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetPinnedChatMessage); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetPinnedChatMessage); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetPinnedChatMessage(UTclTwitch_GetPinnedChatMessage&&); \
	NO_API UTclTwitch_GetPinnedChatMessage(const UTclTwitch_GetPinnedChatMessage&); \
public: \
	NO_API virtual ~UTclTwitch_GetPinnedChatMessage();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetPinnedChatMessage(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetPinnedChatMessage(UTclTwitch_GetPinnedChatMessage&&); \
	NO_API UTclTwitch_GetPinnedChatMessage(const UTclTwitch_GetPinnedChatMessage&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetPinnedChatMessage); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetPinnedChatMessage); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetPinnedChatMessage) \
	NO_API virtual ~UTclTwitch_GetPinnedChatMessage();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1129_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1132_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetPinnedChatMessage>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execPinChatMessage);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execPinChatMessage);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_PinChatMessage(); \
	friend struct Z_Construct_UClass_UTclTwitch_PinChatMessage_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_PinChatMessage, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_PinChatMessage)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_PinChatMessage(); \
	friend struct Z_Construct_UClass_UTclTwitch_PinChatMessage_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_PinChatMessage, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_PinChatMessage)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_PinChatMessage(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_PinChatMessage) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_PinChatMessage); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_PinChatMessage); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_PinChatMessage(UTclTwitch_PinChatMessage&&); \
	NO_API UTclTwitch_PinChatMessage(const UTclTwitch_PinChatMessage&); \
public: \
	NO_API virtual ~UTclTwitch_PinChatMessage();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_PinChatMessage(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_PinChatMessage(UTclTwitch_PinChatMessage&&); \
	NO_API UTclTwitch_PinChatMessage(const UTclTwitch_PinChatMessage&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_PinChatMessage); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_PinChatMessage); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_PinChatMessage) \
	NO_API virtual ~UTclTwitch_PinChatMessage();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1157_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1160_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_PinChatMessage>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUpdatePinnedChatMessage);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUpdatePinnedChatMessage);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdatePinnedChatMessage(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdatePinnedChatMessage_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdatePinnedChatMessage, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdatePinnedChatMessage)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdatePinnedChatMessage(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdatePinnedChatMessage_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdatePinnedChatMessage, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdatePinnedChatMessage)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdatePinnedChatMessage(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdatePinnedChatMessage) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdatePinnedChatMessage); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdatePinnedChatMessage); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdatePinnedChatMessage(UTclTwitch_UpdatePinnedChatMessage&&); \
	NO_API UTclTwitch_UpdatePinnedChatMessage(const UTclTwitch_UpdatePinnedChatMessage&); \
public: \
	NO_API virtual ~UTclTwitch_UpdatePinnedChatMessage();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdatePinnedChatMessage(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdatePinnedChatMessage(UTclTwitch_UpdatePinnedChatMessage&&); \
	NO_API UTclTwitch_UpdatePinnedChatMessage(const UTclTwitch_UpdatePinnedChatMessage&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdatePinnedChatMessage); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdatePinnedChatMessage); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdatePinnedChatMessage) \
	NO_API virtual ~UTclTwitch_UpdatePinnedChatMessage();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1185_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1188_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_UpdatePinnedChatMessage>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUnpinChatMessage);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUnpinChatMessage);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UnpinChatMessage(); \
	friend struct Z_Construct_UClass_UTclTwitch_UnpinChatMessage_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UnpinChatMessage, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UnpinChatMessage)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_UnpinChatMessage(); \
	friend struct Z_Construct_UClass_UTclTwitch_UnpinChatMessage_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UnpinChatMessage, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UnpinChatMessage)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UnpinChatMessage(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UnpinChatMessage) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UnpinChatMessage); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UnpinChatMessage); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UnpinChatMessage(UTclTwitch_UnpinChatMessage&&); \
	NO_API UTclTwitch_UnpinChatMessage(const UTclTwitch_UnpinChatMessage&); \
public: \
	NO_API virtual ~UTclTwitch_UnpinChatMessage();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UnpinChatMessage(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UnpinChatMessage(UTclTwitch_UnpinChatMessage&&); \
	NO_API UTclTwitch_UnpinChatMessage(const UTclTwitch_UnpinChatMessage&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UnpinChatMessage); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UnpinChatMessage); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UnpinChatMessage) \
	NO_API virtual ~UTclTwitch_UnpinChatMessage();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1213_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1216_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_UnpinChatMessage>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetUserChatColor);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetUserChatColor);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUserChatColor(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetUserChatColor_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetUserChatColor, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetUserChatColor)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUserChatColor(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetUserChatColor_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetUserChatColor, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetUserChatColor)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUserChatColor(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUserChatColor) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUserChatColor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUserChatColor); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetUserChatColor(UTclTwitch_GetUserChatColor&&); \
	NO_API UTclTwitch_GetUserChatColor(const UTclTwitch_GetUserChatColor&); \
public: \
	NO_API virtual ~UTclTwitch_GetUserChatColor();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUserChatColor(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetUserChatColor(UTclTwitch_GetUserChatColor&&); \
	NO_API UTclTwitch_GetUserChatColor(const UTclTwitch_GetUserChatColor&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUserChatColor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUserChatColor); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUserChatColor) \
	NO_API virtual ~UTclTwitch_GetUserChatColor();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1241_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1244_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetUserChatColor>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUpdateUserChatColor);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUpdateUserChatColor);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateUserChatColor(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateUserChatColor_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateUserChatColor, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateUserChatColor)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateUserChatColor(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateUserChatColor_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateUserChatColor, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateUserChatColor)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateUserChatColor(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateUserChatColor) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateUserChatColor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateUserChatColor); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateUserChatColor(UTclTwitch_UpdateUserChatColor&&); \
	NO_API UTclTwitch_UpdateUserChatColor(const UTclTwitch_UpdateUserChatColor&); \
public: \
	NO_API virtual ~UTclTwitch_UpdateUserChatColor();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateUserChatColor(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateUserChatColor(UTclTwitch_UpdateUserChatColor&&); \
	NO_API UTclTwitch_UpdateUserChatColor(const UTclTwitch_UpdateUserChatColor&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateUserChatColor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateUserChatColor); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateUserChatColor) \
	NO_API virtual ~UTclTwitch_UpdateUserChatColor();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1267_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1270_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_UpdateUserChatColor>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCreateClip);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCreateClip);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateClip(); \
	friend struct Z_Construct_UClass_UTclTwitch_CreateClip_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CreateClip, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CreateClip)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateClip(); \
	friend struct Z_Construct_UClass_UTclTwitch_CreateClip_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CreateClip, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CreateClip)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateClip(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateClip) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateClip); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateClip); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CreateClip(UTclTwitch_CreateClip&&); \
	NO_API UTclTwitch_CreateClip(const UTclTwitch_CreateClip&); \
public: \
	NO_API virtual ~UTclTwitch_CreateClip();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateClip(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CreateClip(UTclTwitch_CreateClip&&); \
	NO_API UTclTwitch_CreateClip(const UTclTwitch_CreateClip&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateClip); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateClip); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateClip) \
	NO_API virtual ~UTclTwitch_CreateClip();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1295_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1298_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_CreateClip>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCreateClipFromVod);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCreateClipFromVod);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateClipFromVod(); \
	friend struct Z_Construct_UClass_UTclTwitch_CreateClipFromVod_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CreateClipFromVod, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CreateClipFromVod)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateClipFromVod(); \
	friend struct Z_Construct_UClass_UTclTwitch_CreateClipFromVod_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CreateClipFromVod, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CreateClipFromVod)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateClipFromVod(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateClipFromVod) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateClipFromVod); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateClipFromVod); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CreateClipFromVod(UTclTwitch_CreateClipFromVod&&); \
	NO_API UTclTwitch_CreateClipFromVod(const UTclTwitch_CreateClipFromVod&); \
public: \
	NO_API virtual ~UTclTwitch_CreateClipFromVod();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateClipFromVod(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CreateClipFromVod(UTclTwitch_CreateClipFromVod&&); \
	NO_API UTclTwitch_CreateClipFromVod(const UTclTwitch_CreateClipFromVod&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateClipFromVod); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateClipFromVod); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateClipFromVod) \
	NO_API virtual ~UTclTwitch_CreateClipFromVod();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1323_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1326_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_CreateClipFromVod>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetClips);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetClips);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetClips(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetClips_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetClips, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetClips)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetClips(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetClips_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetClips, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetClips)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetClips(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetClips) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetClips); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetClips); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetClips(UTclTwitch_GetClips&&); \
	NO_API UTclTwitch_GetClips(const UTclTwitch_GetClips&); \
public: \
	NO_API virtual ~UTclTwitch_GetClips();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetClips(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetClips(UTclTwitch_GetClips&&); \
	NO_API UTclTwitch_GetClips(const UTclTwitch_GetClips&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetClips); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetClips); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetClips) \
	NO_API virtual ~UTclTwitch_GetClips();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1351_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1354_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetClips>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetClipsDownload);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetClipsDownload);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetClipsDownload(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetClipsDownload_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetClipsDownload, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetClipsDownload)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetClipsDownload(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetClipsDownload_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetClipsDownload, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetClipsDownload)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetClipsDownload(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetClipsDownload) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetClipsDownload); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetClipsDownload); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetClipsDownload(UTclTwitch_GetClipsDownload&&); \
	NO_API UTclTwitch_GetClipsDownload(const UTclTwitch_GetClipsDownload&); \
public: \
	NO_API virtual ~UTclTwitch_GetClipsDownload();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetClipsDownload(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetClipsDownload(UTclTwitch_GetClipsDownload&&); \
	NO_API UTclTwitch_GetClipsDownload(const UTclTwitch_GetClipsDownload&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetClipsDownload); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetClipsDownload); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetClipsDownload) \
	NO_API virtual ~UTclTwitch_GetClipsDownload();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1377_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1380_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetClipsDownload>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetContentClassificationLabels);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetContentClassificationLabels);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetContentClassificationLabels(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetContentClassificationLabels_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetContentClassificationLabels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetContentClassificationLabels)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetContentClassificationLabels(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetContentClassificationLabels_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetContentClassificationLabels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetContentClassificationLabels)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetContentClassificationLabels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetContentClassificationLabels) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetContentClassificationLabels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetContentClassificationLabels); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetContentClassificationLabels(UTclTwitch_GetContentClassificationLabels&&); \
	NO_API UTclTwitch_GetContentClassificationLabels(const UTclTwitch_GetContentClassificationLabels&); \
public: \
	NO_API virtual ~UTclTwitch_GetContentClassificationLabels();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetContentClassificationLabels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetContentClassificationLabels(UTclTwitch_GetContentClassificationLabels&&); \
	NO_API UTclTwitch_GetContentClassificationLabels(const UTclTwitch_GetContentClassificationLabels&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetContentClassificationLabels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetContentClassificationLabels); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetContentClassificationLabels) \
	NO_API virtual ~UTclTwitch_GetContentClassificationLabels();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1405_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1408_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetContentClassificationLabels>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetExtensionLiveChannels);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetExtensionLiveChannels);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetExtensionLiveChannels(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetExtensionLiveChannels_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetExtensionLiveChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetExtensionLiveChannels)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetExtensionLiveChannels(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetExtensionLiveChannels_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetExtensionLiveChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetExtensionLiveChannels)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetExtensionLiveChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetExtensionLiveChannels) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetExtensionLiveChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetExtensionLiveChannels); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetExtensionLiveChannels(UTclTwitch_GetExtensionLiveChannels&&); \
	NO_API UTclTwitch_GetExtensionLiveChannels(const UTclTwitch_GetExtensionLiveChannels&); \
public: \
	NO_API virtual ~UTclTwitch_GetExtensionLiveChannels();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetExtensionLiveChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetExtensionLiveChannels(UTclTwitch_GetExtensionLiveChannels&&); \
	NO_API UTclTwitch_GetExtensionLiveChannels(const UTclTwitch_GetExtensionLiveChannels&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetExtensionLiveChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetExtensionLiveChannels); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetExtensionLiveChannels) \
	NO_API virtual ~UTclTwitch_GetExtensionLiveChannels();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1431_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1434_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetExtensionLiveChannels>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetReleasedExtensions);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetReleasedExtensions);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetReleasedExtensions(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetReleasedExtensions_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetReleasedExtensions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetReleasedExtensions)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetReleasedExtensions(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetReleasedExtensions_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetReleasedExtensions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetReleasedExtensions)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetReleasedExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetReleasedExtensions) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetReleasedExtensions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetReleasedExtensions); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetReleasedExtensions(UTclTwitch_GetReleasedExtensions&&); \
	NO_API UTclTwitch_GetReleasedExtensions(const UTclTwitch_GetReleasedExtensions&); \
public: \
	NO_API virtual ~UTclTwitch_GetReleasedExtensions();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetReleasedExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetReleasedExtensions(UTclTwitch_GetReleasedExtensions&&); \
	NO_API UTclTwitch_GetReleasedExtensions(const UTclTwitch_GetReleasedExtensions&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetReleasedExtensions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetReleasedExtensions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetReleasedExtensions) \
	NO_API virtual ~UTclTwitch_GetReleasedExtensions();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1457_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1460_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetReleasedExtensions>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetTopGames);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetTopGames);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetTopGames(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetTopGames_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetTopGames, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetTopGames)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetTopGames(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetTopGames_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetTopGames, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetTopGames)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetTopGames(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetTopGames) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetTopGames); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetTopGames); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetTopGames(UTclTwitch_GetTopGames&&); \
	NO_API UTclTwitch_GetTopGames(const UTclTwitch_GetTopGames&); \
public: \
	NO_API virtual ~UTclTwitch_GetTopGames();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetTopGames(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetTopGames(UTclTwitch_GetTopGames&&); \
	NO_API UTclTwitch_GetTopGames(const UTclTwitch_GetTopGames&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetTopGames); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetTopGames); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetTopGames) \
	NO_API virtual ~UTclTwitch_GetTopGames();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1483_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1486_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetTopGames>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetGames);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetGames);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetGames(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetGames_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetGames, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetGames)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetGames(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetGames_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetGames, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetGames)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetGames(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetGames) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetGames); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetGames); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetGames(UTclTwitch_GetGames&&); \
	NO_API UTclTwitch_GetGames(const UTclTwitch_GetGames&); \
public: \
	NO_API virtual ~UTclTwitch_GetGames();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetGames(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetGames(UTclTwitch_GetGames&&); \
	NO_API UTclTwitch_GetGames(const UTclTwitch_GetGames&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetGames); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetGames); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetGames) \
	NO_API virtual ~UTclTwitch_GetGames();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1509_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1512_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetGames>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetCreatorGoals);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetCreatorGoals);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCreatorGoals(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetCreatorGoals_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetCreatorGoals, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetCreatorGoals)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetCreatorGoals(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetCreatorGoals_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetCreatorGoals, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetCreatorGoals)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCreatorGoals(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCreatorGoals) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCreatorGoals); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCreatorGoals); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetCreatorGoals(UTclTwitch_GetCreatorGoals&&); \
	NO_API UTclTwitch_GetCreatorGoals(const UTclTwitch_GetCreatorGoals&); \
public: \
	NO_API virtual ~UTclTwitch_GetCreatorGoals();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetCreatorGoals(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetCreatorGoals(UTclTwitch_GetCreatorGoals&&); \
	NO_API UTclTwitch_GetCreatorGoals(const UTclTwitch_GetCreatorGoals&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetCreatorGoals); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetCreatorGoals); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetCreatorGoals) \
	NO_API virtual ~UTclTwitch_GetCreatorGoals();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1535_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1538_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetCreatorGoals>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetChannelGuestStarSettings);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetChannelGuestStarSettings);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelGuestStarSettings(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChannelGuestStarSettings_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChannelGuestStarSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelGuestStarSettings)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelGuestStarSettings(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChannelGuestStarSettings_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChannelGuestStarSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelGuestStarSettings)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelGuestStarSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelGuestStarSettings) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelGuestStarSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelGuestStarSettings); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChannelGuestStarSettings(UTclTwitch_GetChannelGuestStarSettings&&); \
	NO_API UTclTwitch_GetChannelGuestStarSettings(const UTclTwitch_GetChannelGuestStarSettings&); \
public: \
	NO_API virtual ~UTclTwitch_GetChannelGuestStarSettings();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelGuestStarSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChannelGuestStarSettings(UTclTwitch_GetChannelGuestStarSettings&&); \
	NO_API UTclTwitch_GetChannelGuestStarSettings(const UTclTwitch_GetChannelGuestStarSettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelGuestStarSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelGuestStarSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelGuestStarSettings) \
	NO_API virtual ~UTclTwitch_GetChannelGuestStarSettings();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1562_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1565_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetChannelGuestStarSettings>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUpdateChannelGuestStarSettings);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUpdateChannelGuestStarSettings);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateChannelGuestStarSettings(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateChannelGuestStarSettings_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateChannelGuestStarSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateChannelGuestStarSettings)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateChannelGuestStarSettings(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateChannelGuestStarSettings_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateChannelGuestStarSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateChannelGuestStarSettings)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateChannelGuestStarSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateChannelGuestStarSettings) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateChannelGuestStarSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateChannelGuestStarSettings); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateChannelGuestStarSettings(UTclTwitch_UpdateChannelGuestStarSettings&&); \
	NO_API UTclTwitch_UpdateChannelGuestStarSettings(const UTclTwitch_UpdateChannelGuestStarSettings&); \
public: \
	NO_API virtual ~UTclTwitch_UpdateChannelGuestStarSettings();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateChannelGuestStarSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateChannelGuestStarSettings(UTclTwitch_UpdateChannelGuestStarSettings&&); \
	NO_API UTclTwitch_UpdateChannelGuestStarSettings(const UTclTwitch_UpdateChannelGuestStarSettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateChannelGuestStarSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateChannelGuestStarSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateChannelGuestStarSettings) \
	NO_API virtual ~UTclTwitch_UpdateChannelGuestStarSettings();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1590_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1593_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_UpdateChannelGuestStarSettings>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetGuestStarSession);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetGuestStarSession);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetGuestStarSession(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetGuestStarSession_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetGuestStarSession, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetGuestStarSession)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetGuestStarSession(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetGuestStarSession_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetGuestStarSession, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetGuestStarSession)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetGuestStarSession(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetGuestStarSession) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetGuestStarSession); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetGuestStarSession); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetGuestStarSession(UTclTwitch_GetGuestStarSession&&); \
	NO_API UTclTwitch_GetGuestStarSession(const UTclTwitch_GetGuestStarSession&); \
public: \
	NO_API virtual ~UTclTwitch_GetGuestStarSession();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetGuestStarSession(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetGuestStarSession(UTclTwitch_GetGuestStarSession&&); \
	NO_API UTclTwitch_GetGuestStarSession(const UTclTwitch_GetGuestStarSession&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetGuestStarSession); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetGuestStarSession); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetGuestStarSession) \
	NO_API virtual ~UTclTwitch_GetGuestStarSession();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1618_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1621_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetGuestStarSession>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCreateGuestStarSession);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCreateGuestStarSession);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateGuestStarSession(); \
	friend struct Z_Construct_UClass_UTclTwitch_CreateGuestStarSession_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CreateGuestStarSession, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CreateGuestStarSession)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateGuestStarSession(); \
	friend struct Z_Construct_UClass_UTclTwitch_CreateGuestStarSession_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CreateGuestStarSession, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CreateGuestStarSession)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateGuestStarSession(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateGuestStarSession) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateGuestStarSession); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateGuestStarSession); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CreateGuestStarSession(UTclTwitch_CreateGuestStarSession&&); \
	NO_API UTclTwitch_CreateGuestStarSession(const UTclTwitch_CreateGuestStarSession&); \
public: \
	NO_API virtual ~UTclTwitch_CreateGuestStarSession();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateGuestStarSession(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CreateGuestStarSession(UTclTwitch_CreateGuestStarSession&&); \
	NO_API UTclTwitch_CreateGuestStarSession(const UTclTwitch_CreateGuestStarSession&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateGuestStarSession); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateGuestStarSession); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateGuestStarSession) \
	NO_API virtual ~UTclTwitch_CreateGuestStarSession();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1646_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1649_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_CreateGuestStarSession>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execEndGuestStarSession);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execEndGuestStarSession);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_EndGuestStarSession(); \
	friend struct Z_Construct_UClass_UTclTwitch_EndGuestStarSession_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_EndGuestStarSession, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_EndGuestStarSession)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_EndGuestStarSession(); \
	friend struct Z_Construct_UClass_UTclTwitch_EndGuestStarSession_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_EndGuestStarSession, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_EndGuestStarSession)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_EndGuestStarSession(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_EndGuestStarSession) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_EndGuestStarSession); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_EndGuestStarSession); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_EndGuestStarSession(UTclTwitch_EndGuestStarSession&&); \
	NO_API UTclTwitch_EndGuestStarSession(const UTclTwitch_EndGuestStarSession&); \
public: \
	NO_API virtual ~UTclTwitch_EndGuestStarSession();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_EndGuestStarSession(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_EndGuestStarSession(UTclTwitch_EndGuestStarSession&&); \
	NO_API UTclTwitch_EndGuestStarSession(const UTclTwitch_EndGuestStarSession&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_EndGuestStarSession); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_EndGuestStarSession); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_EndGuestStarSession) \
	NO_API virtual ~UTclTwitch_EndGuestStarSession();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1673_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1676_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_EndGuestStarSession>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetGuestStarInvites);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetGuestStarInvites);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetGuestStarInvites(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetGuestStarInvites_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetGuestStarInvites, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetGuestStarInvites)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetGuestStarInvites(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetGuestStarInvites_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetGuestStarInvites, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetGuestStarInvites)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetGuestStarInvites(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetGuestStarInvites) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetGuestStarInvites); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetGuestStarInvites); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetGuestStarInvites(UTclTwitch_GetGuestStarInvites&&); \
	NO_API UTclTwitch_GetGuestStarInvites(const UTclTwitch_GetGuestStarInvites&); \
public: \
	NO_API virtual ~UTclTwitch_GetGuestStarInvites();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetGuestStarInvites(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetGuestStarInvites(UTclTwitch_GetGuestStarInvites&&); \
	NO_API UTclTwitch_GetGuestStarInvites(const UTclTwitch_GetGuestStarInvites&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetGuestStarInvites); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetGuestStarInvites); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetGuestStarInvites) \
	NO_API virtual ~UTclTwitch_GetGuestStarInvites();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1701_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1704_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetGuestStarInvites>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSendGuestStarInvite);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSendGuestStarInvite);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_SendGuestStarInvite(); \
	friend struct Z_Construct_UClass_UTclTwitch_SendGuestStarInvite_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_SendGuestStarInvite, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_SendGuestStarInvite)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_SendGuestStarInvite(); \
	friend struct Z_Construct_UClass_UTclTwitch_SendGuestStarInvite_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_SendGuestStarInvite, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_SendGuestStarInvite)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SendGuestStarInvite(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SendGuestStarInvite) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SendGuestStarInvite); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SendGuestStarInvite); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_SendGuestStarInvite(UTclTwitch_SendGuestStarInvite&&); \
	NO_API UTclTwitch_SendGuestStarInvite(const UTclTwitch_SendGuestStarInvite&); \
public: \
	NO_API virtual ~UTclTwitch_SendGuestStarInvite();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SendGuestStarInvite(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_SendGuestStarInvite(UTclTwitch_SendGuestStarInvite&&); \
	NO_API UTclTwitch_SendGuestStarInvite(const UTclTwitch_SendGuestStarInvite&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SendGuestStarInvite); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SendGuestStarInvite); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SendGuestStarInvite) \
	NO_API virtual ~UTclTwitch_SendGuestStarInvite();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1729_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1732_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_SendGuestStarInvite>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execDeleteGuestStarInvite);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execDeleteGuestStarInvite);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteGuestStarInvite(); \
	friend struct Z_Construct_UClass_UTclTwitch_DeleteGuestStarInvite_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_DeleteGuestStarInvite, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteGuestStarInvite)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteGuestStarInvite(); \
	friend struct Z_Construct_UClass_UTclTwitch_DeleteGuestStarInvite_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_DeleteGuestStarInvite, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteGuestStarInvite)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteGuestStarInvite(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteGuestStarInvite) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteGuestStarInvite); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteGuestStarInvite); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_DeleteGuestStarInvite(UTclTwitch_DeleteGuestStarInvite&&); \
	NO_API UTclTwitch_DeleteGuestStarInvite(const UTclTwitch_DeleteGuestStarInvite&); \
public: \
	NO_API virtual ~UTclTwitch_DeleteGuestStarInvite();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteGuestStarInvite(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_DeleteGuestStarInvite(UTclTwitch_DeleteGuestStarInvite&&); \
	NO_API UTclTwitch_DeleteGuestStarInvite(const UTclTwitch_DeleteGuestStarInvite&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteGuestStarInvite); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteGuestStarInvite); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteGuestStarInvite) \
	NO_API virtual ~UTclTwitch_DeleteGuestStarInvite();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1757_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1760_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_DeleteGuestStarInvite>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execAssignGuestStarSlot);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execAssignGuestStarSlot);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_AssignGuestStarSlot(); \
	friend struct Z_Construct_UClass_UTclTwitch_AssignGuestStarSlot_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_AssignGuestStarSlot, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_AssignGuestStarSlot)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_AssignGuestStarSlot(); \
	friend struct Z_Construct_UClass_UTclTwitch_AssignGuestStarSlot_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_AssignGuestStarSlot, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_AssignGuestStarSlot)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_AssignGuestStarSlot(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_AssignGuestStarSlot) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_AssignGuestStarSlot); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_AssignGuestStarSlot); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_AssignGuestStarSlot(UTclTwitch_AssignGuestStarSlot&&); \
	NO_API UTclTwitch_AssignGuestStarSlot(const UTclTwitch_AssignGuestStarSlot&); \
public: \
	NO_API virtual ~UTclTwitch_AssignGuestStarSlot();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_AssignGuestStarSlot(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_AssignGuestStarSlot(UTclTwitch_AssignGuestStarSlot&&); \
	NO_API UTclTwitch_AssignGuestStarSlot(const UTclTwitch_AssignGuestStarSlot&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_AssignGuestStarSlot); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_AssignGuestStarSlot); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_AssignGuestStarSlot) \
	NO_API virtual ~UTclTwitch_AssignGuestStarSlot();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1785_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1788_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_AssignGuestStarSlot>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUpdateGuestStarSlot);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUpdateGuestStarSlot);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateGuestStarSlot(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateGuestStarSlot_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateGuestStarSlot, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateGuestStarSlot)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateGuestStarSlot(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateGuestStarSlot_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateGuestStarSlot, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateGuestStarSlot)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateGuestStarSlot(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateGuestStarSlot) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateGuestStarSlot); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateGuestStarSlot); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateGuestStarSlot(UTclTwitch_UpdateGuestStarSlot&&); \
	NO_API UTclTwitch_UpdateGuestStarSlot(const UTclTwitch_UpdateGuestStarSlot&); \
public: \
	NO_API virtual ~UTclTwitch_UpdateGuestStarSlot();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateGuestStarSlot(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateGuestStarSlot(UTclTwitch_UpdateGuestStarSlot&&); \
	NO_API UTclTwitch_UpdateGuestStarSlot(const UTclTwitch_UpdateGuestStarSlot&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateGuestStarSlot); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateGuestStarSlot); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateGuestStarSlot) \
	NO_API virtual ~UTclTwitch_UpdateGuestStarSlot();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1813_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1816_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_UpdateGuestStarSlot>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execDeleteGuestStarSlot);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execDeleteGuestStarSlot);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteGuestStarSlot(); \
	friend struct Z_Construct_UClass_UTclTwitch_DeleteGuestStarSlot_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_DeleteGuestStarSlot, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteGuestStarSlot)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteGuestStarSlot(); \
	friend struct Z_Construct_UClass_UTclTwitch_DeleteGuestStarSlot_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_DeleteGuestStarSlot, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteGuestStarSlot)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteGuestStarSlot(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteGuestStarSlot) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteGuestStarSlot); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteGuestStarSlot); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_DeleteGuestStarSlot(UTclTwitch_DeleteGuestStarSlot&&); \
	NO_API UTclTwitch_DeleteGuestStarSlot(const UTclTwitch_DeleteGuestStarSlot&); \
public: \
	NO_API virtual ~UTclTwitch_DeleteGuestStarSlot();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteGuestStarSlot(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_DeleteGuestStarSlot(UTclTwitch_DeleteGuestStarSlot&&); \
	NO_API UTclTwitch_DeleteGuestStarSlot(const UTclTwitch_DeleteGuestStarSlot&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteGuestStarSlot); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteGuestStarSlot); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteGuestStarSlot) \
	NO_API virtual ~UTclTwitch_DeleteGuestStarSlot();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1841_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1844_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_DeleteGuestStarSlot>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUpdateGuestStarSlotSettings);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUpdateGuestStarSlotSettings);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateGuestStarSlotSettings(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateGuestStarSlotSettings_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateGuestStarSlotSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateGuestStarSlotSettings)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateGuestStarSlotSettings(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateGuestStarSlotSettings_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateGuestStarSlotSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateGuestStarSlotSettings)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateGuestStarSlotSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateGuestStarSlotSettings) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateGuestStarSlotSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateGuestStarSlotSettings); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateGuestStarSlotSettings(UTclTwitch_UpdateGuestStarSlotSettings&&); \
	NO_API UTclTwitch_UpdateGuestStarSlotSettings(const UTclTwitch_UpdateGuestStarSlotSettings&); \
public: \
	NO_API virtual ~UTclTwitch_UpdateGuestStarSlotSettings();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateGuestStarSlotSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateGuestStarSlotSettings(UTclTwitch_UpdateGuestStarSlotSettings&&); \
	NO_API UTclTwitch_UpdateGuestStarSlotSettings(const UTclTwitch_UpdateGuestStarSlotSettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateGuestStarSlotSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateGuestStarSlotSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateGuestStarSlotSettings) \
	NO_API virtual ~UTclTwitch_UpdateGuestStarSlotSettings();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1869_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1872_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_UpdateGuestStarSlotSettings>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetHypeTrainStatus);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetHypeTrainStatus);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetHypeTrainStatus(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetHypeTrainStatus_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetHypeTrainStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetHypeTrainStatus)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetHypeTrainStatus(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetHypeTrainStatus_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetHypeTrainStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetHypeTrainStatus)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetHypeTrainStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetHypeTrainStatus) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetHypeTrainStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetHypeTrainStatus); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetHypeTrainStatus(UTclTwitch_GetHypeTrainStatus&&); \
	NO_API UTclTwitch_GetHypeTrainStatus(const UTclTwitch_GetHypeTrainStatus&); \
public: \
	NO_API virtual ~UTclTwitch_GetHypeTrainStatus();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetHypeTrainStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetHypeTrainStatus(UTclTwitch_GetHypeTrainStatus&&); \
	NO_API UTclTwitch_GetHypeTrainStatus(const UTclTwitch_GetHypeTrainStatus&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetHypeTrainStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetHypeTrainStatus); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetHypeTrainStatus) \
	NO_API virtual ~UTclTwitch_GetHypeTrainStatus();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1897_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1900_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetHypeTrainStatus>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCheckAutoModStatus);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCheckAutoModStatus);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CheckAutoModStatus(); \
	friend struct Z_Construct_UClass_UTclTwitch_CheckAutoModStatus_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CheckAutoModStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CheckAutoModStatus)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_CheckAutoModStatus(); \
	friend struct Z_Construct_UClass_UTclTwitch_CheckAutoModStatus_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CheckAutoModStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CheckAutoModStatus)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CheckAutoModStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CheckAutoModStatus) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CheckAutoModStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CheckAutoModStatus); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CheckAutoModStatus(UTclTwitch_CheckAutoModStatus&&); \
	NO_API UTclTwitch_CheckAutoModStatus(const UTclTwitch_CheckAutoModStatus&); \
public: \
	NO_API virtual ~UTclTwitch_CheckAutoModStatus();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CheckAutoModStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CheckAutoModStatus(UTclTwitch_CheckAutoModStatus&&); \
	NO_API UTclTwitch_CheckAutoModStatus(const UTclTwitch_CheckAutoModStatus&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CheckAutoModStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CheckAutoModStatus); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CheckAutoModStatus) \
	NO_API virtual ~UTclTwitch_CheckAutoModStatus();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1924_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1927_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_CheckAutoModStatus>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execManageHeldAutoModMessages);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execManageHeldAutoModMessages);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_ManageHeldAutoModMessages(); \
	friend struct Z_Construct_UClass_UTclTwitch_ManageHeldAutoModMessages_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_ManageHeldAutoModMessages, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_ManageHeldAutoModMessages)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_ManageHeldAutoModMessages(); \
	friend struct Z_Construct_UClass_UTclTwitch_ManageHeldAutoModMessages_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_ManageHeldAutoModMessages, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_ManageHeldAutoModMessages)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_ManageHeldAutoModMessages(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_ManageHeldAutoModMessages) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_ManageHeldAutoModMessages); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_ManageHeldAutoModMessages); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_ManageHeldAutoModMessages(UTclTwitch_ManageHeldAutoModMessages&&); \
	NO_API UTclTwitch_ManageHeldAutoModMessages(const UTclTwitch_ManageHeldAutoModMessages&); \
public: \
	NO_API virtual ~UTclTwitch_ManageHeldAutoModMessages();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_ManageHeldAutoModMessages(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_ManageHeldAutoModMessages(UTclTwitch_ManageHeldAutoModMessages&&); \
	NO_API UTclTwitch_ManageHeldAutoModMessages(const UTclTwitch_ManageHeldAutoModMessages&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_ManageHeldAutoModMessages); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_ManageHeldAutoModMessages); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_ManageHeldAutoModMessages) \
	NO_API virtual ~UTclTwitch_ManageHeldAutoModMessages();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1952_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1955_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_ManageHeldAutoModMessages>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetAutoModSettings);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetAutoModSettings);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetAutoModSettings(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetAutoModSettings_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetAutoModSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetAutoModSettings)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetAutoModSettings(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetAutoModSettings_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetAutoModSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetAutoModSettings)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetAutoModSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetAutoModSettings) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetAutoModSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetAutoModSettings); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetAutoModSettings(UTclTwitch_GetAutoModSettings&&); \
	NO_API UTclTwitch_GetAutoModSettings(const UTclTwitch_GetAutoModSettings&); \
public: \
	NO_API virtual ~UTclTwitch_GetAutoModSettings();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetAutoModSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetAutoModSettings(UTclTwitch_GetAutoModSettings&&); \
	NO_API UTclTwitch_GetAutoModSettings(const UTclTwitch_GetAutoModSettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetAutoModSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetAutoModSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetAutoModSettings) \
	NO_API virtual ~UTclTwitch_GetAutoModSettings();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1980_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_1983_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetAutoModSettings>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUpdateAutoModSettings);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUpdateAutoModSettings);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateAutoModSettings(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateAutoModSettings_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateAutoModSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateAutoModSettings)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateAutoModSettings(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateAutoModSettings_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateAutoModSettings, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateAutoModSettings)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateAutoModSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateAutoModSettings) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateAutoModSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateAutoModSettings); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateAutoModSettings(UTclTwitch_UpdateAutoModSettings&&); \
	NO_API UTclTwitch_UpdateAutoModSettings(const UTclTwitch_UpdateAutoModSettings&); \
public: \
	NO_API virtual ~UTclTwitch_UpdateAutoModSettings();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateAutoModSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateAutoModSettings(UTclTwitch_UpdateAutoModSettings&&); \
	NO_API UTclTwitch_UpdateAutoModSettings(const UTclTwitch_UpdateAutoModSettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateAutoModSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateAutoModSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateAutoModSettings) \
	NO_API virtual ~UTclTwitch_UpdateAutoModSettings();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2008_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2011_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_UpdateAutoModSettings>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetBannedUsers);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetBannedUsers);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetBannedUsers(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetBannedUsers_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetBannedUsers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetBannedUsers)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetBannedUsers(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetBannedUsers_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetBannedUsers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetBannedUsers)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetBannedUsers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetBannedUsers) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetBannedUsers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetBannedUsers); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetBannedUsers(UTclTwitch_GetBannedUsers&&); \
	NO_API UTclTwitch_GetBannedUsers(const UTclTwitch_GetBannedUsers&); \
public: \
	NO_API virtual ~UTclTwitch_GetBannedUsers();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetBannedUsers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetBannedUsers(UTclTwitch_GetBannedUsers&&); \
	NO_API UTclTwitch_GetBannedUsers(const UTclTwitch_GetBannedUsers&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetBannedUsers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetBannedUsers); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetBannedUsers) \
	NO_API virtual ~UTclTwitch_GetBannedUsers();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2036_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2039_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetBannedUsers>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execBanUser);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execBanUser);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_BanUser(); \
	friend struct Z_Construct_UClass_UTclTwitch_BanUser_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_BanUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_BanUser)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_BanUser(); \
	friend struct Z_Construct_UClass_UTclTwitch_BanUser_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_BanUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_BanUser)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_BanUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_BanUser) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_BanUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_BanUser); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_BanUser(UTclTwitch_BanUser&&); \
	NO_API UTclTwitch_BanUser(const UTclTwitch_BanUser&); \
public: \
	NO_API virtual ~UTclTwitch_BanUser();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_BanUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_BanUser(UTclTwitch_BanUser&&); \
	NO_API UTclTwitch_BanUser(const UTclTwitch_BanUser&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_BanUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_BanUser); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_BanUser) \
	NO_API virtual ~UTclTwitch_BanUser();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2064_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2067_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_BanUser>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUnbanUser);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUnbanUser);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UnbanUser(); \
	friend struct Z_Construct_UClass_UTclTwitch_UnbanUser_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UnbanUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UnbanUser)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_UnbanUser(); \
	friend struct Z_Construct_UClass_UTclTwitch_UnbanUser_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UnbanUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UnbanUser)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UnbanUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UnbanUser) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UnbanUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UnbanUser); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UnbanUser(UTclTwitch_UnbanUser&&); \
	NO_API UTclTwitch_UnbanUser(const UTclTwitch_UnbanUser&); \
public: \
	NO_API virtual ~UTclTwitch_UnbanUser();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UnbanUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UnbanUser(UTclTwitch_UnbanUser&&); \
	NO_API UTclTwitch_UnbanUser(const UTclTwitch_UnbanUser&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UnbanUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UnbanUser); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UnbanUser) \
	NO_API virtual ~UTclTwitch_UnbanUser();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2092_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2095_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_UnbanUser>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetUnbanRequests);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetUnbanRequests);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUnbanRequests(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetUnbanRequests_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetUnbanRequests, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetUnbanRequests)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUnbanRequests(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetUnbanRequests_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetUnbanRequests, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetUnbanRequests)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUnbanRequests(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUnbanRequests) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUnbanRequests); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUnbanRequests); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetUnbanRequests(UTclTwitch_GetUnbanRequests&&); \
	NO_API UTclTwitch_GetUnbanRequests(const UTclTwitch_GetUnbanRequests&); \
public: \
	NO_API virtual ~UTclTwitch_GetUnbanRequests();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUnbanRequests(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetUnbanRequests(UTclTwitch_GetUnbanRequests&&); \
	NO_API UTclTwitch_GetUnbanRequests(const UTclTwitch_GetUnbanRequests&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUnbanRequests); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUnbanRequests); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUnbanRequests) \
	NO_API virtual ~UTclTwitch_GetUnbanRequests();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2120_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2123_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetUnbanRequests>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execResolveUnbanRequests);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execResolveUnbanRequests);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_ResolveUnbanRequests(); \
	friend struct Z_Construct_UClass_UTclTwitch_ResolveUnbanRequests_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_ResolveUnbanRequests, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_ResolveUnbanRequests)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_ResolveUnbanRequests(); \
	friend struct Z_Construct_UClass_UTclTwitch_ResolveUnbanRequests_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_ResolveUnbanRequests, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_ResolveUnbanRequests)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_ResolveUnbanRequests(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_ResolveUnbanRequests) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_ResolveUnbanRequests); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_ResolveUnbanRequests); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_ResolveUnbanRequests(UTclTwitch_ResolveUnbanRequests&&); \
	NO_API UTclTwitch_ResolveUnbanRequests(const UTclTwitch_ResolveUnbanRequests&); \
public: \
	NO_API virtual ~UTclTwitch_ResolveUnbanRequests();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_ResolveUnbanRequests(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_ResolveUnbanRequests(UTclTwitch_ResolveUnbanRequests&&); \
	NO_API UTclTwitch_ResolveUnbanRequests(const UTclTwitch_ResolveUnbanRequests&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_ResolveUnbanRequests); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_ResolveUnbanRequests); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_ResolveUnbanRequests) \
	NO_API virtual ~UTclTwitch_ResolveUnbanRequests();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2148_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2151_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_ResolveUnbanRequests>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetBlockedTerms);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetBlockedTerms);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetBlockedTerms(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetBlockedTerms_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetBlockedTerms, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetBlockedTerms)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetBlockedTerms(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetBlockedTerms_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetBlockedTerms, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetBlockedTerms)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetBlockedTerms(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetBlockedTerms) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetBlockedTerms); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetBlockedTerms); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetBlockedTerms(UTclTwitch_GetBlockedTerms&&); \
	NO_API UTclTwitch_GetBlockedTerms(const UTclTwitch_GetBlockedTerms&); \
public: \
	NO_API virtual ~UTclTwitch_GetBlockedTerms();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetBlockedTerms(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetBlockedTerms(UTclTwitch_GetBlockedTerms&&); \
	NO_API UTclTwitch_GetBlockedTerms(const UTclTwitch_GetBlockedTerms&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetBlockedTerms); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetBlockedTerms); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetBlockedTerms) \
	NO_API virtual ~UTclTwitch_GetBlockedTerms();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2176_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2179_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetBlockedTerms>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execAddBlockedTerm);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execAddBlockedTerm);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_AddBlockedTerm(); \
	friend struct Z_Construct_UClass_UTclTwitch_AddBlockedTerm_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_AddBlockedTerm, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_AddBlockedTerm)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_AddBlockedTerm(); \
	friend struct Z_Construct_UClass_UTclTwitch_AddBlockedTerm_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_AddBlockedTerm, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_AddBlockedTerm)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_AddBlockedTerm(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_AddBlockedTerm) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_AddBlockedTerm); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_AddBlockedTerm); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_AddBlockedTerm(UTclTwitch_AddBlockedTerm&&); \
	NO_API UTclTwitch_AddBlockedTerm(const UTclTwitch_AddBlockedTerm&); \
public: \
	NO_API virtual ~UTclTwitch_AddBlockedTerm();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_AddBlockedTerm(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_AddBlockedTerm(UTclTwitch_AddBlockedTerm&&); \
	NO_API UTclTwitch_AddBlockedTerm(const UTclTwitch_AddBlockedTerm&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_AddBlockedTerm); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_AddBlockedTerm); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_AddBlockedTerm) \
	NO_API virtual ~UTclTwitch_AddBlockedTerm();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2204_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2207_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_AddBlockedTerm>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execRemoveBlockedTerm);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execRemoveBlockedTerm);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_RemoveBlockedTerm(); \
	friend struct Z_Construct_UClass_UTclTwitch_RemoveBlockedTerm_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_RemoveBlockedTerm, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_RemoveBlockedTerm)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_RemoveBlockedTerm(); \
	friend struct Z_Construct_UClass_UTclTwitch_RemoveBlockedTerm_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_RemoveBlockedTerm, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_RemoveBlockedTerm)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_RemoveBlockedTerm(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_RemoveBlockedTerm) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_RemoveBlockedTerm); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_RemoveBlockedTerm); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_RemoveBlockedTerm(UTclTwitch_RemoveBlockedTerm&&); \
	NO_API UTclTwitch_RemoveBlockedTerm(const UTclTwitch_RemoveBlockedTerm&); \
public: \
	NO_API virtual ~UTclTwitch_RemoveBlockedTerm();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_RemoveBlockedTerm(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_RemoveBlockedTerm(UTclTwitch_RemoveBlockedTerm&&); \
	NO_API UTclTwitch_RemoveBlockedTerm(const UTclTwitch_RemoveBlockedTerm&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_RemoveBlockedTerm); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_RemoveBlockedTerm); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_RemoveBlockedTerm) \
	NO_API virtual ~UTclTwitch_RemoveBlockedTerm();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2232_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2235_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_RemoveBlockedTerm>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execDeleteChatMessages);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execDeleteChatMessages);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteChatMessages(); \
	friend struct Z_Construct_UClass_UTclTwitch_DeleteChatMessages_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_DeleteChatMessages, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteChatMessages)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteChatMessages(); \
	friend struct Z_Construct_UClass_UTclTwitch_DeleteChatMessages_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_DeleteChatMessages, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteChatMessages)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteChatMessages(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteChatMessages) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteChatMessages); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteChatMessages); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_DeleteChatMessages(UTclTwitch_DeleteChatMessages&&); \
	NO_API UTclTwitch_DeleteChatMessages(const UTclTwitch_DeleteChatMessages&); \
public: \
	NO_API virtual ~UTclTwitch_DeleteChatMessages();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteChatMessages(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_DeleteChatMessages(UTclTwitch_DeleteChatMessages&&); \
	NO_API UTclTwitch_DeleteChatMessages(const UTclTwitch_DeleteChatMessages&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteChatMessages); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteChatMessages); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteChatMessages) \
	NO_API virtual ~UTclTwitch_DeleteChatMessages();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2260_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2263_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_DeleteChatMessages>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetModeratedChannels);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetModeratedChannels);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetModeratedChannels(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetModeratedChannels_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetModeratedChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetModeratedChannels)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetModeratedChannels(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetModeratedChannels_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetModeratedChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetModeratedChannels)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetModeratedChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetModeratedChannels) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetModeratedChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetModeratedChannels); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetModeratedChannels(UTclTwitch_GetModeratedChannels&&); \
	NO_API UTclTwitch_GetModeratedChannels(const UTclTwitch_GetModeratedChannels&); \
public: \
	NO_API virtual ~UTclTwitch_GetModeratedChannels();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetModeratedChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetModeratedChannels(UTclTwitch_GetModeratedChannels&&); \
	NO_API UTclTwitch_GetModeratedChannels(const UTclTwitch_GetModeratedChannels&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetModeratedChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetModeratedChannels); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetModeratedChannels) \
	NO_API virtual ~UTclTwitch_GetModeratedChannels();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2288_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2291_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetModeratedChannels>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetModerators);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetModerators);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetModerators(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetModerators_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetModerators, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetModerators)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetModerators(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetModerators_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetModerators, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetModerators)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetModerators(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetModerators) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetModerators); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetModerators); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetModerators(UTclTwitch_GetModerators&&); \
	NO_API UTclTwitch_GetModerators(const UTclTwitch_GetModerators&); \
public: \
	NO_API virtual ~UTclTwitch_GetModerators();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetModerators(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetModerators(UTclTwitch_GetModerators&&); \
	NO_API UTclTwitch_GetModerators(const UTclTwitch_GetModerators&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetModerators); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetModerators); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetModerators) \
	NO_API virtual ~UTclTwitch_GetModerators();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2316_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2319_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetModerators>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execAddChannelModerator);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execAddChannelModerator);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_AddChannelModerator(); \
	friend struct Z_Construct_UClass_UTclTwitch_AddChannelModerator_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_AddChannelModerator, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_AddChannelModerator)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_AddChannelModerator(); \
	friend struct Z_Construct_UClass_UTclTwitch_AddChannelModerator_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_AddChannelModerator, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_AddChannelModerator)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_AddChannelModerator(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_AddChannelModerator) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_AddChannelModerator); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_AddChannelModerator); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_AddChannelModerator(UTclTwitch_AddChannelModerator&&); \
	NO_API UTclTwitch_AddChannelModerator(const UTclTwitch_AddChannelModerator&); \
public: \
	NO_API virtual ~UTclTwitch_AddChannelModerator();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_AddChannelModerator(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_AddChannelModerator(UTclTwitch_AddChannelModerator&&); \
	NO_API UTclTwitch_AddChannelModerator(const UTclTwitch_AddChannelModerator&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_AddChannelModerator); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_AddChannelModerator); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_AddChannelModerator) \
	NO_API virtual ~UTclTwitch_AddChannelModerator();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2344_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2347_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_AddChannelModerator>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execRemoveChannelModerator);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execRemoveChannelModerator);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_RemoveChannelModerator(); \
	friend struct Z_Construct_UClass_UTclTwitch_RemoveChannelModerator_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_RemoveChannelModerator, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_RemoveChannelModerator)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_RemoveChannelModerator(); \
	friend struct Z_Construct_UClass_UTclTwitch_RemoveChannelModerator_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_RemoveChannelModerator, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_RemoveChannelModerator)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_RemoveChannelModerator(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_RemoveChannelModerator) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_RemoveChannelModerator); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_RemoveChannelModerator); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_RemoveChannelModerator(UTclTwitch_RemoveChannelModerator&&); \
	NO_API UTclTwitch_RemoveChannelModerator(const UTclTwitch_RemoveChannelModerator&); \
public: \
	NO_API virtual ~UTclTwitch_RemoveChannelModerator();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_RemoveChannelModerator(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_RemoveChannelModerator(UTclTwitch_RemoveChannelModerator&&); \
	NO_API UTclTwitch_RemoveChannelModerator(const UTclTwitch_RemoveChannelModerator&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_RemoveChannelModerator); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_RemoveChannelModerator); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_RemoveChannelModerator) \
	NO_API virtual ~UTclTwitch_RemoveChannelModerator();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2372_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2375_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_RemoveChannelModerator>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetVips);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetVips);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetVips(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetVips_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetVips, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetVips)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetVips(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetVips_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetVips, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetVips)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetVips(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetVips) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetVips); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetVips); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetVips(UTclTwitch_GetVips&&); \
	NO_API UTclTwitch_GetVips(const UTclTwitch_GetVips&); \
public: \
	NO_API virtual ~UTclTwitch_GetVips();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetVips(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetVips(UTclTwitch_GetVips&&); \
	NO_API UTclTwitch_GetVips(const UTclTwitch_GetVips&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetVips); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetVips); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetVips) \
	NO_API virtual ~UTclTwitch_GetVips();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2400_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2403_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetVips>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execAddChannelVip);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execAddChannelVip);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_AddChannelVip(); \
	friend struct Z_Construct_UClass_UTclTwitch_AddChannelVip_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_AddChannelVip, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_AddChannelVip)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_AddChannelVip(); \
	friend struct Z_Construct_UClass_UTclTwitch_AddChannelVip_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_AddChannelVip, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_AddChannelVip)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_AddChannelVip(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_AddChannelVip) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_AddChannelVip); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_AddChannelVip); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_AddChannelVip(UTclTwitch_AddChannelVip&&); \
	NO_API UTclTwitch_AddChannelVip(const UTclTwitch_AddChannelVip&); \
public: \
	NO_API virtual ~UTclTwitch_AddChannelVip();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_AddChannelVip(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_AddChannelVip(UTclTwitch_AddChannelVip&&); \
	NO_API UTclTwitch_AddChannelVip(const UTclTwitch_AddChannelVip&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_AddChannelVip); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_AddChannelVip); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_AddChannelVip) \
	NO_API virtual ~UTclTwitch_AddChannelVip();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2428_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2431_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_AddChannelVip>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execRemoveChannelVip);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execRemoveChannelVip);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_RemoveChannelVip(); \
	friend struct Z_Construct_UClass_UTclTwitch_RemoveChannelVip_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_RemoveChannelVip, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_RemoveChannelVip)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_RemoveChannelVip(); \
	friend struct Z_Construct_UClass_UTclTwitch_RemoveChannelVip_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_RemoveChannelVip, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_RemoveChannelVip)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_RemoveChannelVip(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_RemoveChannelVip) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_RemoveChannelVip); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_RemoveChannelVip); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_RemoveChannelVip(UTclTwitch_RemoveChannelVip&&); \
	NO_API UTclTwitch_RemoveChannelVip(const UTclTwitch_RemoveChannelVip&); \
public: \
	NO_API virtual ~UTclTwitch_RemoveChannelVip();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_RemoveChannelVip(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_RemoveChannelVip(UTclTwitch_RemoveChannelVip&&); \
	NO_API UTclTwitch_RemoveChannelVip(const UTclTwitch_RemoveChannelVip&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_RemoveChannelVip); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_RemoveChannelVip); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_RemoveChannelVip) \
	NO_API virtual ~UTclTwitch_RemoveChannelVip();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2456_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2459_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_RemoveChannelVip>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUpdateShieldModeStatus);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUpdateShieldModeStatus);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateShieldModeStatus(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateShieldModeStatus_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateShieldModeStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateShieldModeStatus)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateShieldModeStatus(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateShieldModeStatus_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateShieldModeStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateShieldModeStatus)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateShieldModeStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateShieldModeStatus) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateShieldModeStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateShieldModeStatus); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateShieldModeStatus(UTclTwitch_UpdateShieldModeStatus&&); \
	NO_API UTclTwitch_UpdateShieldModeStatus(const UTclTwitch_UpdateShieldModeStatus&); \
public: \
	NO_API virtual ~UTclTwitch_UpdateShieldModeStatus();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateShieldModeStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateShieldModeStatus(UTclTwitch_UpdateShieldModeStatus&&); \
	NO_API UTclTwitch_UpdateShieldModeStatus(const UTclTwitch_UpdateShieldModeStatus&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateShieldModeStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateShieldModeStatus); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateShieldModeStatus) \
	NO_API virtual ~UTclTwitch_UpdateShieldModeStatus();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2484_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2487_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_UpdateShieldModeStatus>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetShieldModeStatus);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetShieldModeStatus);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetShieldModeStatus(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetShieldModeStatus_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetShieldModeStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetShieldModeStatus)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetShieldModeStatus(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetShieldModeStatus_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetShieldModeStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetShieldModeStatus)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetShieldModeStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetShieldModeStatus) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetShieldModeStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetShieldModeStatus); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetShieldModeStatus(UTclTwitch_GetShieldModeStatus&&); \
	NO_API UTclTwitch_GetShieldModeStatus(const UTclTwitch_GetShieldModeStatus&); \
public: \
	NO_API virtual ~UTclTwitch_GetShieldModeStatus();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetShieldModeStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetShieldModeStatus(UTclTwitch_GetShieldModeStatus&&); \
	NO_API UTclTwitch_GetShieldModeStatus(const UTclTwitch_GetShieldModeStatus&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetShieldModeStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetShieldModeStatus); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetShieldModeStatus) \
	NO_API virtual ~UTclTwitch_GetShieldModeStatus();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2512_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2515_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetShieldModeStatus>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execWarnChatUser);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execWarnChatUser);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_WarnChatUser(); \
	friend struct Z_Construct_UClass_UTclTwitch_WarnChatUser_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_WarnChatUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_WarnChatUser)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_WarnChatUser(); \
	friend struct Z_Construct_UClass_UTclTwitch_WarnChatUser_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_WarnChatUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_WarnChatUser)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_WarnChatUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_WarnChatUser) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_WarnChatUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_WarnChatUser); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_WarnChatUser(UTclTwitch_WarnChatUser&&); \
	NO_API UTclTwitch_WarnChatUser(const UTclTwitch_WarnChatUser&); \
public: \
	NO_API virtual ~UTclTwitch_WarnChatUser();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_WarnChatUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_WarnChatUser(UTclTwitch_WarnChatUser&&); \
	NO_API UTclTwitch_WarnChatUser(const UTclTwitch_WarnChatUser&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_WarnChatUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_WarnChatUser); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_WarnChatUser) \
	NO_API virtual ~UTclTwitch_WarnChatUser();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2540_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2543_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_WarnChatUser>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execAddSuspiciousStatusToChatUser);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execAddSuspiciousStatusToChatUser);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_AddSuspiciousStatusToChatUser(); \
	friend struct Z_Construct_UClass_UTclTwitch_AddSuspiciousStatusToChatUser_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_AddSuspiciousStatusToChatUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_AddSuspiciousStatusToChatUser)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_AddSuspiciousStatusToChatUser(); \
	friend struct Z_Construct_UClass_UTclTwitch_AddSuspiciousStatusToChatUser_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_AddSuspiciousStatusToChatUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_AddSuspiciousStatusToChatUser)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_AddSuspiciousStatusToChatUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_AddSuspiciousStatusToChatUser) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_AddSuspiciousStatusToChatUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_AddSuspiciousStatusToChatUser); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_AddSuspiciousStatusToChatUser(UTclTwitch_AddSuspiciousStatusToChatUser&&); \
	NO_API UTclTwitch_AddSuspiciousStatusToChatUser(const UTclTwitch_AddSuspiciousStatusToChatUser&); \
public: \
	NO_API virtual ~UTclTwitch_AddSuspiciousStatusToChatUser();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_AddSuspiciousStatusToChatUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_AddSuspiciousStatusToChatUser(UTclTwitch_AddSuspiciousStatusToChatUser&&); \
	NO_API UTclTwitch_AddSuspiciousStatusToChatUser(const UTclTwitch_AddSuspiciousStatusToChatUser&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_AddSuspiciousStatusToChatUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_AddSuspiciousStatusToChatUser); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_AddSuspiciousStatusToChatUser) \
	NO_API virtual ~UTclTwitch_AddSuspiciousStatusToChatUser();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2568_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2571_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_AddSuspiciousStatusToChatUser>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execRemoveSuspiciousStatusFromChatUser);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execRemoveSuspiciousStatusFromChatUser);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_RemoveSuspiciousStatusFromChatUser(); \
	friend struct Z_Construct_UClass_UTclTwitch_RemoveSuspiciousStatusFromChatUser_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_RemoveSuspiciousStatusFromChatUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_RemoveSuspiciousStatusFromChatUser)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_RemoveSuspiciousStatusFromChatUser(); \
	friend struct Z_Construct_UClass_UTclTwitch_RemoveSuspiciousStatusFromChatUser_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_RemoveSuspiciousStatusFromChatUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_RemoveSuspiciousStatusFromChatUser)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_RemoveSuspiciousStatusFromChatUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_RemoveSuspiciousStatusFromChatUser) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_RemoveSuspiciousStatusFromChatUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_RemoveSuspiciousStatusFromChatUser); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_RemoveSuspiciousStatusFromChatUser(UTclTwitch_RemoveSuspiciousStatusFromChatUser&&); \
	NO_API UTclTwitch_RemoveSuspiciousStatusFromChatUser(const UTclTwitch_RemoveSuspiciousStatusFromChatUser&); \
public: \
	NO_API virtual ~UTclTwitch_RemoveSuspiciousStatusFromChatUser();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_RemoveSuspiciousStatusFromChatUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_RemoveSuspiciousStatusFromChatUser(UTclTwitch_RemoveSuspiciousStatusFromChatUser&&); \
	NO_API UTclTwitch_RemoveSuspiciousStatusFromChatUser(const UTclTwitch_RemoveSuspiciousStatusFromChatUser&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_RemoveSuspiciousStatusFromChatUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_RemoveSuspiciousStatusFromChatUser); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_RemoveSuspiciousStatusFromChatUser) \
	NO_API virtual ~UTclTwitch_RemoveSuspiciousStatusFromChatUser();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2596_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2599_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_RemoveSuspiciousStatusFromChatUser>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetPolls);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetPolls);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetPolls(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetPolls_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetPolls, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetPolls)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetPolls(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetPolls_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetPolls, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetPolls)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetPolls(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetPolls) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetPolls); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetPolls); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetPolls(UTclTwitch_GetPolls&&); \
	NO_API UTclTwitch_GetPolls(const UTclTwitch_GetPolls&); \
public: \
	NO_API virtual ~UTclTwitch_GetPolls();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetPolls(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetPolls(UTclTwitch_GetPolls&&); \
	NO_API UTclTwitch_GetPolls(const UTclTwitch_GetPolls&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetPolls); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetPolls); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetPolls) \
	NO_API virtual ~UTclTwitch_GetPolls();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2624_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2627_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetPolls>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCreatePoll);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCreatePoll);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreatePoll(); \
	friend struct Z_Construct_UClass_UTclTwitch_CreatePoll_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CreatePoll, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CreatePoll)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreatePoll(); \
	friend struct Z_Construct_UClass_UTclTwitch_CreatePoll_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CreatePoll, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CreatePoll)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreatePoll(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreatePoll) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreatePoll); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreatePoll); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CreatePoll(UTclTwitch_CreatePoll&&); \
	NO_API UTclTwitch_CreatePoll(const UTclTwitch_CreatePoll&); \
public: \
	NO_API virtual ~UTclTwitch_CreatePoll();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreatePoll(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CreatePoll(UTclTwitch_CreatePoll&&); \
	NO_API UTclTwitch_CreatePoll(const UTclTwitch_CreatePoll&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreatePoll); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreatePoll); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreatePoll) \
	NO_API virtual ~UTclTwitch_CreatePoll();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2652_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2655_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_CreatePoll>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execEndPoll);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execEndPoll);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_EndPoll(); \
	friend struct Z_Construct_UClass_UTclTwitch_EndPoll_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_EndPoll, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_EndPoll)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_EndPoll(); \
	friend struct Z_Construct_UClass_UTclTwitch_EndPoll_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_EndPoll, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_EndPoll)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_EndPoll(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_EndPoll) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_EndPoll); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_EndPoll); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_EndPoll(UTclTwitch_EndPoll&&); \
	NO_API UTclTwitch_EndPoll(const UTclTwitch_EndPoll&); \
public: \
	NO_API virtual ~UTclTwitch_EndPoll();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_EndPoll(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_EndPoll(UTclTwitch_EndPoll&&); \
	NO_API UTclTwitch_EndPoll(const UTclTwitch_EndPoll&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_EndPoll); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_EndPoll); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_EndPoll) \
	NO_API virtual ~UTclTwitch_EndPoll();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2680_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2683_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_EndPoll>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetPredictions);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetPredictions);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetPredictions(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetPredictions_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetPredictions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetPredictions)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetPredictions(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetPredictions_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetPredictions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetPredictions)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetPredictions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetPredictions) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetPredictions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetPredictions); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetPredictions(UTclTwitch_GetPredictions&&); \
	NO_API UTclTwitch_GetPredictions(const UTclTwitch_GetPredictions&); \
public: \
	NO_API virtual ~UTclTwitch_GetPredictions();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetPredictions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetPredictions(UTclTwitch_GetPredictions&&); \
	NO_API UTclTwitch_GetPredictions(const UTclTwitch_GetPredictions&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetPredictions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetPredictions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetPredictions) \
	NO_API virtual ~UTclTwitch_GetPredictions();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2708_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2711_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetPredictions>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCreatePrediction);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCreatePrediction);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreatePrediction(); \
	friend struct Z_Construct_UClass_UTclTwitch_CreatePrediction_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CreatePrediction, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CreatePrediction)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreatePrediction(); \
	friend struct Z_Construct_UClass_UTclTwitch_CreatePrediction_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CreatePrediction, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CreatePrediction)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreatePrediction(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreatePrediction) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreatePrediction); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreatePrediction); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CreatePrediction(UTclTwitch_CreatePrediction&&); \
	NO_API UTclTwitch_CreatePrediction(const UTclTwitch_CreatePrediction&); \
public: \
	NO_API virtual ~UTclTwitch_CreatePrediction();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreatePrediction(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CreatePrediction(UTclTwitch_CreatePrediction&&); \
	NO_API UTclTwitch_CreatePrediction(const UTclTwitch_CreatePrediction&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreatePrediction); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreatePrediction); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreatePrediction) \
	NO_API virtual ~UTclTwitch_CreatePrediction();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2736_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2739_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_CreatePrediction>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execEndPrediction);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execEndPrediction);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_EndPrediction(); \
	friend struct Z_Construct_UClass_UTclTwitch_EndPrediction_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_EndPrediction, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_EndPrediction)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_EndPrediction(); \
	friend struct Z_Construct_UClass_UTclTwitch_EndPrediction_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_EndPrediction, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_EndPrediction)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_EndPrediction(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_EndPrediction) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_EndPrediction); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_EndPrediction); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_EndPrediction(UTclTwitch_EndPrediction&&); \
	NO_API UTclTwitch_EndPrediction(const UTclTwitch_EndPrediction&); \
public: \
	NO_API virtual ~UTclTwitch_EndPrediction();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_EndPrediction(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_EndPrediction(UTclTwitch_EndPrediction&&); \
	NO_API UTclTwitch_EndPrediction(const UTclTwitch_EndPrediction&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_EndPrediction); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_EndPrediction); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_EndPrediction) \
	NO_API virtual ~UTclTwitch_EndPrediction();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2764_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2767_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_EndPrediction>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execStartRaid);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execStartRaid);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_StartRaid(); \
	friend struct Z_Construct_UClass_UTclTwitch_StartRaid_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_StartRaid, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_StartRaid)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_StartRaid(); \
	friend struct Z_Construct_UClass_UTclTwitch_StartRaid_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_StartRaid, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_StartRaid)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_StartRaid(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_StartRaid) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_StartRaid); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_StartRaid); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_StartRaid(UTclTwitch_StartRaid&&); \
	NO_API UTclTwitch_StartRaid(const UTclTwitch_StartRaid&); \
public: \
	NO_API virtual ~UTclTwitch_StartRaid();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_StartRaid(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_StartRaid(UTclTwitch_StartRaid&&); \
	NO_API UTclTwitch_StartRaid(const UTclTwitch_StartRaid&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_StartRaid); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_StartRaid); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_StartRaid) \
	NO_API virtual ~UTclTwitch_StartRaid();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2792_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2795_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_StartRaid>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCancelRaid);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCancelRaid);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CancelRaid(); \
	friend struct Z_Construct_UClass_UTclTwitch_CancelRaid_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CancelRaid, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CancelRaid)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_CancelRaid(); \
	friend struct Z_Construct_UClass_UTclTwitch_CancelRaid_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CancelRaid, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CancelRaid)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CancelRaid(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CancelRaid) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CancelRaid); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CancelRaid); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CancelRaid(UTclTwitch_CancelRaid&&); \
	NO_API UTclTwitch_CancelRaid(const UTclTwitch_CancelRaid&); \
public: \
	NO_API virtual ~UTclTwitch_CancelRaid();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CancelRaid(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CancelRaid(UTclTwitch_CancelRaid&&); \
	NO_API UTclTwitch_CancelRaid(const UTclTwitch_CancelRaid&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CancelRaid); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CancelRaid); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CancelRaid) \
	NO_API virtual ~UTclTwitch_CancelRaid();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2820_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2823_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_CancelRaid>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetChannelStreamSchedule);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetChannelStreamSchedule);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelStreamSchedule(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChannelStreamSchedule_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChannelStreamSchedule, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelStreamSchedule)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelStreamSchedule(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChannelStreamSchedule_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChannelStreamSchedule, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelStreamSchedule)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelStreamSchedule(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelStreamSchedule) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelStreamSchedule); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelStreamSchedule); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChannelStreamSchedule(UTclTwitch_GetChannelStreamSchedule&&); \
	NO_API UTclTwitch_GetChannelStreamSchedule(const UTclTwitch_GetChannelStreamSchedule&); \
public: \
	NO_API virtual ~UTclTwitch_GetChannelStreamSchedule();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelStreamSchedule(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChannelStreamSchedule(UTclTwitch_GetChannelStreamSchedule&&); \
	NO_API UTclTwitch_GetChannelStreamSchedule(const UTclTwitch_GetChannelStreamSchedule&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelStreamSchedule); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelStreamSchedule); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelStreamSchedule) \
	NO_API virtual ~UTclTwitch_GetChannelStreamSchedule();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2847_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2850_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetChannelStreamSchedule>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUpdateChannelStreamSchedule);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUpdateChannelStreamSchedule);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateChannelStreamSchedule(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateChannelStreamSchedule_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateChannelStreamSchedule, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateChannelStreamSchedule)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateChannelStreamSchedule(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateChannelStreamSchedule_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateChannelStreamSchedule, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateChannelStreamSchedule)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateChannelStreamSchedule(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateChannelStreamSchedule) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateChannelStreamSchedule); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateChannelStreamSchedule); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateChannelStreamSchedule(UTclTwitch_UpdateChannelStreamSchedule&&); \
	NO_API UTclTwitch_UpdateChannelStreamSchedule(const UTclTwitch_UpdateChannelStreamSchedule&); \
public: \
	NO_API virtual ~UTclTwitch_UpdateChannelStreamSchedule();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateChannelStreamSchedule(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateChannelStreamSchedule(UTclTwitch_UpdateChannelStreamSchedule&&); \
	NO_API UTclTwitch_UpdateChannelStreamSchedule(const UTclTwitch_UpdateChannelStreamSchedule&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateChannelStreamSchedule); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateChannelStreamSchedule); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateChannelStreamSchedule) \
	NO_API virtual ~UTclTwitch_UpdateChannelStreamSchedule();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2873_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2876_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_UpdateChannelStreamSchedule>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCreateChannelStreamScheduleSegment);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCreateChannelStreamScheduleSegment);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateChannelStreamScheduleSegment(); \
	friend struct Z_Construct_UClass_UTclTwitch_CreateChannelStreamScheduleSegment_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CreateChannelStreamScheduleSegment, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CreateChannelStreamScheduleSegment)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateChannelStreamScheduleSegment(); \
	friend struct Z_Construct_UClass_UTclTwitch_CreateChannelStreamScheduleSegment_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CreateChannelStreamScheduleSegment, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CreateChannelStreamScheduleSegment)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateChannelStreamScheduleSegment(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateChannelStreamScheduleSegment) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateChannelStreamScheduleSegment); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateChannelStreamScheduleSegment); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CreateChannelStreamScheduleSegment(UTclTwitch_CreateChannelStreamScheduleSegment&&); \
	NO_API UTclTwitch_CreateChannelStreamScheduleSegment(const UTclTwitch_CreateChannelStreamScheduleSegment&); \
public: \
	NO_API virtual ~UTclTwitch_CreateChannelStreamScheduleSegment();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateChannelStreamScheduleSegment(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CreateChannelStreamScheduleSegment(UTclTwitch_CreateChannelStreamScheduleSegment&&); \
	NO_API UTclTwitch_CreateChannelStreamScheduleSegment(const UTclTwitch_CreateChannelStreamScheduleSegment&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateChannelStreamScheduleSegment); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateChannelStreamScheduleSegment); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateChannelStreamScheduleSegment) \
	NO_API virtual ~UTclTwitch_CreateChannelStreamScheduleSegment();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2901_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2904_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_CreateChannelStreamScheduleSegment>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUpdateChannelStreamScheduleSegment);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUpdateChannelStreamScheduleSegment);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateChannelStreamScheduleSegment(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateChannelStreamScheduleSegment_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateChannelStreamScheduleSegment, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateChannelStreamScheduleSegment)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateChannelStreamScheduleSegment(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateChannelStreamScheduleSegment_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateChannelStreamScheduleSegment, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateChannelStreamScheduleSegment)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateChannelStreamScheduleSegment(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateChannelStreamScheduleSegment) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateChannelStreamScheduleSegment); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateChannelStreamScheduleSegment); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateChannelStreamScheduleSegment(UTclTwitch_UpdateChannelStreamScheduleSegment&&); \
	NO_API UTclTwitch_UpdateChannelStreamScheduleSegment(const UTclTwitch_UpdateChannelStreamScheduleSegment&); \
public: \
	NO_API virtual ~UTclTwitch_UpdateChannelStreamScheduleSegment();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateChannelStreamScheduleSegment(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateChannelStreamScheduleSegment(UTclTwitch_UpdateChannelStreamScheduleSegment&&); \
	NO_API UTclTwitch_UpdateChannelStreamScheduleSegment(const UTclTwitch_UpdateChannelStreamScheduleSegment&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateChannelStreamScheduleSegment); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateChannelStreamScheduleSegment); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateChannelStreamScheduleSegment) \
	NO_API virtual ~UTclTwitch_UpdateChannelStreamScheduleSegment();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2929_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2932_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_UpdateChannelStreamScheduleSegment>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execDeleteChannelStreamScheduleSegment);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execDeleteChannelStreamScheduleSegment);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteChannelStreamScheduleSegment(); \
	friend struct Z_Construct_UClass_UTclTwitch_DeleteChannelStreamScheduleSegment_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_DeleteChannelStreamScheduleSegment, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteChannelStreamScheduleSegment)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteChannelStreamScheduleSegment(); \
	friend struct Z_Construct_UClass_UTclTwitch_DeleteChannelStreamScheduleSegment_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_DeleteChannelStreamScheduleSegment, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteChannelStreamScheduleSegment)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteChannelStreamScheduleSegment(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteChannelStreamScheduleSegment) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteChannelStreamScheduleSegment); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteChannelStreamScheduleSegment); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_DeleteChannelStreamScheduleSegment(UTclTwitch_DeleteChannelStreamScheduleSegment&&); \
	NO_API UTclTwitch_DeleteChannelStreamScheduleSegment(const UTclTwitch_DeleteChannelStreamScheduleSegment&); \
public: \
	NO_API virtual ~UTclTwitch_DeleteChannelStreamScheduleSegment();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteChannelStreamScheduleSegment(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_DeleteChannelStreamScheduleSegment(UTclTwitch_DeleteChannelStreamScheduleSegment&&); \
	NO_API UTclTwitch_DeleteChannelStreamScheduleSegment(const UTclTwitch_DeleteChannelStreamScheduleSegment&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteChannelStreamScheduleSegment); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteChannelStreamScheduleSegment); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteChannelStreamScheduleSegment) \
	NO_API virtual ~UTclTwitch_DeleteChannelStreamScheduleSegment();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2957_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2960_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_DeleteChannelStreamScheduleSegment>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSearchCategories);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSearchCategories);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_SearchCategories(); \
	friend struct Z_Construct_UClass_UTclTwitch_SearchCategories_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_SearchCategories, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_SearchCategories)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_SearchCategories(); \
	friend struct Z_Construct_UClass_UTclTwitch_SearchCategories_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_SearchCategories, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_SearchCategories)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SearchCategories(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SearchCategories) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SearchCategories); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SearchCategories); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_SearchCategories(UTclTwitch_SearchCategories&&); \
	NO_API UTclTwitch_SearchCategories(const UTclTwitch_SearchCategories&); \
public: \
	NO_API virtual ~UTclTwitch_SearchCategories();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SearchCategories(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_SearchCategories(UTclTwitch_SearchCategories&&); \
	NO_API UTclTwitch_SearchCategories(const UTclTwitch_SearchCategories&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SearchCategories); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SearchCategories); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SearchCategories) \
	NO_API virtual ~UTclTwitch_SearchCategories();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2985_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_2988_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_SearchCategories>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSearchChannels);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSearchChannels);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_SearchChannels(); \
	friend struct Z_Construct_UClass_UTclTwitch_SearchChannels_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_SearchChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_SearchChannels)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_SearchChannels(); \
	friend struct Z_Construct_UClass_UTclTwitch_SearchChannels_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_SearchChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_SearchChannels)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SearchChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SearchChannels) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SearchChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SearchChannels); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_SearchChannels(UTclTwitch_SearchChannels&&); \
	NO_API UTclTwitch_SearchChannels(const UTclTwitch_SearchChannels&); \
public: \
	NO_API virtual ~UTclTwitch_SearchChannels();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SearchChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_SearchChannels(UTclTwitch_SearchChannels&&); \
	NO_API UTclTwitch_SearchChannels(const UTclTwitch_SearchChannels&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SearchChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SearchChannels); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SearchChannels) \
	NO_API virtual ~UTclTwitch_SearchChannels();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3011_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3014_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_SearchChannels>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetStreams);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetStreams);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetStreams(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetStreams_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetStreams, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetStreams)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetStreams(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetStreams_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetStreams, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetStreams)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetStreams(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetStreams) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetStreams); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetStreams); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetStreams(UTclTwitch_GetStreams&&); \
	NO_API UTclTwitch_GetStreams(const UTclTwitch_GetStreams&); \
public: \
	NO_API virtual ~UTclTwitch_GetStreams();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetStreams(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetStreams(UTclTwitch_GetStreams&&); \
	NO_API UTclTwitch_GetStreams(const UTclTwitch_GetStreams&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetStreams); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetStreams); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetStreams) \
	NO_API virtual ~UTclTwitch_GetStreams();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3037_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3040_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetStreams>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetFollowedStreams);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetFollowedStreams);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetFollowedStreams(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetFollowedStreams_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetFollowedStreams, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetFollowedStreams)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetFollowedStreams(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetFollowedStreams_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetFollowedStreams, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetFollowedStreams)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetFollowedStreams(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetFollowedStreams) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetFollowedStreams); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetFollowedStreams); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetFollowedStreams(UTclTwitch_GetFollowedStreams&&); \
	NO_API UTclTwitch_GetFollowedStreams(const UTclTwitch_GetFollowedStreams&); \
public: \
	NO_API virtual ~UTclTwitch_GetFollowedStreams();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetFollowedStreams(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetFollowedStreams(UTclTwitch_GetFollowedStreams&&); \
	NO_API UTclTwitch_GetFollowedStreams(const UTclTwitch_GetFollowedStreams&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetFollowedStreams); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetFollowedStreams); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetFollowedStreams) \
	NO_API virtual ~UTclTwitch_GetFollowedStreams();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3063_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3066_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetFollowedStreams>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCreateStreamMarker);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCreateStreamMarker);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateStreamMarker(); \
	friend struct Z_Construct_UClass_UTclTwitch_CreateStreamMarker_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CreateStreamMarker, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CreateStreamMarker)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_CreateStreamMarker(); \
	friend struct Z_Construct_UClass_UTclTwitch_CreateStreamMarker_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CreateStreamMarker, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CreateStreamMarker)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateStreamMarker(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateStreamMarker) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateStreamMarker); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateStreamMarker); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CreateStreamMarker(UTclTwitch_CreateStreamMarker&&); \
	NO_API UTclTwitch_CreateStreamMarker(const UTclTwitch_CreateStreamMarker&); \
public: \
	NO_API virtual ~UTclTwitch_CreateStreamMarker();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CreateStreamMarker(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CreateStreamMarker(UTclTwitch_CreateStreamMarker&&); \
	NO_API UTclTwitch_CreateStreamMarker(const UTclTwitch_CreateStreamMarker&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CreateStreamMarker); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CreateStreamMarker); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CreateStreamMarker) \
	NO_API virtual ~UTclTwitch_CreateStreamMarker();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3091_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3094_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_CreateStreamMarker>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetStreamMarkers);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetStreamMarkers);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetStreamMarkers(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetStreamMarkers_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetStreamMarkers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetStreamMarkers)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetStreamMarkers(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetStreamMarkers_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetStreamMarkers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetStreamMarkers)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetStreamMarkers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetStreamMarkers) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetStreamMarkers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetStreamMarkers); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetStreamMarkers(UTclTwitch_GetStreamMarkers&&); \
	NO_API UTclTwitch_GetStreamMarkers(const UTclTwitch_GetStreamMarkers&); \
public: \
	NO_API virtual ~UTclTwitch_GetStreamMarkers();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetStreamMarkers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetStreamMarkers(UTclTwitch_GetStreamMarkers&&); \
	NO_API UTclTwitch_GetStreamMarkers(const UTclTwitch_GetStreamMarkers&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetStreamMarkers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetStreamMarkers); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetStreamMarkers) \
	NO_API virtual ~UTclTwitch_GetStreamMarkers();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3119_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3122_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetStreamMarkers>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetBroadcasterSubscriptions);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetBroadcasterSubscriptions);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetBroadcasterSubscriptions(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetBroadcasterSubscriptions_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetBroadcasterSubscriptions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetBroadcasterSubscriptions)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetBroadcasterSubscriptions(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetBroadcasterSubscriptions_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetBroadcasterSubscriptions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetBroadcasterSubscriptions)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetBroadcasterSubscriptions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetBroadcasterSubscriptions) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetBroadcasterSubscriptions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetBroadcasterSubscriptions); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetBroadcasterSubscriptions(UTclTwitch_GetBroadcasterSubscriptions&&); \
	NO_API UTclTwitch_GetBroadcasterSubscriptions(const UTclTwitch_GetBroadcasterSubscriptions&); \
public: \
	NO_API virtual ~UTclTwitch_GetBroadcasterSubscriptions();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetBroadcasterSubscriptions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetBroadcasterSubscriptions(UTclTwitch_GetBroadcasterSubscriptions&&); \
	NO_API UTclTwitch_GetBroadcasterSubscriptions(const UTclTwitch_GetBroadcasterSubscriptions&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetBroadcasterSubscriptions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetBroadcasterSubscriptions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetBroadcasterSubscriptions) \
	NO_API virtual ~UTclTwitch_GetBroadcasterSubscriptions();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3147_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3150_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetBroadcasterSubscriptions>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCheckUserSubscription);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCheckUserSubscription);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_CheckUserSubscription(); \
	friend struct Z_Construct_UClass_UTclTwitch_CheckUserSubscription_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CheckUserSubscription, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CheckUserSubscription)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_CheckUserSubscription(); \
	friend struct Z_Construct_UClass_UTclTwitch_CheckUserSubscription_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_CheckUserSubscription, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_CheckUserSubscription)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CheckUserSubscription(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CheckUserSubscription) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CheckUserSubscription); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CheckUserSubscription); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CheckUserSubscription(UTclTwitch_CheckUserSubscription&&); \
	NO_API UTclTwitch_CheckUserSubscription(const UTclTwitch_CheckUserSubscription&); \
public: \
	NO_API virtual ~UTclTwitch_CheckUserSubscription();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_CheckUserSubscription(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_CheckUserSubscription(UTclTwitch_CheckUserSubscription&&); \
	NO_API UTclTwitch_CheckUserSubscription(const UTclTwitch_CheckUserSubscription&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_CheckUserSubscription); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_CheckUserSubscription); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_CheckUserSubscription) \
	NO_API virtual ~UTclTwitch_CheckUserSubscription();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3175_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3178_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_CheckUserSubscription>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetChannelTeams);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetChannelTeams);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelTeams(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChannelTeams_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChannelTeams, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelTeams)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetChannelTeams(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetChannelTeams_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetChannelTeams, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetChannelTeams)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelTeams(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelTeams) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelTeams); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelTeams); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChannelTeams(UTclTwitch_GetChannelTeams&&); \
	NO_API UTclTwitch_GetChannelTeams(const UTclTwitch_GetChannelTeams&); \
public: \
	NO_API virtual ~UTclTwitch_GetChannelTeams();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetChannelTeams(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetChannelTeams(UTclTwitch_GetChannelTeams&&); \
	NO_API UTclTwitch_GetChannelTeams(const UTclTwitch_GetChannelTeams&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetChannelTeams); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetChannelTeams); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetChannelTeams) \
	NO_API virtual ~UTclTwitch_GetChannelTeams();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3203_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3206_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetChannelTeams>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetTeams);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetTeams);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetTeams(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetTeams_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetTeams, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetTeams)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetTeams(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetTeams_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetTeams, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetTeams)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetTeams(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetTeams) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetTeams); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetTeams); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetTeams(UTclTwitch_GetTeams&&); \
	NO_API UTclTwitch_GetTeams(const UTclTwitch_GetTeams&); \
public: \
	NO_API virtual ~UTclTwitch_GetTeams();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetTeams(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetTeams(UTclTwitch_GetTeams&&); \
	NO_API UTclTwitch_GetTeams(const UTclTwitch_GetTeams&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetTeams); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetTeams); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetTeams) \
	NO_API virtual ~UTclTwitch_GetTeams();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3229_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3232_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetTeams>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetUsers);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetUsers);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUsers(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetUsers_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetUsers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetUsers)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUsers(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetUsers_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetUsers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetUsers)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUsers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUsers) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUsers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUsers); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetUsers(UTclTwitch_GetUsers&&); \
	NO_API UTclTwitch_GetUsers(const UTclTwitch_GetUsers&); \
public: \
	NO_API virtual ~UTclTwitch_GetUsers();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUsers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetUsers(UTclTwitch_GetUsers&&); \
	NO_API UTclTwitch_GetUsers(const UTclTwitch_GetUsers&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUsers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUsers); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUsers) \
	NO_API virtual ~UTclTwitch_GetUsers();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3255_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3258_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetUsers>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUpdateUser);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUpdateUser);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateUser(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateUser_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateUser)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateUser(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateUser_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateUser)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateUser) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateUser); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateUser(UTclTwitch_UpdateUser&&); \
	NO_API UTclTwitch_UpdateUser(const UTclTwitch_UpdateUser&); \
public: \
	NO_API virtual ~UTclTwitch_UpdateUser();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateUser(UTclTwitch_UpdateUser&&); \
	NO_API UTclTwitch_UpdateUser(const UTclTwitch_UpdateUser&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateUser); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateUser) \
	NO_API virtual ~UTclTwitch_UpdateUser();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3281_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3284_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_UpdateUser>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetUserBlockList);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetUserBlockList);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUserBlockList(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetUserBlockList_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetUserBlockList, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetUserBlockList)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUserBlockList(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetUserBlockList_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetUserBlockList, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetUserBlockList)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUserBlockList(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUserBlockList) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUserBlockList); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUserBlockList); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetUserBlockList(UTclTwitch_GetUserBlockList&&); \
	NO_API UTclTwitch_GetUserBlockList(const UTclTwitch_GetUserBlockList&); \
public: \
	NO_API virtual ~UTclTwitch_GetUserBlockList();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUserBlockList(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetUserBlockList(UTclTwitch_GetUserBlockList&&); \
	NO_API UTclTwitch_GetUserBlockList(const UTclTwitch_GetUserBlockList&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUserBlockList); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUserBlockList); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUserBlockList) \
	NO_API virtual ~UTclTwitch_GetUserBlockList();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3309_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3312_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetUserBlockList>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execBlockUser);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execBlockUser);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_BlockUser(); \
	friend struct Z_Construct_UClass_UTclTwitch_BlockUser_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_BlockUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_BlockUser)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_BlockUser(); \
	friend struct Z_Construct_UClass_UTclTwitch_BlockUser_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_BlockUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_BlockUser)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_BlockUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_BlockUser) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_BlockUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_BlockUser); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_BlockUser(UTclTwitch_BlockUser&&); \
	NO_API UTclTwitch_BlockUser(const UTclTwitch_BlockUser&); \
public: \
	NO_API virtual ~UTclTwitch_BlockUser();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_BlockUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_BlockUser(UTclTwitch_BlockUser&&); \
	NO_API UTclTwitch_BlockUser(const UTclTwitch_BlockUser&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_BlockUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_BlockUser); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_BlockUser) \
	NO_API virtual ~UTclTwitch_BlockUser();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3337_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3340_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_BlockUser>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUnblockUser);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUnblockUser);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UnblockUser(); \
	friend struct Z_Construct_UClass_UTclTwitch_UnblockUser_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UnblockUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UnblockUser)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_UnblockUser(); \
	friend struct Z_Construct_UClass_UTclTwitch_UnblockUser_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UnblockUser, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UnblockUser)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UnblockUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UnblockUser) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UnblockUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UnblockUser); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UnblockUser(UTclTwitch_UnblockUser&&); \
	NO_API UTclTwitch_UnblockUser(const UTclTwitch_UnblockUser&); \
public: \
	NO_API virtual ~UTclTwitch_UnblockUser();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UnblockUser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UnblockUser(UTclTwitch_UnblockUser&&); \
	NO_API UTclTwitch_UnblockUser(const UTclTwitch_UnblockUser&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UnblockUser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UnblockUser); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UnblockUser) \
	NO_API virtual ~UTclTwitch_UnblockUser();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3365_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3368_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_UnblockUser>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetUserExtensions);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetUserExtensions);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUserExtensions(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetUserExtensions_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetUserExtensions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetUserExtensions)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUserExtensions(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetUserExtensions_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetUserExtensions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetUserExtensions)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUserExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUserExtensions) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUserExtensions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUserExtensions); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetUserExtensions(UTclTwitch_GetUserExtensions&&); \
	NO_API UTclTwitch_GetUserExtensions(const UTclTwitch_GetUserExtensions&); \
public: \
	NO_API virtual ~UTclTwitch_GetUserExtensions();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUserExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetUserExtensions(UTclTwitch_GetUserExtensions&&); \
	NO_API UTclTwitch_GetUserExtensions(const UTclTwitch_GetUserExtensions&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUserExtensions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUserExtensions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUserExtensions) \
	NO_API virtual ~UTclTwitch_GetUserExtensions();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3393_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3396_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetUserExtensions>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetUserActiveExtensions);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetUserActiveExtensions);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUserActiveExtensions(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetUserActiveExtensions_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetUserActiveExtensions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetUserActiveExtensions)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetUserActiveExtensions(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetUserActiveExtensions_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetUserActiveExtensions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetUserActiveExtensions)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUserActiveExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUserActiveExtensions) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUserActiveExtensions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUserActiveExtensions); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetUserActiveExtensions(UTclTwitch_GetUserActiveExtensions&&); \
	NO_API UTclTwitch_GetUserActiveExtensions(const UTclTwitch_GetUserActiveExtensions&); \
public: \
	NO_API virtual ~UTclTwitch_GetUserActiveExtensions();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetUserActiveExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetUserActiveExtensions(UTclTwitch_GetUserActiveExtensions&&); \
	NO_API UTclTwitch_GetUserActiveExtensions(const UTclTwitch_GetUserActiveExtensions&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetUserActiveExtensions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetUserActiveExtensions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetUserActiveExtensions) \
	NO_API virtual ~UTclTwitch_GetUserActiveExtensions();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3420_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3423_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetUserActiveExtensions>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUpdateUserExtensions);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUpdateUserExtensions);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateUserExtensions(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateUserExtensions_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateUserExtensions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateUserExtensions)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_UpdateUserExtensions(); \
	friend struct Z_Construct_UClass_UTclTwitch_UpdateUserExtensions_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_UpdateUserExtensions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_UpdateUserExtensions)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateUserExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateUserExtensions) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateUserExtensions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateUserExtensions); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateUserExtensions(UTclTwitch_UpdateUserExtensions&&); \
	NO_API UTclTwitch_UpdateUserExtensions(const UTclTwitch_UpdateUserExtensions&); \
public: \
	NO_API virtual ~UTclTwitch_UpdateUserExtensions();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_UpdateUserExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_UpdateUserExtensions(UTclTwitch_UpdateUserExtensions&&); \
	NO_API UTclTwitch_UpdateUserExtensions(const UTclTwitch_UpdateUserExtensions&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_UpdateUserExtensions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_UpdateUserExtensions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_UpdateUserExtensions) \
	NO_API virtual ~UTclTwitch_UpdateUserExtensions();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3446_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3449_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_UpdateUserExtensions>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetVideos);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetVideos);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetVideos(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetVideos_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetVideos, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetVideos)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_GetVideos(); \
	friend struct Z_Construct_UClass_UTclTwitch_GetVideos_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_GetVideos, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_GetVideos)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetVideos(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetVideos) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetVideos); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetVideos); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetVideos(UTclTwitch_GetVideos&&); \
	NO_API UTclTwitch_GetVideos(const UTclTwitch_GetVideos&); \
public: \
	NO_API virtual ~UTclTwitch_GetVideos();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_GetVideos(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_GetVideos(UTclTwitch_GetVideos&&); \
	NO_API UTclTwitch_GetVideos(const UTclTwitch_GetVideos&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_GetVideos); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_GetVideos); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_GetVideos) \
	NO_API virtual ~UTclTwitch_GetVideos();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3474_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3477_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_GetVideos>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execDeleteVideos);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execDeleteVideos);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteVideos(); \
	friend struct Z_Construct_UClass_UTclTwitch_DeleteVideos_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_DeleteVideos, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteVideos)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_DeleteVideos(); \
	friend struct Z_Construct_UClass_UTclTwitch_DeleteVideos_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_DeleteVideos, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_DeleteVideos)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteVideos(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteVideos) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteVideos); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteVideos); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_DeleteVideos(UTclTwitch_DeleteVideos&&); \
	NO_API UTclTwitch_DeleteVideos(const UTclTwitch_DeleteVideos&); \
public: \
	NO_API virtual ~UTclTwitch_DeleteVideos();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_DeleteVideos(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_DeleteVideos(UTclTwitch_DeleteVideos&&); \
	NO_API UTclTwitch_DeleteVideos(const UTclTwitch_DeleteVideos&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_DeleteVideos); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_DeleteVideos); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_DeleteVideos) \
	NO_API virtual ~UTclTwitch_DeleteVideos();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3500_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3503_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_DeleteVideos>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSendWhisper);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSendWhisper);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTwitch_SendWhisper(); \
	friend struct Z_Construct_UClass_UTclTwitch_SendWhisper_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_SendWhisper, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_SendWhisper)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_INCLASS \
private: \
	static void StaticRegisterNativesUTclTwitch_SendWhisper(); \
	friend struct Z_Construct_UClass_UTclTwitch_SendWhisper_Statics; \
public: \
	DECLARE_CLASS(UTclTwitch_SendWhisper, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclTwitch_SendWhisper)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SendWhisper(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SendWhisper) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SendWhisper); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SendWhisper); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_SendWhisper(UTclTwitch_SendWhisper&&); \
	NO_API UTclTwitch_SendWhisper(const UTclTwitch_SendWhisper&); \
public: \
	NO_API virtual ~UTclTwitch_SendWhisper();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTwitch_SendWhisper(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclTwitch_SendWhisper(UTclTwitch_SendWhisper&&); \
	NO_API UTclTwitch_SendWhisper(const UTclTwitch_SendWhisper&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTwitch_SendWhisper); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTwitch_SendWhisper); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTwitch_SendWhisper) \
	NO_API virtual ~UTclTwitch_SendWhisper();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3528_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h_3531_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclTwitch_SendWhisper>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclTwitchApiActions_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
