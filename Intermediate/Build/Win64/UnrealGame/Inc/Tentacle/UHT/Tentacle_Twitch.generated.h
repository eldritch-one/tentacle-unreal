// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/Tentacle_Twitch.h"

#ifdef TENTACLE_Tentacle_Twitch_generated_h
#error "Tentacle_Twitch.generated.h already included, missing '#pragma once' in Tentacle_Twitch.h"
#endif
#define TENTACLE_Tentacle_Twitch_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTclStreamEvent_Twitch_AdBreakBegin;
class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd;
class UTclStreamEvent_Twitch_Ban;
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
class UTclStreamEvent_Twitch_CustomPowerUpRedemptionAdd;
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
class UTclViewer;

// ********** Begin Delegate FOnChannelAdBreakBegin ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_95_DELEGATE \
static void FOnChannelAdBreakBegin_DelegateWrapper(const FMulticastScriptDelegate& OnChannelAdBreakBegin, const UTclStreamEvent_Twitch_AdBreakBegin* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelAdBreakBegin **************************************************

// ********** Begin Delegate FOnChannelBan *********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_96_DELEGATE \
static void FOnChannelBan_DelegateWrapper(const FMulticastScriptDelegate& OnChannelBan, const UTclStreamEvent_Twitch_Ban* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelBan ***********************************************************

// ********** Begin Delegate FOnChannelBitsUse *****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_97_DELEGATE \
static void FOnChannelBitsUse_DelegateWrapper(const FMulticastScriptDelegate& OnChannelBitsUse, const UTclStreamEvent_Twitch_BitsUse* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelBitsUse *******************************************************

// ********** Begin Delegate FOnChannelChatClear ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_98_DELEGATE \
static void FOnChannelChatClear_DelegateWrapper(const FMulticastScriptDelegate& OnChannelChatClear, const UTclStreamEvent_Twitch_ChatClear* Event);


// ********** End Delegate FOnChannelChatClear *****************************************************

// ********** Begin Delegate FOnChannelChatClearUserMessages ***************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_99_DELEGATE \
static void FOnChannelChatClearUserMessages_DelegateWrapper(const FMulticastScriptDelegate& OnChannelChatClearUserMessages, const UTclStreamEvent_Twitch_ChatClearUserMessages* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelChatClearUserMessages *****************************************

// ********** Begin Delegate FOnChannelChatMessage *************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_100_DELEGATE \
static void FOnChannelChatMessage_DelegateWrapper(const FMulticastScriptDelegate& OnChannelChatMessage, const UTclStreamEvent_Twitch_ChatMessage* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelChatMessage ***************************************************

// ********** Begin Delegate FOnChannelChatMessageDelete *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_101_DELEGATE \
static void FOnChannelChatMessageDelete_DelegateWrapper(const FMulticastScriptDelegate& OnChannelChatMessageDelete, const UTclStreamEvent_Twitch_ChatMessageDelete* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelChatMessageDelete *********************************************

// ********** Begin Delegate FOnChannelChatSettingsUpdate ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_102_DELEGATE \
static void FOnChannelChatSettingsUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnChannelChatSettingsUpdate, const UTclStreamEvent_Twitch_ChatSettingsUpdate* Event);


// ********** End Delegate FOnChannelChatSettingsUpdate ********************************************

// ********** Begin Delegate FOnChannelCheer *******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_103_DELEGATE \
static void FOnChannelCheer_DelegateWrapper(const FMulticastScriptDelegate& OnChannelCheer, const UTclStreamEvent_Twitch_Cheer* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelCheer *********************************************************

// ********** Begin Delegate FOnChannelCustomPowerUpRedemptionAdd **********************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_104_DELEGATE \
static void FOnChannelCustomPowerUpRedemptionAdd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelCustomPowerUpRedemptionAdd, const UTclStreamEvent_Twitch_CustomPowerUpRedemptionAdd* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelCustomPowerUpRedemptionAdd ************************************

// ********** Begin Delegate FOnChannelFollow ******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_105_DELEGATE \
static void FOnChannelFollow_DelegateWrapper(const FMulticastScriptDelegate& OnChannelFollow, const UTclStreamEvent_Twitch_Follow* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelFollow ********************************************************

// ********** Begin Delegate FOnChannelModeratorAdd ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_106_DELEGATE \
static void FOnChannelModeratorAdd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelModeratorAdd, const UTclStreamEvent_Twitch_ModeratorAdd* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelModeratorAdd **************************************************

// ********** Begin Delegate FOnChannelModeratorRemove *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_107_DELEGATE \
static void FOnChannelModeratorRemove_DelegateWrapper(const FMulticastScriptDelegate& OnChannelModeratorRemove, const UTclStreamEvent_Twitch_ModeratorRemove* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelModeratorRemove ***********************************************

// ********** Begin Delegate FOnChannelPointsAutomaticRewardRedemptionAdd **************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_108_DELEGATE \
static void FOnChannelPointsAutomaticRewardRedemptionAdd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPointsAutomaticRewardRedemptionAdd, const UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelPointsAutomaticRewardRedemptionAdd ****************************

// ********** Begin Delegate FOnChannelPointsCustomRewardAdd ***************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_109_DELEGATE \
static void FOnChannelPointsCustomRewardAdd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPointsCustomRewardAdd, const UTclStreamEvent_Twitch_RewardAdd* Event);


// ********** End Delegate FOnChannelPointsCustomRewardAdd *****************************************

// ********** Begin Delegate FOnChannelPointsCustomRewardRedemptionAdd *****************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_110_DELEGATE \
static void FOnChannelPointsCustomRewardRedemptionAdd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPointsCustomRewardRedemptionAdd, const UTclStreamEvent_Twitch_RedemptionAdd* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelPointsCustomRewardRedemptionAdd *******************************

// ********** Begin Delegate FOnChannelPointsCustomRewardRedemptionUpdate **************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_111_DELEGATE \
static void FOnChannelPointsCustomRewardRedemptionUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPointsCustomRewardRedemptionUpdate, const UTclStreamEvent_Twitch_RedemptionUpdate* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelPointsCustomRewardRedemptionUpdate ****************************

// ********** Begin Delegate FOnChannelPointsCustomRewardRemove ************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_112_DELEGATE \
static void FOnChannelPointsCustomRewardRemove_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPointsCustomRewardRemove, const UTclStreamEvent_Twitch_RewardRemove* Event);


// ********** End Delegate FOnChannelPointsCustomRewardRemove **************************************

// ********** Begin Delegate FOnChannelPointsCustomRewardUpdate ************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_113_DELEGATE \
static void FOnChannelPointsCustomRewardUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPointsCustomRewardUpdate, const UTclStreamEvent_Twitch_RewardUpdate* Event);


// ********** End Delegate FOnChannelPointsCustomRewardUpdate **************************************

// ********** Begin Delegate FOnChannelPollBegin ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_114_DELEGATE \
static void FOnChannelPollBegin_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPollBegin, const UTclStreamEvent_Twitch_PollBegin* Event);


// ********** End Delegate FOnChannelPollBegin *****************************************************

// ********** Begin Delegate FOnChannelPollEnd *****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_115_DELEGATE \
static void FOnChannelPollEnd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPollEnd, const UTclStreamEvent_Twitch_PollEnd* Event);


// ********** End Delegate FOnChannelPollEnd *******************************************************

// ********** Begin Delegate FOnChannelPollProgress ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_116_DELEGATE \
static void FOnChannelPollProgress_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPollProgress, const UTclStreamEvent_Twitch_PollProgress* Event);


// ********** End Delegate FOnChannelPollProgress **************************************************

// ********** Begin Delegate FOnChannelPredictionBegin *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_117_DELEGATE \
static void FOnChannelPredictionBegin_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPredictionBegin, const UTclStreamEvent_Twitch_PredictionBegin* Event);


// ********** End Delegate FOnChannelPredictionBegin ***********************************************

// ********** Begin Delegate FOnChannelPredictionEnd ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_118_DELEGATE \
static void FOnChannelPredictionEnd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPredictionEnd, const UTclStreamEvent_Twitch_PredictionEnd* Event);


// ********** End Delegate FOnChannelPredictionEnd *************************************************

// ********** Begin Delegate FOnChannelPredictionLock **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_119_DELEGATE \
static void FOnChannelPredictionLock_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPredictionLock, const UTclStreamEvent_Twitch_PredictionLock* Event);


// ********** End Delegate FOnChannelPredictionLock ************************************************

// ********** Begin Delegate FOnChannelPredictionProgress ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_120_DELEGATE \
static void FOnChannelPredictionProgress_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPredictionProgress, const UTclStreamEvent_Twitch_PredictionProgress* Event);


// ********** End Delegate FOnChannelPredictionProgress ********************************************

// ********** Begin Delegate FOnChannelRaid ********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_121_DELEGATE \
static void FOnChannelRaid_DelegateWrapper(const FMulticastScriptDelegate& OnChannelRaid, const UTclStreamEvent_Twitch_Raid* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelRaid **********************************************************

// ********** Begin Delegate FOnChannelSharedChatSessionBegin **************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_122_DELEGATE \
static void FOnChannelSharedChatSessionBegin_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSharedChatSessionBegin, const UTclStreamEvent_Twitch_SharedChatBegin* Event);


// ********** End Delegate FOnChannelSharedChatSessionBegin ****************************************

// ********** Begin Delegate FOnChannelSharedChatSessionEnd ****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_123_DELEGATE \
static void FOnChannelSharedChatSessionEnd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSharedChatSessionEnd, const UTclStreamEvent_Twitch_SharedChatEnd* Event);


// ********** End Delegate FOnChannelSharedChatSessionEnd ******************************************

// ********** Begin Delegate FOnChannelSharedChatSessionUpdate *************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_124_DELEGATE \
static void FOnChannelSharedChatSessionUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSharedChatSessionUpdate, const UTclStreamEvent_Twitch_SharedChatUpdate* Event);


// ********** End Delegate FOnChannelSharedChatSessionUpdate ***************************************

// ********** Begin Delegate FOnChannelSubscribe ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_125_DELEGATE \
static void FOnChannelSubscribe_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscribe, const UTclStreamEvent_Twitch_Subscription* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelSubscribe *****************************************************

// ********** Begin Delegate FOnChannelSubscriptionEnd *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_126_DELEGATE \
static void FOnChannelSubscriptionEnd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionEnd, const UTclStreamEvent_Twitch_SubscriptionEnd* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelSubscriptionEnd ***********************************************

// ********** Begin Delegate FOnChannelSubscriptionGift ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_127_DELEGATE \
static void FOnChannelSubscriptionGift_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionGift, const UTclStreamEvent_Twitch_SubscriptionGift* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelSubscriptionGift **********************************************

// ********** Begin Delegate FOnChannelSubscriptionMessage *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_128_DELEGATE \
static void FOnChannelSubscriptionMessage_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionMessage, const UTclStreamEvent_Twitch_SubscriptionMessage* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelSubscriptionMessage *******************************************

// ********** Begin Delegate FOnChannelSuspiciousUserMessage ***************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_129_DELEGATE \
static void FOnChannelSuspiciousUserMessage_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSuspiciousUserMessage, const UTclStreamEvent_Twitch_SuspiciousUserMessage* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelSuspiciousUserMessage *****************************************

// ********** Begin Delegate FOnChannelSuspiciousUserUpdate ****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_130_DELEGATE \
static void FOnChannelSuspiciousUserUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSuspiciousUserUpdate, const UTclStreamEvent_Twitch_SuspiciousUserUpdate* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelSuspiciousUserUpdate ******************************************

// ********** Begin Delegate FOnChannelUnban *******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_131_DELEGATE \
static void FOnChannelUnban_DelegateWrapper(const FMulticastScriptDelegate& OnChannelUnban, const UTclStreamEvent_Twitch_Unban* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelUnban *********************************************************

// ********** Begin Delegate FOnChannelUnbanRequestCreate ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_132_DELEGATE \
static void FOnChannelUnbanRequestCreate_DelegateWrapper(const FMulticastScriptDelegate& OnChannelUnbanRequestCreate, const UTclStreamEvent_Twitch_UnbanRequestCreate* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelUnbanRequestCreate ********************************************

// ********** Begin Delegate FOnChannelUnbanRequestResolve *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_133_DELEGATE \
static void FOnChannelUnbanRequestResolve_DelegateWrapper(const FMulticastScriptDelegate& OnChannelUnbanRequestResolve, const UTclStreamEvent_Twitch_UnbanRequestResolve* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelUnbanRequestResolve *******************************************

// ********** Begin Delegate FOnChannelUpdate ******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_134_DELEGATE \
static void FOnChannelUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnChannelUpdate, const UTclStreamEvent_Twitch_ChannelUpdate* Event);


// ********** End Delegate FOnChannelUpdate ********************************************************

// ********** Begin Delegate FOnChannelVipAdd ******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_135_DELEGATE \
static void FOnChannelVipAdd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelVipAdd, const UTclStreamEvent_Twitch_VipAdd* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelVipAdd ********************************************************

// ********** Begin Delegate FOnChannelVipRemove ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_136_DELEGATE \
static void FOnChannelVipRemove_DelegateWrapper(const FMulticastScriptDelegate& OnChannelVipRemove, const UTclStreamEvent_Twitch_VipRemove* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelVipRemove *****************************************************

// ********** Begin Delegate FOnChannelWarningAcknowledgement **************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_137_DELEGATE \
static void FOnChannelWarningAcknowledgement_DelegateWrapper(const FMulticastScriptDelegate& OnChannelWarningAcknowledgement, const UTclStreamEvent_Twitch_WarningAcknowledge* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelWarningAcknowledgement ****************************************

// ********** Begin Delegate FOnChannelWarningSend *************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_138_DELEGATE \
static void FOnChannelWarningSend_DelegateWrapper(const FMulticastScriptDelegate& OnChannelWarningSend, const UTclStreamEvent_Twitch_WarningSend* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelWarningSend ***************************************************

// ********** Begin Delegate FOnCharityCampaignProgress ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_139_DELEGATE \
static void FOnCharityCampaignProgress_DelegateWrapper(const FMulticastScriptDelegate& OnCharityCampaignProgress, const UTclStreamEvent_Twitch_CharityCampaignProgress* Event);


// ********** End Delegate FOnCharityCampaignProgress **********************************************

// ********** Begin Delegate FOnCharityCampaignStart ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_140_DELEGATE \
static void FOnCharityCampaignStart_DelegateWrapper(const FMulticastScriptDelegate& OnCharityCampaignStart, const UTclStreamEvent_Twitch_CharityCampaignStart* Event);


// ********** End Delegate FOnCharityCampaignStart *************************************************

// ********** Begin Delegate FOnCharityCampaignStop ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_141_DELEGATE \
static void FOnCharityCampaignStop_DelegateWrapper(const FMulticastScriptDelegate& OnCharityCampaignStop, const UTclStreamEvent_Twitch_CharityCampaignStop* Event);


// ********** End Delegate FOnCharityCampaignStop **************************************************

// ********** Begin Delegate FOnCharityDonation ****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_142_DELEGATE \
static void FOnCharityDonation_DelegateWrapper(const FMulticastScriptDelegate& OnCharityDonation, const UTclStreamEvent_Twitch_CharityDonation* Event, UTclViewer* Viewer);


// ********** End Delegate FOnCharityDonation ******************************************************

// ********** Begin Delegate FOnGoalBegin **********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_143_DELEGATE \
static void FOnGoalBegin_DelegateWrapper(const FMulticastScriptDelegate& OnGoalBegin, const UTclStreamEvent_Twitch_GoalBegin* Event);


// ********** End Delegate FOnGoalBegin ************************************************************

// ********** Begin Delegate FOnGoalEnd ************************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_144_DELEGATE \
static void FOnGoalEnd_DelegateWrapper(const FMulticastScriptDelegate& OnGoalEnd, const UTclStreamEvent_Twitch_GoalEnd* Event);


// ********** End Delegate FOnGoalEnd **************************************************************

// ********** Begin Delegate FOnGoalProgress *******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_145_DELEGATE \
static void FOnGoalProgress_DelegateWrapper(const FMulticastScriptDelegate& OnGoalProgress, const UTclStreamEvent_Twitch_GoalProgress* Event);


// ********** End Delegate FOnGoalProgress *********************************************************

// ********** Begin Delegate FOnHypeTrainBegin *****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_146_DELEGATE \
static void FOnHypeTrainBegin_DelegateWrapper(const FMulticastScriptDelegate& OnHypeTrainBegin, const UTclStreamEvent_Twitch_HypeTrainBegin* Event);


// ********** End Delegate FOnHypeTrainBegin *******************************************************

// ********** Begin Delegate FOnHypeTrainEnd *******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_147_DELEGATE \
static void FOnHypeTrainEnd_DelegateWrapper(const FMulticastScriptDelegate& OnHypeTrainEnd, const UTclStreamEvent_Twitch_HypeTrainEnd* Event);


// ********** End Delegate FOnHypeTrainEnd *********************************************************

// ********** Begin Delegate FOnHypeTrainProgress **************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_148_DELEGATE \
static void FOnHypeTrainProgress_DelegateWrapper(const FMulticastScriptDelegate& OnHypeTrainProgress, const UTclStreamEvent_Twitch_HypeTrainProgress* Event);


// ********** End Delegate FOnHypeTrainProgress ****************************************************

// ********** Begin Delegate FOnShieldModeBegin ****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_152_DELEGATE \
static void FOnShieldModeBegin_DelegateWrapper(const FMulticastScriptDelegate& OnShieldModeBegin, const UTclStreamEvent_Twitch_ShieldModeBegin* Event);


// ********** End Delegate FOnShieldModeBegin ******************************************************

// ********** Begin Delegate FOnShieldModeEnd ******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_153_DELEGATE \
static void FOnShieldModeEnd_DelegateWrapper(const FMulticastScriptDelegate& OnShieldModeEnd, const UTclStreamEvent_Twitch_ShieldModeEnd* Event);


// ********** End Delegate FOnShieldModeEnd ********************************************************

// ********** Begin Delegate FOnShoutoutCreate *****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_154_DELEGATE \
static void FOnShoutoutCreate_DelegateWrapper(const FMulticastScriptDelegate& OnShoutoutCreate, const UTclStreamEvent_Twitch_ShoutoutCreate* Event);


// ********** End Delegate FOnShoutoutCreate *******************************************************

// ********** Begin Delegate FOnShoutoutReceived ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_155_DELEGATE \
static void FOnShoutoutReceived_DelegateWrapper(const FMulticastScriptDelegate& OnShoutoutReceived, const UTclStreamEvent_Twitch_ShoutoutReceive* Event);


// ********** End Delegate FOnShoutoutReceived *****************************************************

// ********** Begin Delegate FOnStreamOffline ******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_156_DELEGATE \
static void FOnStreamOffline_DelegateWrapper(const FMulticastScriptDelegate& OnStreamOffline, const UTclStreamEvent_Twitch_StreamOffline* Event);


// ********** End Delegate FOnStreamOffline ********************************************************

// ********** Begin Delegate FOnStreamOnline *******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_157_DELEGATE \
static void FOnStreamOnline_DelegateWrapper(const FMulticastScriptDelegate& OnStreamOnline, const UTclStreamEvent_Twitch_StreamOnline* Event);


// ********** End Delegate FOnStreamOnline *********************************************************

// ********** Begin Delegate FOnUserUpdate *********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_158_DELEGATE \
static void FOnUserUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnUserUpdate, const UTclStreamEvent_Twitch_UserUpdate* Event);


// ********** End Delegate FOnUserUpdate ***********************************************************

// ********** Begin Delegate FOnWhisperReceived ****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_159_DELEGATE \
static void FOnWhisperReceived_DelegateWrapper(const FMulticastScriptDelegate& OnWhisperReceived, const UTclStreamEvent_Twitch_WhisperMessage* Event, UTclViewer* Viewer);


// ********** End Delegate FOnWhisperReceived ******************************************************

// ********** Begin Class UTentacle_Twitch *********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSendChatMessage);


struct Z_Construct_UClass_UTentacle_Twitch_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Twitch_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTentacle_Twitch(); \
	friend struct ::Z_Construct_UClass_UTentacle_Twitch_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTentacle_Twitch_NoRegister(); \
public: \
	DECLARE_CLASS2(UTentacle_Twitch, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTentacle_Twitch_NoRegister) \
	DECLARE_SERIALIZER(UTentacle_Twitch)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTentacle_Twitch(UTentacle_Twitch&&) = delete; \
	UTentacle_Twitch(const UTentacle_Twitch&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_Twitch); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_Twitch); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTentacle_Twitch) \
	NO_API virtual ~UTentacle_Twitch();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_87_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTentacle_Twitch;

// ********** End Class UTentacle_Twitch ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
