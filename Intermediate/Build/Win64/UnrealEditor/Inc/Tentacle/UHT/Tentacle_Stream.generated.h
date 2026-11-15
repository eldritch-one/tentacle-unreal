// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/Tentacle_Stream.h"

#ifdef TENTACLE_Tentacle_Stream_generated_h
#error "Tentacle_Stream.generated.h already included, missing '#pragma once' in Tentacle_Stream.h"
#endif
#define TENTACLE_Tentacle_Stream_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTclStreamEvent_Anywhere_Ban;
class UTclStreamEvent_Anywhere_ChannelUpdate;
class UTclStreamEvent_Anywhere_ChatMessage;
class UTclStreamEvent_Anywhere_Donation;
class UTclStreamEvent_Anywhere_Follow;
class UTclStreamEvent_Anywhere_Redemption;
class UTclStreamEvent_Anywhere_Subscription;
class UTclStreamEvent_Anywhere_SubscriptionGift;
class UTclStreamEvent_Anywhere_SubscriptionRenewal;
class UTclStreamEvent_Kick_Base;
class UTclStreamEvent_Kick_ChannelFollowed;
class UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated;
class UTclStreamEvent_Kick_ChannelSubscriptionGifts;
class UTclStreamEvent_Kick_ChannelSubscriptionNew;
class UTclStreamEvent_Kick_ChannelSubscriptionRenewal;
class UTclStreamEvent_Kick_ChatMessage;
class UTclStreamEvent_Kick_LivestreamMetadataUpdated;
class UTclStreamEvent_Kick_LivestreamStatusUpdated;
class UTclStreamEvent_Kick_ModerationBanned;
class UTclStreamEvent_Twitch_AdBreakBegin;
class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd;
class UTclStreamEvent_Twitch_Ban;
class UTclStreamEvent_Twitch_Base;
class UTclStreamEvent_Twitch_BitsUse;
class UTclStreamEvent_Twitch_ChannelUpdate;
class UTclStreamEvent_Twitch_CharityCampaignProgress;
class UTclStreamEvent_Twitch_CharityCampaignStart;
class UTclStreamEvent_Twitch_CharityCampaignStop;
class UTclStreamEvent_Twitch_CharityDonation;
class UTclStreamEvent_Twitch_ChatClear;
class UTclStreamEvent_Twitch_ChatClearUserMessages;
class UTclStreamEvent_Twitch_ChatMessage;
class UTclStreamEvent_Twitch_ChatMessageDelete;
class UTclStreamEvent_Twitch_ChatSettingsUpdate;
class UTclStreamEvent_Twitch_Cheer;
class UTclStreamEvent_Twitch_Follow;
class UTclStreamEvent_Twitch_GoalBegin;
class UTclStreamEvent_Twitch_GoalEnd;
class UTclStreamEvent_Twitch_GoalProgress;
class UTclStreamEvent_Twitch_HypeTrainBegin;
class UTclStreamEvent_Twitch_HypeTrainEnd;
class UTclStreamEvent_Twitch_HypeTrainProgress;
class UTclStreamEvent_Twitch_ModeratorAdd;
class UTclStreamEvent_Twitch_ModeratorRemove;
class UTclStreamEvent_Twitch_PollBegin;
class UTclStreamEvent_Twitch_PollEnd;
class UTclStreamEvent_Twitch_PollProgress;
class UTclStreamEvent_Twitch_PredictionBegin;
class UTclStreamEvent_Twitch_PredictionEnd;
class UTclStreamEvent_Twitch_PredictionLock;
class UTclStreamEvent_Twitch_PredictionProgress;
class UTclStreamEvent_Twitch_Raid;
class UTclStreamEvent_Twitch_RedemptionAdd;
class UTclStreamEvent_Twitch_RedemptionUpdate;
class UTclStreamEvent_Twitch_RewardAdd;
class UTclStreamEvent_Twitch_RewardRemove;
class UTclStreamEvent_Twitch_RewardUpdate;
class UTclStreamEvent_Twitch_SharedChatBegin;
class UTclStreamEvent_Twitch_SharedChatEnd;
class UTclStreamEvent_Twitch_SharedChatUpdate;
class UTclStreamEvent_Twitch_ShieldModeBegin;
class UTclStreamEvent_Twitch_ShieldModeEnd;
class UTclStreamEvent_Twitch_ShoutoutCreate;
class UTclStreamEvent_Twitch_ShoutoutReceive;
class UTclStreamEvent_Twitch_StreamOffline;
class UTclStreamEvent_Twitch_StreamOnline;
class UTclStreamEvent_Twitch_Subscription;
class UTclStreamEvent_Twitch_SubscriptionEnd;
class UTclStreamEvent_Twitch_SubscriptionGift;
class UTclStreamEvent_Twitch_SubscriptionMessage;
class UTclStreamEvent_Twitch_SuspiciousUserMessage;
class UTclStreamEvent_Twitch_SuspiciousUserUpdate;
class UTclStreamEvent_Twitch_Unban;
class UTclStreamEvent_Twitch_UnbanRequestCreate;
class UTclStreamEvent_Twitch_UnbanRequestResolve;
class UTclStreamEvent_Twitch_UserUpdate;
class UTclStreamEvent_Twitch_VipAdd;
class UTclStreamEvent_Twitch_VipRemove;
class UTclStreamEvent_Twitch_WarningAcknowledge;
class UTclStreamEvent_Twitch_WarningSend;
class UTclStreamEvent_Twitch_WhisperMessage;
class UTclStreamEventBase;
class UTclViewer;
enum class ETclChatSendTarget : uint8;

// ********** Begin Delegate FOnEvent_Anywhere *****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_115_DELEGATE \
static void FOnEvent_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnEvent_Anywhere, const UTclStreamEventBase* Event, UTclViewer* Viewer);


// ********** End Delegate FOnEvent_Anywhere *******************************************************

// ********** Begin Delegate FOnEvent_Twitch *******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_116_DELEGATE \
static void FOnEvent_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnEvent_Twitch, const UTclStreamEvent_Twitch_Base* Event, UTclViewer* Viewer);


// ********** End Delegate FOnEvent_Twitch *********************************************************

// ********** Begin Delegate FOnEvent_Kick *********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_117_DELEGATE \
static void FOnEvent_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnEvent_Kick, const UTclStreamEvent_Kick_Base* Event, UTclViewer* Viewer);


// ********** End Delegate FOnEvent_Kick ***********************************************************

// ********** Begin Delegate FOnChatJoin_Anywhere **************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_120_DELEGATE \
static void FOnChatJoin_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnChatJoin_Anywhere, UTclViewer* Viewer);


// ********** End Delegate FOnChatJoin_Anywhere ****************************************************

// ********** Begin Delegate FOnChatCommand_Anywhere ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_121_DELEGATE \
static void FOnChatCommand_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnChatCommand_Anywhere, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer);


// ********** End Delegate FOnChatCommand_Anywhere *************************************************

// ********** Begin Delegate FOnChatMessage_Anywhere ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_122_DELEGATE \
static void FOnChatMessage_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessage_Anywhere, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer);


// ********** End Delegate FOnChatMessage_Anywhere *************************************************

// ********** Begin Delegate FOnChatMessageWithEmojis_Anywhere *************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_123_DELEGATE \
static void FOnChatMessageWithEmojis_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmojis_Anywhere, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer);


// ********** End Delegate FOnChatMessageWithEmojis_Anywhere ***************************************

// ********** Begin Delegate FOnChatMessageWithEmotes_Anywhere *************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_124_DELEGATE \
static void FOnChatMessageWithEmotes_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmotes_Anywhere, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer);


// ********** End Delegate FOnChatMessageWithEmotes_Anywhere ***************************************

// ********** Begin Delegate FOnBan_Anywhere *******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_125_DELEGATE \
static void FOnBan_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnBan_Anywhere, const UTclStreamEvent_Anywhere_Ban* Event, UTclViewer* Viewer);


// ********** End Delegate FOnBan_Anywhere *********************************************************

// ********** Begin Delegate FOnChannelUpdate_Anywhere *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_126_DELEGATE \
static void FOnChannelUpdate_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnChannelUpdate_Anywhere, const UTclStreamEvent_Anywhere_ChannelUpdate* Event);


// ********** End Delegate FOnChannelUpdate_Anywhere ***********************************************

// ********** Begin Delegate FOnDonation_Anywhere **************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_127_DELEGATE \
static void FOnDonation_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnDonation_Anywhere, const UTclStreamEvent_Anywhere_Donation* Event, UTclViewer* Viewer);


// ********** End Delegate FOnDonation_Anywhere ****************************************************

// ********** Begin Delegate FOnFollow_Anywhere ****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_128_DELEGATE \
static void FOnFollow_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnFollow_Anywhere, const UTclStreamEvent_Anywhere_Follow* Event, UTclViewer* Viewer);


// ********** End Delegate FOnFollow_Anywhere ******************************************************

// ********** Begin Delegate FOnSubscription_Anywhere **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_129_DELEGATE \
static void FOnSubscription_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnSubscription_Anywhere, const UTclStreamEvent_Anywhere_Subscription* Event, UTclViewer* Viewer);


// ********** End Delegate FOnSubscription_Anywhere ************************************************

// ********** Begin Delegate FOnSubscriptionGift_Anywhere ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_130_DELEGATE \
static void FOnSubscriptionGift_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnSubscriptionGift_Anywhere, const UTclStreamEvent_Anywhere_SubscriptionGift* Event, UTclViewer* Viewer);


// ********** End Delegate FOnSubscriptionGift_Anywhere ********************************************

// ********** Begin Delegate FOnSubscriptionRenewal_Anywhere ***************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_131_DELEGATE \
static void FOnSubscriptionRenewal_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnSubscriptionRenewal_Anywhere, const UTclStreamEvent_Anywhere_SubscriptionRenewal* Event, UTclViewer* Viewer);


// ********** End Delegate FOnSubscriptionRenewal_Anywhere *****************************************

// ********** Begin Delegate FOnRedemption_Anywhere ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_132_DELEGATE \
static void FOnRedemption_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnRedemption_Anywhere, const UTclStreamEvent_Anywhere_Redemption* Event, UTclViewer* Viewer);


// ********** End Delegate FOnRedemption_Anywhere **************************************************

// ********** Begin Delegate FOnChatCommand_Kick ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_135_DELEGATE \
static void FOnChatCommand_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChatCommand_Kick, const UTclStreamEvent_Kick_ChatMessage* ChatMessage, UTclViewer* Viewer);


// ********** End Delegate FOnChatCommand_Kick *****************************************************

// ********** Begin Delegate FOnChatJoin_Kick ******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_136_DELEGATE \
static void FOnChatJoin_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChatJoin_Kick, UTclViewer* Viewer);


// ********** End Delegate FOnChatJoin_Kick ********************************************************

// ********** Begin Delegate FOnChatMessage_Kick ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_137_DELEGATE \
static void FOnChatMessage_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessage_Kick, const UTclStreamEvent_Kick_ChatMessage* ChatMessage, UTclViewer* Viewer);


// ********** End Delegate FOnChatMessage_Kick *****************************************************

// ********** Begin Delegate FOnChatMessageWithEmojis_Kick *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_138_DELEGATE \
static void FOnChatMessageWithEmojis_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmojis_Kick, const UTclStreamEvent_Kick_ChatMessage* ChatMessage, UTclViewer* Viewer);


// ********** End Delegate FOnChatMessageWithEmojis_Kick *******************************************

// ********** Begin Delegate FOnChatMessageWithEmotes_Kick *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_139_DELEGATE \
static void FOnChatMessageWithEmotes_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmotes_Kick, const UTclStreamEvent_Kick_ChatMessage* ChatMessage, UTclViewer* Viewer);


// ********** End Delegate FOnChatMessageWithEmotes_Kick *******************************************

// ********** Begin Delegate FOnChannelFollowed_Kick ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_140_DELEGATE \
static void FOnChannelFollowed_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChannelFollowed_Kick, const UTclStreamEvent_Kick_ChannelFollowed* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelFollowed_Kick *************************************************

// ********** Begin Delegate FOnChannelRewardRedemptionUpdated_Kick ********************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_141_DELEGATE \
static void FOnChannelRewardRedemptionUpdated_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChannelRewardRedemptionUpdated_Kick, const UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelRewardRedemptionUpdated_Kick **********************************

// ********** Begin Delegate FOnChannelSubscriptionGifts_Kick **************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_142_DELEGATE \
static void FOnChannelSubscriptionGifts_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionGifts_Kick, const UTclStreamEvent_Kick_ChannelSubscriptionGifts* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelSubscriptionGifts_Kick ****************************************

// ********** Begin Delegate FOnChannelSubscriptionNew_Kick ****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_143_DELEGATE \
static void FOnChannelSubscriptionNew_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionNew_Kick, const UTclStreamEvent_Kick_ChannelSubscriptionNew* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelSubscriptionNew_Kick ******************************************

// ********** Begin Delegate FOnChannelSubscriptionRenewal_Kick ************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_144_DELEGATE \
static void FOnChannelSubscriptionRenewal_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionRenewal_Kick, const UTclStreamEvent_Kick_ChannelSubscriptionRenewal* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelSubscriptionRenewal_Kick **************************************

// ********** Begin Delegate FOnLivestreamMetadataUpdated_Kick *************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_145_DELEGATE \
static void FOnLivestreamMetadataUpdated_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnLivestreamMetadataUpdated_Kick, const UTclStreamEvent_Kick_LivestreamMetadataUpdated* Event);


// ********** End Delegate FOnLivestreamMetadataUpdated_Kick ***************************************

// ********** Begin Delegate FOnLivestreamStatusUpdated_Kick ***************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_146_DELEGATE \
static void FOnLivestreamStatusUpdated_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnLivestreamStatusUpdated_Kick, const UTclStreamEvent_Kick_LivestreamStatusUpdated* Event);


// ********** End Delegate FOnLivestreamStatusUpdated_Kick *****************************************

// ********** Begin Delegate FOnModerationBanned_Kick **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_147_DELEGATE \
static void FOnModerationBanned_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnModerationBanned_Kick, const UTclStreamEvent_Kick_ModerationBanned* Event, UTclViewer* Viewer);


// ********** End Delegate FOnModerationBanned_Kick ************************************************

// ********** Begin Delegate FOnChatCommand_Twitch *************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_150_DELEGATE \
static void FOnChatCommand_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatCommand_Twitch, const UTclStreamEvent_Twitch_ChatMessage* ChatMessage, UTclViewer* Viewer);


// ********** End Delegate FOnChatCommand_Twitch ***************************************************

// ********** Begin Delegate FOnChatJoin_Twitch ****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_151_DELEGATE \
static void FOnChatJoin_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatJoin_Twitch, UTclViewer* Viewer);


// ********** End Delegate FOnChatJoin_Twitch ******************************************************

// ********** Begin Delegate FOnChatMessage_Twitch *************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_152_DELEGATE \
static void FOnChatMessage_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessage_Twitch, const UTclStreamEvent_Twitch_ChatMessage* ChatMessage, UTclViewer* Viewer);


// ********** End Delegate FOnChatMessage_Twitch ***************************************************

// ********** Begin Delegate FOnChatMessageWithEmojis_Twitch ***************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_153_DELEGATE \
static void FOnChatMessageWithEmojis_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmojis_Twitch, const UTclStreamEvent_Twitch_ChatMessage* ChatMessage, UTclViewer* Viewer);


// ********** End Delegate FOnChatMessageWithEmojis_Twitch *****************************************

// ********** Begin Delegate FOnChatMessageWithEmotes_Twitch ***************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_154_DELEGATE \
static void FOnChatMessageWithEmotes_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmotes_Twitch, const UTclStreamEvent_Twitch_ChatMessage* ChatMessage, UTclViewer* Viewer);


// ********** End Delegate FOnChatMessageWithEmotes_Twitch *****************************************

// ********** Begin Delegate FOnAdBreakBegin_Twitch ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_155_DELEGATE \
static void FOnAdBreakBegin_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnAdBreakBegin_Twitch, const UTclStreamEvent_Twitch_AdBreakBegin* Event, UTclViewer* Viewer);


// ********** End Delegate FOnAdBreakBegin_Twitch **************************************************

// ********** Begin Delegate FOnAutomaticRewardRedemptionAdd_Twitch ********************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_156_DELEGATE \
static void FOnAutomaticRewardRedemptionAdd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnAutomaticRewardRedemptionAdd_Twitch, const UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd* Event, UTclViewer* Viewer);


// ********** End Delegate FOnAutomaticRewardRedemptionAdd_Twitch **********************************

// ********** Begin Delegate FOnBan_Twitch *********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_157_DELEGATE \
static void FOnBan_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnBan_Twitch, const UTclStreamEvent_Twitch_Ban* Event, UTclViewer* Viewer);


// ********** End Delegate FOnBan_Twitch ***********************************************************

// ********** Begin Delegate FOnBitsUse_Twitch *****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_158_DELEGATE \
static void FOnBitsUse_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnBitsUse_Twitch, const UTclStreamEvent_Twitch_BitsUse* Event, UTclViewer* Viewer);


// ********** End Delegate FOnBitsUse_Twitch *******************************************************

// ********** Begin Delegate FOnChannelUpdate_Twitch ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_159_DELEGATE \
static void FOnChannelUpdate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChannelUpdate_Twitch, const UTclStreamEvent_Twitch_ChannelUpdate* Event);


// ********** End Delegate FOnChannelUpdate_Twitch *************************************************

// ********** Begin Delegate FOnCharityCampaignProgress_Twitch *************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_160_DELEGATE \
static void FOnCharityCampaignProgress_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnCharityCampaignProgress_Twitch, const UTclStreamEvent_Twitch_CharityCampaignProgress* Event);


// ********** End Delegate FOnCharityCampaignProgress_Twitch ***************************************

// ********** Begin Delegate FOnCharityCampaignStart_Twitch ****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_161_DELEGATE \
static void FOnCharityCampaignStart_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnCharityCampaignStart_Twitch, const UTclStreamEvent_Twitch_CharityCampaignStart* Event);


// ********** End Delegate FOnCharityCampaignStart_Twitch ******************************************

// ********** Begin Delegate FOnCharityCampaignStop_Twitch *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_162_DELEGATE \
static void FOnCharityCampaignStop_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnCharityCampaignStop_Twitch, const UTclStreamEvent_Twitch_CharityCampaignStop* Event);


// ********** End Delegate FOnCharityCampaignStop_Twitch *******************************************

// ********** Begin Delegate FOnCharityDonation_Twitch *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_163_DELEGATE \
static void FOnCharityDonation_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnCharityDonation_Twitch, const UTclStreamEvent_Twitch_CharityDonation* Event, UTclViewer* Viewer);


// ********** End Delegate FOnCharityDonation_Twitch ***********************************************

// ********** Begin Delegate FOnChatClear_Twitch ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_164_DELEGATE \
static void FOnChatClear_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatClear_Twitch, const UTclStreamEvent_Twitch_ChatClear* Event);


// ********** End Delegate FOnChatClear_Twitch *****************************************************

// ********** Begin Delegate FOnChatClearUserMessages_Twitch ***************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_165_DELEGATE \
static void FOnChatClearUserMessages_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatClearUserMessages_Twitch, const UTclStreamEvent_Twitch_ChatClearUserMessages* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChatClearUserMessages_Twitch *****************************************

// ********** Begin Delegate FOnChatMessageDelete_Twitch *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_166_DELEGATE \
static void FOnChatMessageDelete_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageDelete_Twitch, const UTclStreamEvent_Twitch_ChatMessageDelete* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChatMessageDelete_Twitch *********************************************

// ********** Begin Delegate FOnChatSettingsUpdate_Twitch ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_167_DELEGATE \
static void FOnChatSettingsUpdate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatSettingsUpdate_Twitch, const UTclStreamEvent_Twitch_ChatSettingsUpdate* Event);


// ********** End Delegate FOnChatSettingsUpdate_Twitch ********************************************

// ********** Begin Delegate FOnCheer_Twitch *******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_168_DELEGATE \
static void FOnCheer_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnCheer_Twitch, const UTclStreamEvent_Twitch_Cheer* Event, UTclViewer* Viewer);


// ********** End Delegate FOnCheer_Twitch *********************************************************

// ********** Begin Delegate FOnFollow_Twitch ******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_169_DELEGATE \
static void FOnFollow_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnFollow_Twitch, const UTclStreamEvent_Twitch_Follow* Event, UTclViewer* Viewer);


// ********** End Delegate FOnFollow_Twitch ********************************************************

// ********** Begin Delegate FOnGoalBegin_Twitch ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_170_DELEGATE \
static void FOnGoalBegin_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnGoalBegin_Twitch, const UTclStreamEvent_Twitch_GoalBegin* Event);


// ********** End Delegate FOnGoalBegin_Twitch *****************************************************

// ********** Begin Delegate FOnGoalEnd_Twitch *****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_171_DELEGATE \
static void FOnGoalEnd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnGoalEnd_Twitch, const UTclStreamEvent_Twitch_GoalEnd* Event);


// ********** End Delegate FOnGoalEnd_Twitch *******************************************************

// ********** Begin Delegate FOnGoalProgress_Twitch ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_172_DELEGATE \
static void FOnGoalProgress_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnGoalProgress_Twitch, const UTclStreamEvent_Twitch_GoalProgress* Event);


// ********** End Delegate FOnGoalProgress_Twitch **************************************************

// ********** Begin Delegate FOnHypeTrainBegin_Twitch **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_173_DELEGATE \
static void FOnHypeTrainBegin_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnHypeTrainBegin_Twitch, const UTclStreamEvent_Twitch_HypeTrainBegin* Event);


// ********** End Delegate FOnHypeTrainBegin_Twitch ************************************************

// ********** Begin Delegate FOnHypeTrainEnd_Twitch ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_174_DELEGATE \
static void FOnHypeTrainEnd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnHypeTrainEnd_Twitch, const UTclStreamEvent_Twitch_HypeTrainEnd* Event);


// ********** End Delegate FOnHypeTrainEnd_Twitch **************************************************

// ********** Begin Delegate FOnHypeTrainProgress_Twitch *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_175_DELEGATE \
static void FOnHypeTrainProgress_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnHypeTrainProgress_Twitch, const UTclStreamEvent_Twitch_HypeTrainProgress* Event);


// ********** End Delegate FOnHypeTrainProgress_Twitch *********************************************

// ********** Begin Delegate FOnModeratorAdd_Twitch ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_176_DELEGATE \
static void FOnModeratorAdd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnModeratorAdd_Twitch, const UTclStreamEvent_Twitch_ModeratorAdd* Event, UTclViewer* Viewer);


// ********** End Delegate FOnModeratorAdd_Twitch **************************************************

// ********** Begin Delegate FOnModeratorRemove_Twitch *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_177_DELEGATE \
static void FOnModeratorRemove_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnModeratorRemove_Twitch, const UTclStreamEvent_Twitch_ModeratorRemove* Event, UTclViewer* Viewer);


// ********** End Delegate FOnModeratorRemove_Twitch ***********************************************

// ********** Begin Delegate FOnPollBegin_Twitch ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_178_DELEGATE \
static void FOnPollBegin_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnPollBegin_Twitch, const UTclStreamEvent_Twitch_PollBegin* Event);


// ********** End Delegate FOnPollBegin_Twitch *****************************************************

// ********** Begin Delegate FOnPollEnd_Twitch *****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_179_DELEGATE \
static void FOnPollEnd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnPollEnd_Twitch, const UTclStreamEvent_Twitch_PollEnd* Event);


// ********** End Delegate FOnPollEnd_Twitch *******************************************************

// ********** Begin Delegate FOnPollProgress_Twitch ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_180_DELEGATE \
static void FOnPollProgress_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnPollProgress_Twitch, const UTclStreamEvent_Twitch_PollProgress* Event);


// ********** End Delegate FOnPollProgress_Twitch **************************************************

// ********** Begin Delegate FOnPredictionBegin_Twitch *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_181_DELEGATE \
static void FOnPredictionBegin_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnPredictionBegin_Twitch, const UTclStreamEvent_Twitch_PredictionBegin* Event);


// ********** End Delegate FOnPredictionBegin_Twitch ***********************************************

// ********** Begin Delegate FOnPredictionEnd_Twitch ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_182_DELEGATE \
static void FOnPredictionEnd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnPredictionEnd_Twitch, const UTclStreamEvent_Twitch_PredictionEnd* Event);


// ********** End Delegate FOnPredictionEnd_Twitch *************************************************

// ********** Begin Delegate FOnPredictionLock_Twitch **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_183_DELEGATE \
static void FOnPredictionLock_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnPredictionLock_Twitch, const UTclStreamEvent_Twitch_PredictionLock* Event);


// ********** End Delegate FOnPredictionLock_Twitch ************************************************

// ********** Begin Delegate FOnPredictionProgress_Twitch ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_184_DELEGATE \
static void FOnPredictionProgress_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnPredictionProgress_Twitch, const UTclStreamEvent_Twitch_PredictionProgress* Event);


// ********** End Delegate FOnPredictionProgress_Twitch ********************************************

// ********** Begin Delegate FOnRaid_Twitch ********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_185_DELEGATE \
static void FOnRaid_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnRaid_Twitch, const UTclStreamEvent_Twitch_Raid* Event, UTclViewer* Viewer);


// ********** End Delegate FOnRaid_Twitch **********************************************************

// ********** Begin Delegate FOnRaidEnded_Twitch ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_186_DELEGATE \
static void FOnRaidEnded_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnRaidEnded_Twitch);


// ********** End Delegate FOnRaidEnded_Twitch *****************************************************

// ********** Begin Delegate FOnRedemptionAdd_Twitch ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_187_DELEGATE \
static void FOnRedemptionAdd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnRedemptionAdd_Twitch, const UTclStreamEvent_Twitch_RedemptionAdd* Event, UTclViewer* Viewer);


// ********** End Delegate FOnRedemptionAdd_Twitch *************************************************

// ********** Begin Delegate FOnRedemptionUpdate_Twitch ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_188_DELEGATE \
static void FOnRedemptionUpdate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnRedemptionUpdate_Twitch, const UTclStreamEvent_Twitch_RedemptionUpdate* Event, UTclViewer* Viewer);


// ********** End Delegate FOnRedemptionUpdate_Twitch **********************************************

// ********** Begin Delegate FOnRewardAdd_Twitch ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_189_DELEGATE \
static void FOnRewardAdd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnRewardAdd_Twitch, const UTclStreamEvent_Twitch_RewardAdd* Event);


// ********** End Delegate FOnRewardAdd_Twitch *****************************************************

// ********** Begin Delegate FOnRewardRemove_Twitch ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_190_DELEGATE \
static void FOnRewardRemove_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnRewardRemove_Twitch, const UTclStreamEvent_Twitch_RewardRemove* Event);


// ********** End Delegate FOnRewardRemove_Twitch **************************************************

// ********** Begin Delegate FOnRewardUpdate_Twitch ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_191_DELEGATE \
static void FOnRewardUpdate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnRewardUpdate_Twitch, const UTclStreamEvent_Twitch_RewardUpdate* Event);


// ********** End Delegate FOnRewardUpdate_Twitch **************************************************

// ********** Begin Delegate FOnSharedChatBegin_Twitch *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_192_DELEGATE \
static void FOnSharedChatBegin_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSharedChatBegin_Twitch, const UTclStreamEvent_Twitch_SharedChatBegin* Event);


// ********** End Delegate FOnSharedChatBegin_Twitch ***********************************************

// ********** Begin Delegate FOnSharedChatEnd_Twitch ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_193_DELEGATE \
static void FOnSharedChatEnd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSharedChatEnd_Twitch, const UTclStreamEvent_Twitch_SharedChatEnd* Event);


// ********** End Delegate FOnSharedChatEnd_Twitch *************************************************

// ********** Begin Delegate FOnSharedChatUpdate_Twitch ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_194_DELEGATE \
static void FOnSharedChatUpdate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSharedChatUpdate_Twitch, const UTclStreamEvent_Twitch_SharedChatUpdate* Event);


// ********** End Delegate FOnSharedChatUpdate_Twitch **********************************************

// ********** Begin Delegate FOnShieldModeBegin_Twitch *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_199_DELEGATE \
static void FOnShieldModeBegin_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnShieldModeBegin_Twitch, const UTclStreamEvent_Twitch_ShieldModeBegin* Event);


// ********** End Delegate FOnShieldModeBegin_Twitch ***********************************************

// ********** Begin Delegate FOnShieldModeEnd_Twitch ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_200_DELEGATE \
static void FOnShieldModeEnd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnShieldModeEnd_Twitch, const UTclStreamEvent_Twitch_ShieldModeEnd* Event);


// ********** End Delegate FOnShieldModeEnd_Twitch *************************************************

// ********** Begin Delegate FOnShoutoutCreate_Twitch **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_201_DELEGATE \
static void FOnShoutoutCreate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnShoutoutCreate_Twitch, const UTclStreamEvent_Twitch_ShoutoutCreate* Event);


// ********** End Delegate FOnShoutoutCreate_Twitch ************************************************

// ********** Begin Delegate FOnShoutoutReceive_Twitch *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_202_DELEGATE \
static void FOnShoutoutReceive_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnShoutoutReceive_Twitch, const UTclStreamEvent_Twitch_ShoutoutReceive* Event);


// ********** End Delegate FOnShoutoutReceive_Twitch ***********************************************

// ********** Begin Delegate FOnStreamOffline_Twitch ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_203_DELEGATE \
static void FOnStreamOffline_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnStreamOffline_Twitch, const UTclStreamEvent_Twitch_StreamOffline* Event);


// ********** End Delegate FOnStreamOffline_Twitch *************************************************

// ********** Begin Delegate FOnStreamOnline_Twitch ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_204_DELEGATE \
static void FOnStreamOnline_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnStreamOnline_Twitch, const UTclStreamEvent_Twitch_StreamOnline* Event);


// ********** End Delegate FOnStreamOnline_Twitch **************************************************

// ********** Begin Delegate FOnSubscription_Twitch ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_205_DELEGATE \
static void FOnSubscription_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSubscription_Twitch, const UTclStreamEvent_Twitch_Subscription* Event, UTclViewer* Viewer);


// ********** End Delegate FOnSubscription_Twitch **************************************************

// ********** Begin Delegate FOnSubscriptionEnd_Twitch *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_206_DELEGATE \
static void FOnSubscriptionEnd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSubscriptionEnd_Twitch, const UTclStreamEvent_Twitch_SubscriptionEnd* Event, UTclViewer* Viewer);


// ********** End Delegate FOnSubscriptionEnd_Twitch ***********************************************

// ********** Begin Delegate FOnSubscriptionGift_Twitch ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_207_DELEGATE \
static void FOnSubscriptionGift_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSubscriptionGift_Twitch, const UTclStreamEvent_Twitch_SubscriptionGift* Event, UTclViewer* Viewer);


// ********** End Delegate FOnSubscriptionGift_Twitch **********************************************

// ********** Begin Delegate FOnSubscriptionMessage_Twitch *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_208_DELEGATE \
static void FOnSubscriptionMessage_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSubscriptionMessage_Twitch, const UTclStreamEvent_Twitch_SubscriptionMessage* Event, UTclViewer* Viewer);


// ********** End Delegate FOnSubscriptionMessage_Twitch *******************************************

// ********** Begin Delegate FOnSuspiciousUserMessage_Twitch ***************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_209_DELEGATE \
static void FOnSuspiciousUserMessage_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSuspiciousUserMessage_Twitch, const UTclStreamEvent_Twitch_SuspiciousUserMessage* Event, UTclViewer* Viewer);


// ********** End Delegate FOnSuspiciousUserMessage_Twitch *****************************************

// ********** Begin Delegate FOnSuspiciousUserUpdate_Twitch ****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_210_DELEGATE \
static void FOnSuspiciousUserUpdate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSuspiciousUserUpdate_Twitch, const UTclStreamEvent_Twitch_SuspiciousUserUpdate* Event, UTclViewer* Viewer);


// ********** End Delegate FOnSuspiciousUserUpdate_Twitch ******************************************

// ********** Begin Delegate FOnUnban_Twitch *******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_211_DELEGATE \
static void FOnUnban_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnUnban_Twitch, const UTclStreamEvent_Twitch_Unban* Event, UTclViewer* Viewer);


// ********** End Delegate FOnUnban_Twitch *********************************************************

// ********** Begin Delegate FOnUnbanRequestCreate_Twitch ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_212_DELEGATE \
static void FOnUnbanRequestCreate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnUnbanRequestCreate_Twitch, const UTclStreamEvent_Twitch_UnbanRequestCreate* Event, UTclViewer* Viewer);


// ********** End Delegate FOnUnbanRequestCreate_Twitch ********************************************

// ********** Begin Delegate FOnUnbanRequestResolve_Twitch *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_213_DELEGATE \
static void FOnUnbanRequestResolve_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnUnbanRequestResolve_Twitch, const UTclStreamEvent_Twitch_UnbanRequestResolve* Event, UTclViewer* Viewer);


// ********** End Delegate FOnUnbanRequestResolve_Twitch *******************************************

// ********** Begin Delegate FOnUserUpdate_Twitch **************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_214_DELEGATE \
static void FOnUserUpdate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnUserUpdate_Twitch, const UTclStreamEvent_Twitch_UserUpdate* Event);


// ********** End Delegate FOnUserUpdate_Twitch ****************************************************

// ********** Begin Delegate FOnVipAdd_Twitch ******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_215_DELEGATE \
static void FOnVipAdd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnVipAdd_Twitch, const UTclStreamEvent_Twitch_VipAdd* Event, UTclViewer* Viewer);


// ********** End Delegate FOnVipAdd_Twitch ********************************************************

// ********** Begin Delegate FOnVipRemove_Twitch ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_216_DELEGATE \
static void FOnVipRemove_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnVipRemove_Twitch, const UTclStreamEvent_Twitch_VipRemove* Event, UTclViewer* Viewer);


// ********** End Delegate FOnVipRemove_Twitch *****************************************************

// ********** Begin Delegate FOnWarningAcknowledge_Twitch ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_217_DELEGATE \
static void FOnWarningAcknowledge_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnWarningAcknowledge_Twitch, const UTclStreamEvent_Twitch_WarningAcknowledge* Event, UTclViewer* Viewer);


// ********** End Delegate FOnWarningAcknowledge_Twitch ********************************************

// ********** Begin Delegate FOnWarningSend_Twitch *************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_218_DELEGATE \
static void FOnWarningSend_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnWarningSend_Twitch, const UTclStreamEvent_Twitch_WarningSend* Event, UTclViewer* Viewer);


// ********** End Delegate FOnWarningSend_Twitch ***************************************************

// ********** Begin Delegate FOnWhisperMessage_Twitch **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_219_DELEGATE \
static void FOnWhisperMessage_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnWhisperMessage_Twitch, const UTclStreamEvent_Twitch_WhisperMessage* Event, UTclViewer* Viewer);


// ********** End Delegate FOnWhisperMessage_Twitch ************************************************

// ********** Begin Delegate FOnFetchSubathonDonationsComplete_Twitch ******************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_222_DELEGATE \
static void FOnFetchSubathonDonationsComplete_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnFetchSubathonDonationsComplete_Twitch, float Dollars, float Goal, float GoalProgress);


// ********** End Delegate FOnFetchSubathonDonationsComplete_Twitch ********************************

// ********** Begin Delegate FOnFetchSubathonGiftedSubscriptionsComplete_Twitch ********************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_223_DELEGATE \
static void FOnFetchSubathonGiftedSubscriptionsComplete_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnFetchSubathonGiftedSubscriptionsComplete_Twitch, int32 Count, int32 Goal, float GoalProgress);


// ********** End Delegate FOnFetchSubathonGiftedSubscriptionsComplete_Twitch **********************

// ********** Begin Delegate FOnFetchSubathonSubscriptionsComplete_Twitch **************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_224_DELEGATE \
static void FOnFetchSubathonSubscriptionsComplete_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnFetchSubathonSubscriptionsComplete_Twitch, int32 Count, int32 Goal, float GoalProgress);


// ********** End Delegate FOnFetchSubathonSubscriptionsComplete_Twitch ****************************

// ********** Begin Class UTentacle_Stream *********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSendChatMessageToViewer); \
	DECLARE_FUNCTION(execSendChatMessage); \
	DECLARE_FUNCTION(execGetChatMessageMaxLength); \
	DECLARE_FUNCTION(execEndRaid_Twitch); \
	DECLARE_FUNCTION(execFetchTwitchSubathonSubscriptions); \
	DECLARE_FUNCTION(execFetchTwitchSubathonGiftedSubscriptions); \
	DECLARE_FUNCTION(execFetchTwitchSubathonDonations);


struct Z_Construct_UClass_UTentacle_Stream_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Stream_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTentacle_Stream(); \
	friend struct ::Z_Construct_UClass_UTentacle_Stream_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTentacle_Stream_NoRegister(); \
public: \
	DECLARE_CLASS2(UTentacle_Stream, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTentacle_Stream_NoRegister) \
	DECLARE_SERIALIZER(UTentacle_Stream)


#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_Stream(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTentacle_Stream(UTentacle_Stream&&) = delete; \
	UTentacle_Stream(const UTentacle_Stream&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_Stream); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_Stream); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_Stream) \
	NO_API virtual ~UTentacle_Stream();


#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_106_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTentacle_Stream;

// ********** End Class UTentacle_Stream ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
