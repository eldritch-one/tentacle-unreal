// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/Tentacle_Twitch.h"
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
#ifdef TENTACLE_Tentacle_Twitch_generated_h
#error "Tentacle_Twitch.generated.h already included, missing '#pragma once' in Tentacle_Twitch.h"
#endif
#define TENTACLE_Tentacle_Twitch_generated_h

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_95_DELEGATE \
struct Tentacle_Twitch_eventOnChannelAdBreakBegin_Parms \
{ \
	const UTclStreamEvent_Twitch_AdBreakBegin* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelAdBreakBegin_DelegateWrapper(const FMulticastScriptDelegate& OnChannelAdBreakBegin, const UTclStreamEvent_Twitch_AdBreakBegin* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelAdBreakBegin_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelAdBreakBegin.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_96_DELEGATE \
struct Tentacle_Twitch_eventOnChannelBan_Parms \
{ \
	const UTclStreamEvent_Twitch_Ban* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelBan_DelegateWrapper(const FMulticastScriptDelegate& OnChannelBan, const UTclStreamEvent_Twitch_Ban* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelBan_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelBan.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_97_DELEGATE \
struct Tentacle_Twitch_eventOnChannelBitsUse_Parms \
{ \
	const UTclStreamEvent_Twitch_BitsUse* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelBitsUse_DelegateWrapper(const FMulticastScriptDelegate& OnChannelBitsUse, const UTclStreamEvent_Twitch_BitsUse* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelBitsUse_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelBitsUse.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_98_DELEGATE \
struct Tentacle_Twitch_eventOnChannelChatClear_Parms \
{ \
	const UTclStreamEvent_Twitch_ChatClear* Event; \
}; \
static inline void FOnChannelChatClear_DelegateWrapper(const FMulticastScriptDelegate& OnChannelChatClear, const UTclStreamEvent_Twitch_ChatClear* Event) \
{ \
	Tentacle_Twitch_eventOnChannelChatClear_Parms Parms; \
	Parms.Event=Event; \
	OnChannelChatClear.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_99_DELEGATE \
struct Tentacle_Twitch_eventOnChannelChatClearUserMessages_Parms \
{ \
	const UTclStreamEvent_Twitch_ChatClearUserMessages* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelChatClearUserMessages_DelegateWrapper(const FMulticastScriptDelegate& OnChannelChatClearUserMessages, const UTclStreamEvent_Twitch_ChatClearUserMessages* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelChatClearUserMessages_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelChatClearUserMessages.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_100_DELEGATE \
struct Tentacle_Twitch_eventOnChannelChatMessage_Parms \
{ \
	const UTclStreamEvent_Twitch_ChatMessage* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelChatMessage_DelegateWrapper(const FMulticastScriptDelegate& OnChannelChatMessage, const UTclStreamEvent_Twitch_ChatMessage* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelChatMessage_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelChatMessage.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_101_DELEGATE \
struct Tentacle_Twitch_eventOnChannelChatMessageDelete_Parms \
{ \
	const UTclStreamEvent_Twitch_ChatMessageDelete* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelChatMessageDelete_DelegateWrapper(const FMulticastScriptDelegate& OnChannelChatMessageDelete, const UTclStreamEvent_Twitch_ChatMessageDelete* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelChatMessageDelete_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelChatMessageDelete.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_102_DELEGATE \
struct Tentacle_Twitch_eventOnChannelChatSettingsUpdate_Parms \
{ \
	const UTclStreamEvent_Twitch_ChatSettingsUpdate* Event; \
}; \
static inline void FOnChannelChatSettingsUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnChannelChatSettingsUpdate, const UTclStreamEvent_Twitch_ChatSettingsUpdate* Event) \
{ \
	Tentacle_Twitch_eventOnChannelChatSettingsUpdate_Parms Parms; \
	Parms.Event=Event; \
	OnChannelChatSettingsUpdate.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_103_DELEGATE \
struct Tentacle_Twitch_eventOnChannelCheer_Parms \
{ \
	const UTclStreamEvent_Twitch_Cheer* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelCheer_DelegateWrapper(const FMulticastScriptDelegate& OnChannelCheer, const UTclStreamEvent_Twitch_Cheer* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelCheer_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelCheer.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_104_DELEGATE \
struct Tentacle_Twitch_eventOnChannelCustomPowerUpRedemptionAdd_Parms \
{ \
	const UTclStreamEvent_Twitch_CustomPowerUpRedemptionAdd* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelCustomPowerUpRedemptionAdd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelCustomPowerUpRedemptionAdd, const UTclStreamEvent_Twitch_CustomPowerUpRedemptionAdd* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelCustomPowerUpRedemptionAdd_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelCustomPowerUpRedemptionAdd.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_105_DELEGATE \
struct Tentacle_Twitch_eventOnChannelFollow_Parms \
{ \
	const UTclStreamEvent_Twitch_Follow* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelFollow_DelegateWrapper(const FMulticastScriptDelegate& OnChannelFollow, const UTclStreamEvent_Twitch_Follow* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelFollow_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelFollow.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_106_DELEGATE \
struct Tentacle_Twitch_eventOnChannelModeratorAdd_Parms \
{ \
	const UTclStreamEvent_Twitch_ModeratorAdd* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelModeratorAdd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelModeratorAdd, const UTclStreamEvent_Twitch_ModeratorAdd* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelModeratorAdd_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelModeratorAdd.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_107_DELEGATE \
struct Tentacle_Twitch_eventOnChannelModeratorRemove_Parms \
{ \
	const UTclStreamEvent_Twitch_ModeratorRemove* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelModeratorRemove_DelegateWrapper(const FMulticastScriptDelegate& OnChannelModeratorRemove, const UTclStreamEvent_Twitch_ModeratorRemove* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelModeratorRemove_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelModeratorRemove.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_108_DELEGATE \
struct Tentacle_Twitch_eventOnChannelPointsAutomaticRewardRedemptionAdd_Parms \
{ \
	const UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelPointsAutomaticRewardRedemptionAdd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPointsAutomaticRewardRedemptionAdd, const UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelPointsAutomaticRewardRedemptionAdd_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelPointsAutomaticRewardRedemptionAdd.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_109_DELEGATE \
struct Tentacle_Twitch_eventOnChannelPointsCustomRewardAdd_Parms \
{ \
	const UTclStreamEvent_Twitch_RewardAdd* Event; \
}; \
static inline void FOnChannelPointsCustomRewardAdd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPointsCustomRewardAdd, const UTclStreamEvent_Twitch_RewardAdd* Event) \
{ \
	Tentacle_Twitch_eventOnChannelPointsCustomRewardAdd_Parms Parms; \
	Parms.Event=Event; \
	OnChannelPointsCustomRewardAdd.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_110_DELEGATE \
struct Tentacle_Twitch_eventOnChannelPointsCustomRewardRedemptionAdd_Parms \
{ \
	const UTclStreamEvent_Twitch_RedemptionAdd* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelPointsCustomRewardRedemptionAdd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPointsCustomRewardRedemptionAdd, const UTclStreamEvent_Twitch_RedemptionAdd* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelPointsCustomRewardRedemptionAdd_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelPointsCustomRewardRedemptionAdd.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_111_DELEGATE \
struct Tentacle_Twitch_eventOnChannelPointsCustomRewardRedemptionUpdate_Parms \
{ \
	const UTclStreamEvent_Twitch_RedemptionUpdate* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelPointsCustomRewardRedemptionUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPointsCustomRewardRedemptionUpdate, const UTclStreamEvent_Twitch_RedemptionUpdate* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelPointsCustomRewardRedemptionUpdate_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelPointsCustomRewardRedemptionUpdate.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_112_DELEGATE \
struct Tentacle_Twitch_eventOnChannelPointsCustomRewardRemove_Parms \
{ \
	const UTclStreamEvent_Twitch_RewardRemove* Event; \
}; \
static inline void FOnChannelPointsCustomRewardRemove_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPointsCustomRewardRemove, const UTclStreamEvent_Twitch_RewardRemove* Event) \
{ \
	Tentacle_Twitch_eventOnChannelPointsCustomRewardRemove_Parms Parms; \
	Parms.Event=Event; \
	OnChannelPointsCustomRewardRemove.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_113_DELEGATE \
struct Tentacle_Twitch_eventOnChannelPointsCustomRewardUpdate_Parms \
{ \
	const UTclStreamEvent_Twitch_RewardUpdate* Event; \
}; \
static inline void FOnChannelPointsCustomRewardUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPointsCustomRewardUpdate, const UTclStreamEvent_Twitch_RewardUpdate* Event) \
{ \
	Tentacle_Twitch_eventOnChannelPointsCustomRewardUpdate_Parms Parms; \
	Parms.Event=Event; \
	OnChannelPointsCustomRewardUpdate.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_114_DELEGATE \
struct Tentacle_Twitch_eventOnChannelPollBegin_Parms \
{ \
	const UTclStreamEvent_Twitch_PollBegin* Event; \
}; \
static inline void FOnChannelPollBegin_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPollBegin, const UTclStreamEvent_Twitch_PollBegin* Event) \
{ \
	Tentacle_Twitch_eventOnChannelPollBegin_Parms Parms; \
	Parms.Event=Event; \
	OnChannelPollBegin.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_115_DELEGATE \
struct Tentacle_Twitch_eventOnChannelPollEnd_Parms \
{ \
	const UTclStreamEvent_Twitch_PollEnd* Event; \
}; \
static inline void FOnChannelPollEnd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPollEnd, const UTclStreamEvent_Twitch_PollEnd* Event) \
{ \
	Tentacle_Twitch_eventOnChannelPollEnd_Parms Parms; \
	Parms.Event=Event; \
	OnChannelPollEnd.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_116_DELEGATE \
struct Tentacle_Twitch_eventOnChannelPollProgress_Parms \
{ \
	const UTclStreamEvent_Twitch_PollProgress* Event; \
}; \
static inline void FOnChannelPollProgress_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPollProgress, const UTclStreamEvent_Twitch_PollProgress* Event) \
{ \
	Tentacle_Twitch_eventOnChannelPollProgress_Parms Parms; \
	Parms.Event=Event; \
	OnChannelPollProgress.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_117_DELEGATE \
struct Tentacle_Twitch_eventOnChannelPredictionBegin_Parms \
{ \
	const UTclStreamEvent_Twitch_PredictionBegin* Event; \
}; \
static inline void FOnChannelPredictionBegin_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPredictionBegin, const UTclStreamEvent_Twitch_PredictionBegin* Event) \
{ \
	Tentacle_Twitch_eventOnChannelPredictionBegin_Parms Parms; \
	Parms.Event=Event; \
	OnChannelPredictionBegin.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_118_DELEGATE \
struct Tentacle_Twitch_eventOnChannelPredictionEnd_Parms \
{ \
	const UTclStreamEvent_Twitch_PredictionEnd* Event; \
}; \
static inline void FOnChannelPredictionEnd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPredictionEnd, const UTclStreamEvent_Twitch_PredictionEnd* Event) \
{ \
	Tentacle_Twitch_eventOnChannelPredictionEnd_Parms Parms; \
	Parms.Event=Event; \
	OnChannelPredictionEnd.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_119_DELEGATE \
struct Tentacle_Twitch_eventOnChannelPredictionLock_Parms \
{ \
	const UTclStreamEvent_Twitch_PredictionLock* Event; \
}; \
static inline void FOnChannelPredictionLock_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPredictionLock, const UTclStreamEvent_Twitch_PredictionLock* Event) \
{ \
	Tentacle_Twitch_eventOnChannelPredictionLock_Parms Parms; \
	Parms.Event=Event; \
	OnChannelPredictionLock.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_120_DELEGATE \
struct Tentacle_Twitch_eventOnChannelPredictionProgress_Parms \
{ \
	const UTclStreamEvent_Twitch_PredictionProgress* Event; \
}; \
static inline void FOnChannelPredictionProgress_DelegateWrapper(const FMulticastScriptDelegate& OnChannelPredictionProgress, const UTclStreamEvent_Twitch_PredictionProgress* Event) \
{ \
	Tentacle_Twitch_eventOnChannelPredictionProgress_Parms Parms; \
	Parms.Event=Event; \
	OnChannelPredictionProgress.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_121_DELEGATE \
struct Tentacle_Twitch_eventOnChannelRaid_Parms \
{ \
	const UTclStreamEvent_Twitch_Raid* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelRaid_DelegateWrapper(const FMulticastScriptDelegate& OnChannelRaid, const UTclStreamEvent_Twitch_Raid* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelRaid_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelRaid.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_122_DELEGATE \
struct Tentacle_Twitch_eventOnChannelSharedChatSessionBegin_Parms \
{ \
	const UTclStreamEvent_Twitch_SharedChatBegin* Event; \
}; \
static inline void FOnChannelSharedChatSessionBegin_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSharedChatSessionBegin, const UTclStreamEvent_Twitch_SharedChatBegin* Event) \
{ \
	Tentacle_Twitch_eventOnChannelSharedChatSessionBegin_Parms Parms; \
	Parms.Event=Event; \
	OnChannelSharedChatSessionBegin.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_123_DELEGATE \
struct Tentacle_Twitch_eventOnChannelSharedChatSessionEnd_Parms \
{ \
	const UTclStreamEvent_Twitch_SharedChatEnd* Event; \
}; \
static inline void FOnChannelSharedChatSessionEnd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSharedChatSessionEnd, const UTclStreamEvent_Twitch_SharedChatEnd* Event) \
{ \
	Tentacle_Twitch_eventOnChannelSharedChatSessionEnd_Parms Parms; \
	Parms.Event=Event; \
	OnChannelSharedChatSessionEnd.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_124_DELEGATE \
struct Tentacle_Twitch_eventOnChannelSharedChatSessionUpdate_Parms \
{ \
	const UTclStreamEvent_Twitch_SharedChatUpdate* Event; \
}; \
static inline void FOnChannelSharedChatSessionUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSharedChatSessionUpdate, const UTclStreamEvent_Twitch_SharedChatUpdate* Event) \
{ \
	Tentacle_Twitch_eventOnChannelSharedChatSessionUpdate_Parms Parms; \
	Parms.Event=Event; \
	OnChannelSharedChatSessionUpdate.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_125_DELEGATE \
struct Tentacle_Twitch_eventOnChannelSubscribe_Parms \
{ \
	const UTclStreamEvent_Twitch_Subscription* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelSubscribe_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscribe, const UTclStreamEvent_Twitch_Subscription* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelSubscribe_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelSubscribe.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_126_DELEGATE \
struct Tentacle_Twitch_eventOnChannelSubscriptionEnd_Parms \
{ \
	const UTclStreamEvent_Twitch_SubscriptionEnd* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelSubscriptionEnd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionEnd, const UTclStreamEvent_Twitch_SubscriptionEnd* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelSubscriptionEnd_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelSubscriptionEnd.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_127_DELEGATE \
struct Tentacle_Twitch_eventOnChannelSubscriptionGift_Parms \
{ \
	const UTclStreamEvent_Twitch_SubscriptionGift* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelSubscriptionGift_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionGift, const UTclStreamEvent_Twitch_SubscriptionGift* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelSubscriptionGift_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelSubscriptionGift.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_128_DELEGATE \
struct Tentacle_Twitch_eventOnChannelSubscriptionMessage_Parms \
{ \
	const UTclStreamEvent_Twitch_SubscriptionMessage* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelSubscriptionMessage_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionMessage, const UTclStreamEvent_Twitch_SubscriptionMessage* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelSubscriptionMessage_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelSubscriptionMessage.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_129_DELEGATE \
struct Tentacle_Twitch_eventOnChannelSuspiciousUserMessage_Parms \
{ \
	const UTclStreamEvent_Twitch_SuspiciousUserMessage* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelSuspiciousUserMessage_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSuspiciousUserMessage, const UTclStreamEvent_Twitch_SuspiciousUserMessage* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelSuspiciousUserMessage_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelSuspiciousUserMessage.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_130_DELEGATE \
struct Tentacle_Twitch_eventOnChannelSuspiciousUserUpdate_Parms \
{ \
	const UTclStreamEvent_Twitch_SuspiciousUserUpdate* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelSuspiciousUserUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSuspiciousUserUpdate, const UTclStreamEvent_Twitch_SuspiciousUserUpdate* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelSuspiciousUserUpdate_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelSuspiciousUserUpdate.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_131_DELEGATE \
struct Tentacle_Twitch_eventOnChannelUnban_Parms \
{ \
	const UTclStreamEvent_Twitch_Unban* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelUnban_DelegateWrapper(const FMulticastScriptDelegate& OnChannelUnban, const UTclStreamEvent_Twitch_Unban* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelUnban_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelUnban.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_132_DELEGATE \
struct Tentacle_Twitch_eventOnChannelUnbanRequestCreate_Parms \
{ \
	const UTclStreamEvent_Twitch_UnbanRequestCreate* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelUnbanRequestCreate_DelegateWrapper(const FMulticastScriptDelegate& OnChannelUnbanRequestCreate, const UTclStreamEvent_Twitch_UnbanRequestCreate* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelUnbanRequestCreate_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelUnbanRequestCreate.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_133_DELEGATE \
struct Tentacle_Twitch_eventOnChannelUnbanRequestResolve_Parms \
{ \
	const UTclStreamEvent_Twitch_UnbanRequestResolve* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelUnbanRequestResolve_DelegateWrapper(const FMulticastScriptDelegate& OnChannelUnbanRequestResolve, const UTclStreamEvent_Twitch_UnbanRequestResolve* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelUnbanRequestResolve_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelUnbanRequestResolve.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_134_DELEGATE \
struct Tentacle_Twitch_eventOnChannelUpdate_Parms \
{ \
	const UTclStreamEvent_Twitch_ChannelUpdate* Event; \
}; \
static inline void FOnChannelUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnChannelUpdate, const UTclStreamEvent_Twitch_ChannelUpdate* Event) \
{ \
	Tentacle_Twitch_eventOnChannelUpdate_Parms Parms; \
	Parms.Event=Event; \
	OnChannelUpdate.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_135_DELEGATE \
struct Tentacle_Twitch_eventOnChannelVipAdd_Parms \
{ \
	const UTclStreamEvent_Twitch_VipAdd* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelVipAdd_DelegateWrapper(const FMulticastScriptDelegate& OnChannelVipAdd, const UTclStreamEvent_Twitch_VipAdd* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelVipAdd_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelVipAdd.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_136_DELEGATE \
struct Tentacle_Twitch_eventOnChannelVipRemove_Parms \
{ \
	const UTclStreamEvent_Twitch_VipRemove* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelVipRemove_DelegateWrapper(const FMulticastScriptDelegate& OnChannelVipRemove, const UTclStreamEvent_Twitch_VipRemove* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelVipRemove_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelVipRemove.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_137_DELEGATE \
struct Tentacle_Twitch_eventOnChannelWarningAcknowledgement_Parms \
{ \
	const UTclStreamEvent_Twitch_WarningAcknowledge* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelWarningAcknowledgement_DelegateWrapper(const FMulticastScriptDelegate& OnChannelWarningAcknowledgement, const UTclStreamEvent_Twitch_WarningAcknowledge* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelWarningAcknowledgement_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelWarningAcknowledgement.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_138_DELEGATE \
struct Tentacle_Twitch_eventOnChannelWarningSend_Parms \
{ \
	const UTclStreamEvent_Twitch_WarningSend* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelWarningSend_DelegateWrapper(const FMulticastScriptDelegate& OnChannelWarningSend, const UTclStreamEvent_Twitch_WarningSend* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnChannelWarningSend_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelWarningSend.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_139_DELEGATE \
struct Tentacle_Twitch_eventOnCharityCampaignProgress_Parms \
{ \
	const UTclStreamEvent_Twitch_CharityCampaignProgress* Event; \
}; \
static inline void FOnCharityCampaignProgress_DelegateWrapper(const FMulticastScriptDelegate& OnCharityCampaignProgress, const UTclStreamEvent_Twitch_CharityCampaignProgress* Event) \
{ \
	Tentacle_Twitch_eventOnCharityCampaignProgress_Parms Parms; \
	Parms.Event=Event; \
	OnCharityCampaignProgress.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_140_DELEGATE \
struct Tentacle_Twitch_eventOnCharityCampaignStart_Parms \
{ \
	const UTclStreamEvent_Twitch_CharityCampaignStart* Event; \
}; \
static inline void FOnCharityCampaignStart_DelegateWrapper(const FMulticastScriptDelegate& OnCharityCampaignStart, const UTclStreamEvent_Twitch_CharityCampaignStart* Event) \
{ \
	Tentacle_Twitch_eventOnCharityCampaignStart_Parms Parms; \
	Parms.Event=Event; \
	OnCharityCampaignStart.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_141_DELEGATE \
struct Tentacle_Twitch_eventOnCharityCampaignStop_Parms \
{ \
	const UTclStreamEvent_Twitch_CharityCampaignStop* Event; \
}; \
static inline void FOnCharityCampaignStop_DelegateWrapper(const FMulticastScriptDelegate& OnCharityCampaignStop, const UTclStreamEvent_Twitch_CharityCampaignStop* Event) \
{ \
	Tentacle_Twitch_eventOnCharityCampaignStop_Parms Parms; \
	Parms.Event=Event; \
	OnCharityCampaignStop.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_142_DELEGATE \
struct Tentacle_Twitch_eventOnCharityDonation_Parms \
{ \
	const UTclStreamEvent_Twitch_CharityDonation* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnCharityDonation_DelegateWrapper(const FMulticastScriptDelegate& OnCharityDonation, const UTclStreamEvent_Twitch_CharityDonation* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnCharityDonation_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnCharityDonation.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_143_DELEGATE \
struct Tentacle_Twitch_eventOnGoalBegin_Parms \
{ \
	const UTclStreamEvent_Twitch_GoalBegin* Event; \
}; \
static inline void FOnGoalBegin_DelegateWrapper(const FMulticastScriptDelegate& OnGoalBegin, const UTclStreamEvent_Twitch_GoalBegin* Event) \
{ \
	Tentacle_Twitch_eventOnGoalBegin_Parms Parms; \
	Parms.Event=Event; \
	OnGoalBegin.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_144_DELEGATE \
struct Tentacle_Twitch_eventOnGoalEnd_Parms \
{ \
	const UTclStreamEvent_Twitch_GoalEnd* Event; \
}; \
static inline void FOnGoalEnd_DelegateWrapper(const FMulticastScriptDelegate& OnGoalEnd, const UTclStreamEvent_Twitch_GoalEnd* Event) \
{ \
	Tentacle_Twitch_eventOnGoalEnd_Parms Parms; \
	Parms.Event=Event; \
	OnGoalEnd.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_145_DELEGATE \
struct Tentacle_Twitch_eventOnGoalProgress_Parms \
{ \
	const UTclStreamEvent_Twitch_GoalProgress* Event; \
}; \
static inline void FOnGoalProgress_DelegateWrapper(const FMulticastScriptDelegate& OnGoalProgress, const UTclStreamEvent_Twitch_GoalProgress* Event) \
{ \
	Tentacle_Twitch_eventOnGoalProgress_Parms Parms; \
	Parms.Event=Event; \
	OnGoalProgress.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_146_DELEGATE \
struct Tentacle_Twitch_eventOnHypeTrainBegin_Parms \
{ \
	const UTclStreamEvent_Twitch_HypeTrainBegin* Event; \
}; \
static inline void FOnHypeTrainBegin_DelegateWrapper(const FMulticastScriptDelegate& OnHypeTrainBegin, const UTclStreamEvent_Twitch_HypeTrainBegin* Event) \
{ \
	Tentacle_Twitch_eventOnHypeTrainBegin_Parms Parms; \
	Parms.Event=Event; \
	OnHypeTrainBegin.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_147_DELEGATE \
struct Tentacle_Twitch_eventOnHypeTrainEnd_Parms \
{ \
	const UTclStreamEvent_Twitch_HypeTrainEnd* Event; \
}; \
static inline void FOnHypeTrainEnd_DelegateWrapper(const FMulticastScriptDelegate& OnHypeTrainEnd, const UTclStreamEvent_Twitch_HypeTrainEnd* Event) \
{ \
	Tentacle_Twitch_eventOnHypeTrainEnd_Parms Parms; \
	Parms.Event=Event; \
	OnHypeTrainEnd.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_148_DELEGATE \
struct Tentacle_Twitch_eventOnHypeTrainProgress_Parms \
{ \
	const UTclStreamEvent_Twitch_HypeTrainProgress* Event; \
}; \
static inline void FOnHypeTrainProgress_DelegateWrapper(const FMulticastScriptDelegate& OnHypeTrainProgress, const UTclStreamEvent_Twitch_HypeTrainProgress* Event) \
{ \
	Tentacle_Twitch_eventOnHypeTrainProgress_Parms Parms; \
	Parms.Event=Event; \
	OnHypeTrainProgress.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_152_DELEGATE \
struct Tentacle_Twitch_eventOnShieldModeBegin_Parms \
{ \
	const UTclStreamEvent_Twitch_ShieldModeBegin* Event; \
}; \
static inline void FOnShieldModeBegin_DelegateWrapper(const FMulticastScriptDelegate& OnShieldModeBegin, const UTclStreamEvent_Twitch_ShieldModeBegin* Event) \
{ \
	Tentacle_Twitch_eventOnShieldModeBegin_Parms Parms; \
	Parms.Event=Event; \
	OnShieldModeBegin.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_153_DELEGATE \
struct Tentacle_Twitch_eventOnShieldModeEnd_Parms \
{ \
	const UTclStreamEvent_Twitch_ShieldModeEnd* Event; \
}; \
static inline void FOnShieldModeEnd_DelegateWrapper(const FMulticastScriptDelegate& OnShieldModeEnd, const UTclStreamEvent_Twitch_ShieldModeEnd* Event) \
{ \
	Tentacle_Twitch_eventOnShieldModeEnd_Parms Parms; \
	Parms.Event=Event; \
	OnShieldModeEnd.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_154_DELEGATE \
struct Tentacle_Twitch_eventOnShoutoutCreate_Parms \
{ \
	const UTclStreamEvent_Twitch_ShoutoutCreate* Event; \
}; \
static inline void FOnShoutoutCreate_DelegateWrapper(const FMulticastScriptDelegate& OnShoutoutCreate, const UTclStreamEvent_Twitch_ShoutoutCreate* Event) \
{ \
	Tentacle_Twitch_eventOnShoutoutCreate_Parms Parms; \
	Parms.Event=Event; \
	OnShoutoutCreate.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_155_DELEGATE \
struct Tentacle_Twitch_eventOnShoutoutReceived_Parms \
{ \
	const UTclStreamEvent_Twitch_ShoutoutReceive* Event; \
}; \
static inline void FOnShoutoutReceived_DelegateWrapper(const FMulticastScriptDelegate& OnShoutoutReceived, const UTclStreamEvent_Twitch_ShoutoutReceive* Event) \
{ \
	Tentacle_Twitch_eventOnShoutoutReceived_Parms Parms; \
	Parms.Event=Event; \
	OnShoutoutReceived.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_156_DELEGATE \
struct Tentacle_Twitch_eventOnStreamOffline_Parms \
{ \
	const UTclStreamEvent_Twitch_StreamOffline* Event; \
}; \
static inline void FOnStreamOffline_DelegateWrapper(const FMulticastScriptDelegate& OnStreamOffline, const UTclStreamEvent_Twitch_StreamOffline* Event) \
{ \
	Tentacle_Twitch_eventOnStreamOffline_Parms Parms; \
	Parms.Event=Event; \
	OnStreamOffline.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_157_DELEGATE \
struct Tentacle_Twitch_eventOnStreamOnline_Parms \
{ \
	const UTclStreamEvent_Twitch_StreamOnline* Event; \
}; \
static inline void FOnStreamOnline_DelegateWrapper(const FMulticastScriptDelegate& OnStreamOnline, const UTclStreamEvent_Twitch_StreamOnline* Event) \
{ \
	Tentacle_Twitch_eventOnStreamOnline_Parms Parms; \
	Parms.Event=Event; \
	OnStreamOnline.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_158_DELEGATE \
struct Tentacle_Twitch_eventOnUserUpdate_Parms \
{ \
	const UTclStreamEvent_Twitch_UserUpdate* Event; \
}; \
static inline void FOnUserUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnUserUpdate, const UTclStreamEvent_Twitch_UserUpdate* Event) \
{ \
	Tentacle_Twitch_eventOnUserUpdate_Parms Parms; \
	Parms.Event=Event; \
	OnUserUpdate.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_159_DELEGATE \
struct Tentacle_Twitch_eventOnWhisperReceived_Parms \
{ \
	const UTclStreamEvent_Twitch_WhisperMessage* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnWhisperReceived_DelegateWrapper(const FMulticastScriptDelegate& OnWhisperReceived, const UTclStreamEvent_Twitch_WhisperMessage* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Twitch_eventOnWhisperReceived_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnWhisperReceived.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSendChatMessage);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSendChatMessage);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTentacle_Twitch(); \
	friend struct Z_Construct_UClass_UTentacle_Twitch_Statics; \
public: \
	DECLARE_CLASS(UTentacle_Twitch, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTentacle_Twitch)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_INCLASS \
private: \
	static void StaticRegisterNativesUTentacle_Twitch(); \
	friend struct Z_Construct_UClass_UTentacle_Twitch_Statics; \
public: \
	DECLARE_CLASS(UTentacle_Twitch, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTentacle_Twitch)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_Twitch(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_Twitch) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_Twitch); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_Twitch); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTentacle_Twitch(UTentacle_Twitch&&); \
	NO_API UTentacle_Twitch(const UTentacle_Twitch&); \
public: \
	NO_API virtual ~UTentacle_Twitch();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTentacle_Twitch(UTentacle_Twitch&&); \
	NO_API UTentacle_Twitch(const UTentacle_Twitch&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_Twitch); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_Twitch); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTentacle_Twitch) \
	NO_API virtual ~UTentacle_Twitch();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_87_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_90_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTentacle_Twitch>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
