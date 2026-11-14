// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/Tentacle_Stream.h"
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
#ifdef TENTACLE_Tentacle_Stream_generated_h
#error "Tentacle_Stream.generated.h already included, missing '#pragma once' in Tentacle_Stream.h"
#endif
#define TENTACLE_Tentacle_Stream_generated_h

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_115_DELEGATE \
struct Tentacle_Stream_eventOnEvent_Anywhere_Parms \
{ \
	const UTclStreamEventBase* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnEvent_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnEvent_Anywhere, const UTclStreamEventBase* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnEvent_Anywhere_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnEvent_Anywhere.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_116_DELEGATE \
struct Tentacle_Stream_eventOnEvent_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_Base* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnEvent_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnEvent_Twitch, const UTclStreamEvent_Twitch_Base* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnEvent_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnEvent_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_117_DELEGATE \
struct Tentacle_Stream_eventOnEvent_Kick_Parms \
{ \
	const UTclStreamEvent_Kick_Base* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnEvent_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnEvent_Kick, const UTclStreamEvent_Kick_Base* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnEvent_Kick_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnEvent_Kick.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_120_DELEGATE \
struct Tentacle_Stream_eventOnChatJoin_Anywhere_Parms \
{ \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatJoin_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnChatJoin_Anywhere, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChatJoin_Anywhere_Parms Parms; \
	Parms.Viewer=Viewer; \
	OnChatJoin_Anywhere.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_121_DELEGATE \
struct Tentacle_Stream_eventOnChatCommand_Anywhere_Parms \
{ \
	const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatCommand_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnChatCommand_Anywhere, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChatCommand_Anywhere_Parms Parms; \
	Parms.ChatMessage=ChatMessage; \
	Parms.Viewer=Viewer; \
	OnChatCommand_Anywhere.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_122_DELEGATE \
struct Tentacle_Stream_eventOnChatMessage_Anywhere_Parms \
{ \
	const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatMessage_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessage_Anywhere, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChatMessage_Anywhere_Parms Parms; \
	Parms.ChatMessage=ChatMessage; \
	Parms.Viewer=Viewer; \
	OnChatMessage_Anywhere.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_123_DELEGATE \
struct Tentacle_Stream_eventOnChatMessageWithEmojis_Anywhere_Parms \
{ \
	const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatMessageWithEmojis_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmojis_Anywhere, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChatMessageWithEmojis_Anywhere_Parms Parms; \
	Parms.ChatMessage=ChatMessage; \
	Parms.Viewer=Viewer; \
	OnChatMessageWithEmojis_Anywhere.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_124_DELEGATE \
struct Tentacle_Stream_eventOnChatMessageWithEmotes_Anywhere_Parms \
{ \
	const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatMessageWithEmotes_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmotes_Anywhere, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChatMessageWithEmotes_Anywhere_Parms Parms; \
	Parms.ChatMessage=ChatMessage; \
	Parms.Viewer=Viewer; \
	OnChatMessageWithEmotes_Anywhere.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_125_DELEGATE \
struct Tentacle_Stream_eventOnBan_Anywhere_Parms \
{ \
	const UTclStreamEvent_Anywhere_Ban* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnBan_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnBan_Anywhere, const UTclStreamEvent_Anywhere_Ban* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnBan_Anywhere_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnBan_Anywhere.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_126_DELEGATE \
struct Tentacle_Stream_eventOnChannelUpdate_Anywhere_Parms \
{ \
	const UTclStreamEvent_Anywhere_ChannelUpdate* Event; \
}; \
static inline void FOnChannelUpdate_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnChannelUpdate_Anywhere, const UTclStreamEvent_Anywhere_ChannelUpdate* Event) \
{ \
	Tentacle_Stream_eventOnChannelUpdate_Anywhere_Parms Parms; \
	Parms.Event=Event; \
	OnChannelUpdate_Anywhere.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_127_DELEGATE \
struct Tentacle_Stream_eventOnDonation_Anywhere_Parms \
{ \
	const UTclStreamEvent_Anywhere_Donation* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnDonation_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnDonation_Anywhere, const UTclStreamEvent_Anywhere_Donation* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnDonation_Anywhere_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnDonation_Anywhere.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_128_DELEGATE \
struct Tentacle_Stream_eventOnFollow_Anywhere_Parms \
{ \
	const UTclStreamEvent_Anywhere_Follow* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnFollow_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnFollow_Anywhere, const UTclStreamEvent_Anywhere_Follow* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnFollow_Anywhere_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnFollow_Anywhere.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_129_DELEGATE \
struct Tentacle_Stream_eventOnSubscription_Anywhere_Parms \
{ \
	const UTclStreamEvent_Anywhere_Subscription* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnSubscription_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnSubscription_Anywhere, const UTclStreamEvent_Anywhere_Subscription* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnSubscription_Anywhere_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnSubscription_Anywhere.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_130_DELEGATE \
struct Tentacle_Stream_eventOnSubscriptionGift_Anywhere_Parms \
{ \
	const UTclStreamEvent_Anywhere_SubscriptionGift* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnSubscriptionGift_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnSubscriptionGift_Anywhere, const UTclStreamEvent_Anywhere_SubscriptionGift* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnSubscriptionGift_Anywhere_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnSubscriptionGift_Anywhere.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_131_DELEGATE \
struct Tentacle_Stream_eventOnSubscriptionRenewal_Anywhere_Parms \
{ \
	const UTclStreamEvent_Anywhere_SubscriptionRenewal* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnSubscriptionRenewal_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnSubscriptionRenewal_Anywhere, const UTclStreamEvent_Anywhere_SubscriptionRenewal* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnSubscriptionRenewal_Anywhere_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnSubscriptionRenewal_Anywhere.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_132_DELEGATE \
struct Tentacle_Stream_eventOnRedemption_Anywhere_Parms \
{ \
	const UTclStreamEvent_Anywhere_Redemption* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnRedemption_Anywhere_DelegateWrapper(const FMulticastScriptDelegate& OnRedemption_Anywhere, const UTclStreamEvent_Anywhere_Redemption* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnRedemption_Anywhere_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnRedemption_Anywhere.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_135_DELEGATE \
struct Tentacle_Stream_eventOnChatCommand_Kick_Parms \
{ \
	const UTclStreamEvent_Kick_ChatMessage* ChatMessage; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatCommand_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChatCommand_Kick, const UTclStreamEvent_Kick_ChatMessage* ChatMessage, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChatCommand_Kick_Parms Parms; \
	Parms.ChatMessage=ChatMessage; \
	Parms.Viewer=Viewer; \
	OnChatCommand_Kick.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_136_DELEGATE \
struct Tentacle_Stream_eventOnChatJoin_Kick_Parms \
{ \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatJoin_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChatJoin_Kick, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChatJoin_Kick_Parms Parms; \
	Parms.Viewer=Viewer; \
	OnChatJoin_Kick.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_137_DELEGATE \
struct Tentacle_Stream_eventOnChatMessage_Kick_Parms \
{ \
	const UTclStreamEvent_Kick_ChatMessage* ChatMessage; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatMessage_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessage_Kick, const UTclStreamEvent_Kick_ChatMessage* ChatMessage, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChatMessage_Kick_Parms Parms; \
	Parms.ChatMessage=ChatMessage; \
	Parms.Viewer=Viewer; \
	OnChatMessage_Kick.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_138_DELEGATE \
struct Tentacle_Stream_eventOnChatMessageWithEmojis_Kick_Parms \
{ \
	const UTclStreamEvent_Kick_ChatMessage* ChatMessage; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatMessageWithEmojis_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmojis_Kick, const UTclStreamEvent_Kick_ChatMessage* ChatMessage, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChatMessageWithEmojis_Kick_Parms Parms; \
	Parms.ChatMessage=ChatMessage; \
	Parms.Viewer=Viewer; \
	OnChatMessageWithEmojis_Kick.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_139_DELEGATE \
struct Tentacle_Stream_eventOnChatMessageWithEmotes_Kick_Parms \
{ \
	const UTclStreamEvent_Kick_ChatMessage* ChatMessage; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatMessageWithEmotes_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmotes_Kick, const UTclStreamEvent_Kick_ChatMessage* ChatMessage, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChatMessageWithEmotes_Kick_Parms Parms; \
	Parms.ChatMessage=ChatMessage; \
	Parms.Viewer=Viewer; \
	OnChatMessageWithEmotes_Kick.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_140_DELEGATE \
struct Tentacle_Stream_eventOnChannelFollowed_Kick_Parms \
{ \
	const UTclStreamEvent_Kick_ChannelFollowed* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelFollowed_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChannelFollowed_Kick, const UTclStreamEvent_Kick_ChannelFollowed* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChannelFollowed_Kick_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelFollowed_Kick.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_141_DELEGATE \
struct Tentacle_Stream_eventOnChannelRewardRedemptionUpdated_Kick_Parms \
{ \
	const UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelRewardRedemptionUpdated_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChannelRewardRedemptionUpdated_Kick, const UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChannelRewardRedemptionUpdated_Kick_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelRewardRedemptionUpdated_Kick.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_142_DELEGATE \
struct Tentacle_Stream_eventOnChannelSubscriptionGifts_Kick_Parms \
{ \
	const UTclStreamEvent_Kick_ChannelSubscriptionGifts* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelSubscriptionGifts_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionGifts_Kick, const UTclStreamEvent_Kick_ChannelSubscriptionGifts* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChannelSubscriptionGifts_Kick_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelSubscriptionGifts_Kick.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_143_DELEGATE \
struct Tentacle_Stream_eventOnChannelSubscriptionNew_Kick_Parms \
{ \
	const UTclStreamEvent_Kick_ChannelSubscriptionNew* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelSubscriptionNew_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionNew_Kick, const UTclStreamEvent_Kick_ChannelSubscriptionNew* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChannelSubscriptionNew_Kick_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelSubscriptionNew_Kick.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_144_DELEGATE \
struct Tentacle_Stream_eventOnChannelSubscriptionRenewal_Kick_Parms \
{ \
	const UTclStreamEvent_Kick_ChannelSubscriptionRenewal* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelSubscriptionRenewal_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionRenewal_Kick, const UTclStreamEvent_Kick_ChannelSubscriptionRenewal* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChannelSubscriptionRenewal_Kick_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelSubscriptionRenewal_Kick.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_145_DELEGATE \
struct Tentacle_Stream_eventOnLivestreamMetadataUpdated_Kick_Parms \
{ \
	const UTclStreamEvent_Kick_LivestreamMetadataUpdated* Event; \
}; \
static inline void FOnLivestreamMetadataUpdated_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnLivestreamMetadataUpdated_Kick, const UTclStreamEvent_Kick_LivestreamMetadataUpdated* Event) \
{ \
	Tentacle_Stream_eventOnLivestreamMetadataUpdated_Kick_Parms Parms; \
	Parms.Event=Event; \
	OnLivestreamMetadataUpdated_Kick.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_146_DELEGATE \
struct Tentacle_Stream_eventOnLivestreamStatusUpdated_Kick_Parms \
{ \
	const UTclStreamEvent_Kick_LivestreamStatusUpdated* Event; \
}; \
static inline void FOnLivestreamStatusUpdated_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnLivestreamStatusUpdated_Kick, const UTclStreamEvent_Kick_LivestreamStatusUpdated* Event) \
{ \
	Tentacle_Stream_eventOnLivestreamStatusUpdated_Kick_Parms Parms; \
	Parms.Event=Event; \
	OnLivestreamStatusUpdated_Kick.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_147_DELEGATE \
struct Tentacle_Stream_eventOnModerationBanned_Kick_Parms \
{ \
	const UTclStreamEvent_Kick_ModerationBanned* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnModerationBanned_Kick_DelegateWrapper(const FMulticastScriptDelegate& OnModerationBanned_Kick, const UTclStreamEvent_Kick_ModerationBanned* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnModerationBanned_Kick_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnModerationBanned_Kick.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_150_DELEGATE \
struct Tentacle_Stream_eventOnChatCommand_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_ChatMessage* ChatMessage; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatCommand_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatCommand_Twitch, const UTclStreamEvent_Twitch_ChatMessage* ChatMessage, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChatCommand_Twitch_Parms Parms; \
	Parms.ChatMessage=ChatMessage; \
	Parms.Viewer=Viewer; \
	OnChatCommand_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_151_DELEGATE \
struct Tentacle_Stream_eventOnChatJoin_Twitch_Parms \
{ \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatJoin_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatJoin_Twitch, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChatJoin_Twitch_Parms Parms; \
	Parms.Viewer=Viewer; \
	OnChatJoin_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_152_DELEGATE \
struct Tentacle_Stream_eventOnChatMessage_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_ChatMessage* ChatMessage; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatMessage_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessage_Twitch, const UTclStreamEvent_Twitch_ChatMessage* ChatMessage, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChatMessage_Twitch_Parms Parms; \
	Parms.ChatMessage=ChatMessage; \
	Parms.Viewer=Viewer; \
	OnChatMessage_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_153_DELEGATE \
struct Tentacle_Stream_eventOnChatMessageWithEmojis_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_ChatMessage* ChatMessage; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatMessageWithEmojis_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmojis_Twitch, const UTclStreamEvent_Twitch_ChatMessage* ChatMessage, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChatMessageWithEmojis_Twitch_Parms Parms; \
	Parms.ChatMessage=ChatMessage; \
	Parms.Viewer=Viewer; \
	OnChatMessageWithEmojis_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_154_DELEGATE \
struct Tentacle_Stream_eventOnChatMessageWithEmotes_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_ChatMessage* ChatMessage; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatMessageWithEmotes_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmotes_Twitch, const UTclStreamEvent_Twitch_ChatMessage* ChatMessage, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChatMessageWithEmotes_Twitch_Parms Parms; \
	Parms.ChatMessage=ChatMessage; \
	Parms.Viewer=Viewer; \
	OnChatMessageWithEmotes_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_155_DELEGATE \
struct Tentacle_Stream_eventOnAdBreakBegin_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_AdBreakBegin* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnAdBreakBegin_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnAdBreakBegin_Twitch, const UTclStreamEvent_Twitch_AdBreakBegin* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnAdBreakBegin_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnAdBreakBegin_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_156_DELEGATE \
struct Tentacle_Stream_eventOnAutomaticRewardRedemptionAdd_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnAutomaticRewardRedemptionAdd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnAutomaticRewardRedemptionAdd_Twitch, const UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnAutomaticRewardRedemptionAdd_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnAutomaticRewardRedemptionAdd_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_157_DELEGATE \
struct Tentacle_Stream_eventOnBan_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_Ban* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnBan_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnBan_Twitch, const UTclStreamEvent_Twitch_Ban* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnBan_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnBan_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_158_DELEGATE \
struct Tentacle_Stream_eventOnBitsUse_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_BitsUse* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnBitsUse_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnBitsUse_Twitch, const UTclStreamEvent_Twitch_BitsUse* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnBitsUse_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnBitsUse_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_159_DELEGATE \
struct Tentacle_Stream_eventOnChannelUpdate_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_ChannelUpdate* Event; \
}; \
static inline void FOnChannelUpdate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChannelUpdate_Twitch, const UTclStreamEvent_Twitch_ChannelUpdate* Event) \
{ \
	Tentacle_Stream_eventOnChannelUpdate_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnChannelUpdate_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_160_DELEGATE \
struct Tentacle_Stream_eventOnCharityCampaignProgress_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_CharityCampaignProgress* Event; \
}; \
static inline void FOnCharityCampaignProgress_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnCharityCampaignProgress_Twitch, const UTclStreamEvent_Twitch_CharityCampaignProgress* Event) \
{ \
	Tentacle_Stream_eventOnCharityCampaignProgress_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnCharityCampaignProgress_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_161_DELEGATE \
struct Tentacle_Stream_eventOnCharityCampaignStart_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_CharityCampaignStart* Event; \
}; \
static inline void FOnCharityCampaignStart_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnCharityCampaignStart_Twitch, const UTclStreamEvent_Twitch_CharityCampaignStart* Event) \
{ \
	Tentacle_Stream_eventOnCharityCampaignStart_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnCharityCampaignStart_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_162_DELEGATE \
struct Tentacle_Stream_eventOnCharityCampaignStop_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_CharityCampaignStop* Event; \
}; \
static inline void FOnCharityCampaignStop_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnCharityCampaignStop_Twitch, const UTclStreamEvent_Twitch_CharityCampaignStop* Event) \
{ \
	Tentacle_Stream_eventOnCharityCampaignStop_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnCharityCampaignStop_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_163_DELEGATE \
struct Tentacle_Stream_eventOnCharityDonation_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_CharityDonation* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnCharityDonation_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnCharityDonation_Twitch, const UTclStreamEvent_Twitch_CharityDonation* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnCharityDonation_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnCharityDonation_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_164_DELEGATE \
struct Tentacle_Stream_eventOnChatClear_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_ChatClear* Event; \
}; \
static inline void FOnChatClear_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatClear_Twitch, const UTclStreamEvent_Twitch_ChatClear* Event) \
{ \
	Tentacle_Stream_eventOnChatClear_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnChatClear_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_165_DELEGATE \
struct Tentacle_Stream_eventOnChatClearUserMessages_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_ChatClearUserMessages* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatClearUserMessages_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatClearUserMessages_Twitch, const UTclStreamEvent_Twitch_ChatClearUserMessages* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChatClearUserMessages_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChatClearUserMessages_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_166_DELEGATE \
struct Tentacle_Stream_eventOnChatMessageDelete_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_ChatMessageDelete* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatMessageDelete_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageDelete_Twitch, const UTclStreamEvent_Twitch_ChatMessageDelete* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnChatMessageDelete_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChatMessageDelete_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_167_DELEGATE \
struct Tentacle_Stream_eventOnChatSettingsUpdate_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_ChatSettingsUpdate* Event; \
}; \
static inline void FOnChatSettingsUpdate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnChatSettingsUpdate_Twitch, const UTclStreamEvent_Twitch_ChatSettingsUpdate* Event) \
{ \
	Tentacle_Stream_eventOnChatSettingsUpdate_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnChatSettingsUpdate_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_168_DELEGATE \
struct Tentacle_Stream_eventOnCheer_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_Cheer* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnCheer_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnCheer_Twitch, const UTclStreamEvent_Twitch_Cheer* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnCheer_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnCheer_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_169_DELEGATE \
struct Tentacle_Stream_eventOnFollow_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_Follow* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnFollow_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnFollow_Twitch, const UTclStreamEvent_Twitch_Follow* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnFollow_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnFollow_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_170_DELEGATE \
struct Tentacle_Stream_eventOnGoalBegin_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_GoalBegin* Event; \
}; \
static inline void FOnGoalBegin_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnGoalBegin_Twitch, const UTclStreamEvent_Twitch_GoalBegin* Event) \
{ \
	Tentacle_Stream_eventOnGoalBegin_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnGoalBegin_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_171_DELEGATE \
struct Tentacle_Stream_eventOnGoalEnd_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_GoalEnd* Event; \
}; \
static inline void FOnGoalEnd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnGoalEnd_Twitch, const UTclStreamEvent_Twitch_GoalEnd* Event) \
{ \
	Tentacle_Stream_eventOnGoalEnd_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnGoalEnd_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_172_DELEGATE \
struct Tentacle_Stream_eventOnGoalProgress_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_GoalProgress* Event; \
}; \
static inline void FOnGoalProgress_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnGoalProgress_Twitch, const UTclStreamEvent_Twitch_GoalProgress* Event) \
{ \
	Tentacle_Stream_eventOnGoalProgress_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnGoalProgress_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_173_DELEGATE \
struct Tentacle_Stream_eventOnHypeTrainBegin_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_HypeTrainBegin* Event; \
}; \
static inline void FOnHypeTrainBegin_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnHypeTrainBegin_Twitch, const UTclStreamEvent_Twitch_HypeTrainBegin* Event) \
{ \
	Tentacle_Stream_eventOnHypeTrainBegin_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnHypeTrainBegin_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_174_DELEGATE \
struct Tentacle_Stream_eventOnHypeTrainEnd_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_HypeTrainEnd* Event; \
}; \
static inline void FOnHypeTrainEnd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnHypeTrainEnd_Twitch, const UTclStreamEvent_Twitch_HypeTrainEnd* Event) \
{ \
	Tentacle_Stream_eventOnHypeTrainEnd_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnHypeTrainEnd_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_175_DELEGATE \
struct Tentacle_Stream_eventOnHypeTrainProgress_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_HypeTrainProgress* Event; \
}; \
static inline void FOnHypeTrainProgress_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnHypeTrainProgress_Twitch, const UTclStreamEvent_Twitch_HypeTrainProgress* Event) \
{ \
	Tentacle_Stream_eventOnHypeTrainProgress_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnHypeTrainProgress_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_176_DELEGATE \
struct Tentacle_Stream_eventOnModeratorAdd_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_ModeratorAdd* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnModeratorAdd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnModeratorAdd_Twitch, const UTclStreamEvent_Twitch_ModeratorAdd* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnModeratorAdd_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnModeratorAdd_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_177_DELEGATE \
struct Tentacle_Stream_eventOnModeratorRemove_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_ModeratorRemove* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnModeratorRemove_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnModeratorRemove_Twitch, const UTclStreamEvent_Twitch_ModeratorRemove* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnModeratorRemove_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnModeratorRemove_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_178_DELEGATE \
struct Tentacle_Stream_eventOnPollBegin_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_PollBegin* Event; \
}; \
static inline void FOnPollBegin_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnPollBegin_Twitch, const UTclStreamEvent_Twitch_PollBegin* Event) \
{ \
	Tentacle_Stream_eventOnPollBegin_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnPollBegin_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_179_DELEGATE \
struct Tentacle_Stream_eventOnPollEnd_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_PollEnd* Event; \
}; \
static inline void FOnPollEnd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnPollEnd_Twitch, const UTclStreamEvent_Twitch_PollEnd* Event) \
{ \
	Tentacle_Stream_eventOnPollEnd_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnPollEnd_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_180_DELEGATE \
struct Tentacle_Stream_eventOnPollProgress_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_PollProgress* Event; \
}; \
static inline void FOnPollProgress_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnPollProgress_Twitch, const UTclStreamEvent_Twitch_PollProgress* Event) \
{ \
	Tentacle_Stream_eventOnPollProgress_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnPollProgress_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_181_DELEGATE \
struct Tentacle_Stream_eventOnPredictionBegin_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_PredictionBegin* Event; \
}; \
static inline void FOnPredictionBegin_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnPredictionBegin_Twitch, const UTclStreamEvent_Twitch_PredictionBegin* Event) \
{ \
	Tentacle_Stream_eventOnPredictionBegin_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnPredictionBegin_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_182_DELEGATE \
struct Tentacle_Stream_eventOnPredictionEnd_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_PredictionEnd* Event; \
}; \
static inline void FOnPredictionEnd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnPredictionEnd_Twitch, const UTclStreamEvent_Twitch_PredictionEnd* Event) \
{ \
	Tentacle_Stream_eventOnPredictionEnd_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnPredictionEnd_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_183_DELEGATE \
struct Tentacle_Stream_eventOnPredictionLock_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_PredictionLock* Event; \
}; \
static inline void FOnPredictionLock_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnPredictionLock_Twitch, const UTclStreamEvent_Twitch_PredictionLock* Event) \
{ \
	Tentacle_Stream_eventOnPredictionLock_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnPredictionLock_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_184_DELEGATE \
struct Tentacle_Stream_eventOnPredictionProgress_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_PredictionProgress* Event; \
}; \
static inline void FOnPredictionProgress_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnPredictionProgress_Twitch, const UTclStreamEvent_Twitch_PredictionProgress* Event) \
{ \
	Tentacle_Stream_eventOnPredictionProgress_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnPredictionProgress_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_185_DELEGATE \
struct Tentacle_Stream_eventOnRaid_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_Raid* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnRaid_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnRaid_Twitch, const UTclStreamEvent_Twitch_Raid* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnRaid_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnRaid_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_186_DELEGATE \
static inline void FOnRaidEnded_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnRaidEnded_Twitch) \
{ \
	OnRaidEnded_Twitch.ProcessMulticastDelegate<UObject>(NULL); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_187_DELEGATE \
struct Tentacle_Stream_eventOnRedemptionAdd_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_RedemptionAdd* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnRedemptionAdd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnRedemptionAdd_Twitch, const UTclStreamEvent_Twitch_RedemptionAdd* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnRedemptionAdd_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnRedemptionAdd_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_188_DELEGATE \
struct Tentacle_Stream_eventOnRedemptionUpdate_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_RedemptionUpdate* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnRedemptionUpdate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnRedemptionUpdate_Twitch, const UTclStreamEvent_Twitch_RedemptionUpdate* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnRedemptionUpdate_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnRedemptionUpdate_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_189_DELEGATE \
struct Tentacle_Stream_eventOnRewardAdd_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_RewardAdd* Event; \
}; \
static inline void FOnRewardAdd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnRewardAdd_Twitch, const UTclStreamEvent_Twitch_RewardAdd* Event) \
{ \
	Tentacle_Stream_eventOnRewardAdd_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnRewardAdd_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_190_DELEGATE \
struct Tentacle_Stream_eventOnRewardRemove_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_RewardRemove* Event; \
}; \
static inline void FOnRewardRemove_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnRewardRemove_Twitch, const UTclStreamEvent_Twitch_RewardRemove* Event) \
{ \
	Tentacle_Stream_eventOnRewardRemove_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnRewardRemove_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_191_DELEGATE \
struct Tentacle_Stream_eventOnRewardUpdate_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_RewardUpdate* Event; \
}; \
static inline void FOnRewardUpdate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnRewardUpdate_Twitch, const UTclStreamEvent_Twitch_RewardUpdate* Event) \
{ \
	Tentacle_Stream_eventOnRewardUpdate_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnRewardUpdate_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_192_DELEGATE \
struct Tentacle_Stream_eventOnSharedChatBegin_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_SharedChatBegin* Event; \
}; \
static inline void FOnSharedChatBegin_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSharedChatBegin_Twitch, const UTclStreamEvent_Twitch_SharedChatBegin* Event) \
{ \
	Tentacle_Stream_eventOnSharedChatBegin_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnSharedChatBegin_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_193_DELEGATE \
struct Tentacle_Stream_eventOnSharedChatEnd_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_SharedChatEnd* Event; \
}; \
static inline void FOnSharedChatEnd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSharedChatEnd_Twitch, const UTclStreamEvent_Twitch_SharedChatEnd* Event) \
{ \
	Tentacle_Stream_eventOnSharedChatEnd_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnSharedChatEnd_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_194_DELEGATE \
struct Tentacle_Stream_eventOnSharedChatUpdate_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_SharedChatUpdate* Event; \
}; \
static inline void FOnSharedChatUpdate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSharedChatUpdate_Twitch, const UTclStreamEvent_Twitch_SharedChatUpdate* Event) \
{ \
	Tentacle_Stream_eventOnSharedChatUpdate_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnSharedChatUpdate_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_199_DELEGATE \
struct Tentacle_Stream_eventOnShieldModeBegin_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_ShieldModeBegin* Event; \
}; \
static inline void FOnShieldModeBegin_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnShieldModeBegin_Twitch, const UTclStreamEvent_Twitch_ShieldModeBegin* Event) \
{ \
	Tentacle_Stream_eventOnShieldModeBegin_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnShieldModeBegin_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_200_DELEGATE \
struct Tentacle_Stream_eventOnShieldModeEnd_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_ShieldModeEnd* Event; \
}; \
static inline void FOnShieldModeEnd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnShieldModeEnd_Twitch, const UTclStreamEvent_Twitch_ShieldModeEnd* Event) \
{ \
	Tentacle_Stream_eventOnShieldModeEnd_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnShieldModeEnd_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_201_DELEGATE \
struct Tentacle_Stream_eventOnShoutoutCreate_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_ShoutoutCreate* Event; \
}; \
static inline void FOnShoutoutCreate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnShoutoutCreate_Twitch, const UTclStreamEvent_Twitch_ShoutoutCreate* Event) \
{ \
	Tentacle_Stream_eventOnShoutoutCreate_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnShoutoutCreate_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_202_DELEGATE \
struct Tentacle_Stream_eventOnShoutoutReceive_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_ShoutoutReceive* Event; \
}; \
static inline void FOnShoutoutReceive_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnShoutoutReceive_Twitch, const UTclStreamEvent_Twitch_ShoutoutReceive* Event) \
{ \
	Tentacle_Stream_eventOnShoutoutReceive_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnShoutoutReceive_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_203_DELEGATE \
struct Tentacle_Stream_eventOnStreamOffline_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_StreamOffline* Event; \
}; \
static inline void FOnStreamOffline_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnStreamOffline_Twitch, const UTclStreamEvent_Twitch_StreamOffline* Event) \
{ \
	Tentacle_Stream_eventOnStreamOffline_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnStreamOffline_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_204_DELEGATE \
struct Tentacle_Stream_eventOnStreamOnline_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_StreamOnline* Event; \
}; \
static inline void FOnStreamOnline_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnStreamOnline_Twitch, const UTclStreamEvent_Twitch_StreamOnline* Event) \
{ \
	Tentacle_Stream_eventOnStreamOnline_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnStreamOnline_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_205_DELEGATE \
struct Tentacle_Stream_eventOnSubscription_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_Subscription* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnSubscription_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSubscription_Twitch, const UTclStreamEvent_Twitch_Subscription* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnSubscription_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnSubscription_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_206_DELEGATE \
struct Tentacle_Stream_eventOnSubscriptionEnd_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_SubscriptionEnd* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnSubscriptionEnd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSubscriptionEnd_Twitch, const UTclStreamEvent_Twitch_SubscriptionEnd* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnSubscriptionEnd_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnSubscriptionEnd_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_207_DELEGATE \
struct Tentacle_Stream_eventOnSubscriptionGift_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_SubscriptionGift* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnSubscriptionGift_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSubscriptionGift_Twitch, const UTclStreamEvent_Twitch_SubscriptionGift* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnSubscriptionGift_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnSubscriptionGift_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_208_DELEGATE \
struct Tentacle_Stream_eventOnSubscriptionMessage_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_SubscriptionMessage* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnSubscriptionMessage_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSubscriptionMessage_Twitch, const UTclStreamEvent_Twitch_SubscriptionMessage* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnSubscriptionMessage_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnSubscriptionMessage_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_209_DELEGATE \
struct Tentacle_Stream_eventOnSuspiciousUserMessage_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_SuspiciousUserMessage* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnSuspiciousUserMessage_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSuspiciousUserMessage_Twitch, const UTclStreamEvent_Twitch_SuspiciousUserMessage* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnSuspiciousUserMessage_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnSuspiciousUserMessage_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_210_DELEGATE \
struct Tentacle_Stream_eventOnSuspiciousUserUpdate_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_SuspiciousUserUpdate* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnSuspiciousUserUpdate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnSuspiciousUserUpdate_Twitch, const UTclStreamEvent_Twitch_SuspiciousUserUpdate* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnSuspiciousUserUpdate_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnSuspiciousUserUpdate_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_211_DELEGATE \
struct Tentacle_Stream_eventOnUnban_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_Unban* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnUnban_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnUnban_Twitch, const UTclStreamEvent_Twitch_Unban* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnUnban_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnUnban_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_212_DELEGATE \
struct Tentacle_Stream_eventOnUnbanRequestCreate_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_UnbanRequestCreate* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnUnbanRequestCreate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnUnbanRequestCreate_Twitch, const UTclStreamEvent_Twitch_UnbanRequestCreate* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnUnbanRequestCreate_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnUnbanRequestCreate_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_213_DELEGATE \
struct Tentacle_Stream_eventOnUnbanRequestResolve_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_UnbanRequestResolve* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnUnbanRequestResolve_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnUnbanRequestResolve_Twitch, const UTclStreamEvent_Twitch_UnbanRequestResolve* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnUnbanRequestResolve_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnUnbanRequestResolve_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_214_DELEGATE \
struct Tentacle_Stream_eventOnUserUpdate_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_UserUpdate* Event; \
}; \
static inline void FOnUserUpdate_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnUserUpdate_Twitch, const UTclStreamEvent_Twitch_UserUpdate* Event) \
{ \
	Tentacle_Stream_eventOnUserUpdate_Twitch_Parms Parms; \
	Parms.Event=Event; \
	OnUserUpdate_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_215_DELEGATE \
struct Tentacle_Stream_eventOnVipAdd_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_VipAdd* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnVipAdd_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnVipAdd_Twitch, const UTclStreamEvent_Twitch_VipAdd* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnVipAdd_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnVipAdd_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_216_DELEGATE \
struct Tentacle_Stream_eventOnVipRemove_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_VipRemove* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnVipRemove_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnVipRemove_Twitch, const UTclStreamEvent_Twitch_VipRemove* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnVipRemove_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnVipRemove_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_217_DELEGATE \
struct Tentacle_Stream_eventOnWarningAcknowledge_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_WarningAcknowledge* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnWarningAcknowledge_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnWarningAcknowledge_Twitch, const UTclStreamEvent_Twitch_WarningAcknowledge* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnWarningAcknowledge_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnWarningAcknowledge_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_218_DELEGATE \
struct Tentacle_Stream_eventOnWarningSend_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_WarningSend* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnWarningSend_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnWarningSend_Twitch, const UTclStreamEvent_Twitch_WarningSend* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnWarningSend_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnWarningSend_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_219_DELEGATE \
struct Tentacle_Stream_eventOnWhisperMessage_Twitch_Parms \
{ \
	const UTclStreamEvent_Twitch_WhisperMessage* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnWhisperMessage_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnWhisperMessage_Twitch, const UTclStreamEvent_Twitch_WhisperMessage* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Stream_eventOnWhisperMessage_Twitch_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnWhisperMessage_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_222_DELEGATE \
struct Tentacle_Stream_eventOnFetchSubathonDonationsComplete_Twitch_Parms \
{ \
	float Dollars; \
	float Goal; \
	float GoalProgress; \
}; \
static inline void FOnFetchSubathonDonationsComplete_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnFetchSubathonDonationsComplete_Twitch, float Dollars, float Goal, float GoalProgress) \
{ \
	Tentacle_Stream_eventOnFetchSubathonDonationsComplete_Twitch_Parms Parms; \
	Parms.Dollars=Dollars; \
	Parms.Goal=Goal; \
	Parms.GoalProgress=GoalProgress; \
	OnFetchSubathonDonationsComplete_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_223_DELEGATE \
struct Tentacle_Stream_eventOnFetchSubathonGiftedSubscriptionsComplete_Twitch_Parms \
{ \
	int32 Count; \
	int32 Goal; \
	float GoalProgress; \
}; \
static inline void FOnFetchSubathonGiftedSubscriptionsComplete_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnFetchSubathonGiftedSubscriptionsComplete_Twitch, int32 Count, int32 Goal, float GoalProgress) \
{ \
	Tentacle_Stream_eventOnFetchSubathonGiftedSubscriptionsComplete_Twitch_Parms Parms; \
	Parms.Count=Count; \
	Parms.Goal=Goal; \
	Parms.GoalProgress=GoalProgress; \
	OnFetchSubathonGiftedSubscriptionsComplete_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_224_DELEGATE \
struct Tentacle_Stream_eventOnFetchSubathonSubscriptionsComplete_Twitch_Parms \
{ \
	int32 Count; \
	int32 Goal; \
	float GoalProgress; \
}; \
static inline void FOnFetchSubathonSubscriptionsComplete_Twitch_DelegateWrapper(const FMulticastScriptDelegate& OnFetchSubathonSubscriptionsComplete_Twitch, int32 Count, int32 Goal, float GoalProgress) \
{ \
	Tentacle_Stream_eventOnFetchSubathonSubscriptionsComplete_Twitch_Parms Parms; \
	Parms.Count=Count; \
	Parms.Goal=Goal; \
	Parms.GoalProgress=GoalProgress; \
	OnFetchSubathonSubscriptionsComplete_Twitch.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSendChatMessageToViewer); \
	DECLARE_FUNCTION(execSendChatMessage); \
	DECLARE_FUNCTION(execGetChatMessageMaxLength); \
	DECLARE_FUNCTION(execEndRaid_Twitch); \
	DECLARE_FUNCTION(execFetchTwitchSubathonSubscriptions); \
	DECLARE_FUNCTION(execFetchTwitchSubathonGiftedSubscriptions); \
	DECLARE_FUNCTION(execFetchTwitchSubathonDonations);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSendChatMessageToViewer); \
	DECLARE_FUNCTION(execSendChatMessage); \
	DECLARE_FUNCTION(execGetChatMessageMaxLength); \
	DECLARE_FUNCTION(execEndRaid_Twitch); \
	DECLARE_FUNCTION(execFetchTwitchSubathonSubscriptions); \
	DECLARE_FUNCTION(execFetchTwitchSubathonGiftedSubscriptions); \
	DECLARE_FUNCTION(execFetchTwitchSubathonDonations);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTentacle_Stream(); \
	friend struct Z_Construct_UClass_UTentacle_Stream_Statics; \
public: \
	DECLARE_CLASS(UTentacle_Stream, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTentacle_Stream)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_INCLASS \
private: \
	static void StaticRegisterNativesUTentacle_Stream(); \
	friend struct Z_Construct_UClass_UTentacle_Stream_Statics; \
public: \
	DECLARE_CLASS(UTentacle_Stream, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTentacle_Stream)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_Stream(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_Stream) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_Stream); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_Stream); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTentacle_Stream(UTentacle_Stream&&); \
	NO_API UTentacle_Stream(const UTentacle_Stream&); \
public: \
	NO_API virtual ~UTentacle_Stream();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_Stream(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTentacle_Stream(UTentacle_Stream&&); \
	NO_API UTentacle_Stream(const UTentacle_Stream&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_Stream); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_Stream); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_Stream) \
	NO_API virtual ~UTentacle_Stream();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_106_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h_109_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTentacle_Stream>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Stream_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
