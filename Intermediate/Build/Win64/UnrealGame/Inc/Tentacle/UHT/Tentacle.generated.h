// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/Tentacle.h"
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
class UTclStreamEventBase;
class UTclViewer;
enum class ETclConnectionStatus : uint8;
struct FTclDataStatus;
#ifdef TENTACLE_Tentacle_generated_h
#error "Tentacle.generated.h already included, missing '#pragma once' in Tentacle.h"
#endif
#define TENTACLE_Tentacle_generated_h

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_63_DELEGATE \
struct Tentacle_eventOnViewerAdded_Parms \
{ \
	const UTclViewer* Viewer; \
}; \
static inline void FOnViewerAdded_DelegateWrapper(const FMulticastScriptDelegate& OnViewerAdded, const UTclViewer* Viewer) \
{ \
	Tentacle_eventOnViewerAdded_Parms Parms; \
	Parms.Viewer=Viewer; \
	OnViewerAdded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_64_DELEGATE \
struct Tentacle_eventOnConnectionStatusChanged_Parms \
{ \
	ETclConnectionStatus ConnectionStatus; \
}; \
static inline void FOnConnectionStatusChanged_DelegateWrapper(const FMulticastScriptDelegate& OnConnectionStatusChanged, ETclConnectionStatus ConnectionStatus) \
{ \
	Tentacle_eventOnConnectionStatusChanged_Parms Parms; \
	Parms.ConnectionStatus=ConnectionStatus; \
	OnConnectionStatusChanged.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_65_DELEGATE \
struct Tentacle_eventOnDataStatusChanged_Parms \
{ \
	FTclDataStatus DataStatus; \
}; \
static inline void FOnDataStatusChanged_DelegateWrapper(const FMulticastScriptDelegate& OnDataStatusChanged, FTclDataStatus const& DataStatus) \
{ \
	Tentacle_eventOnDataStatusChanged_Parms Parms; \
	Parms.DataStatus=DataStatus; \
	OnDataStatusChanged.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_70_DELEGATE \
struct Tentacle_eventOnStreamEvent_Parms \
{ \
	const UTclStreamEventBase* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnStreamEvent_DelegateWrapper(const FMulticastScriptDelegate& OnStreamEvent, const UTclStreamEventBase* Event, UTclViewer* Viewer) \
{ \
	Tentacle_eventOnStreamEvent_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnStreamEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_71_DELEGATE \
struct Tentacle_eventOnChatJoin_Parms \
{ \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatJoin_DelegateWrapper(const FMulticastScriptDelegate& OnChatJoin, UTclViewer* Viewer) \
{ \
	Tentacle_eventOnChatJoin_Parms Parms; \
	Parms.Viewer=Viewer; \
	OnChatJoin.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_72_DELEGATE \
struct Tentacle_eventOnChatCommand_Parms \
{ \
	const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatCommand_DelegateWrapper(const FMulticastScriptDelegate& OnChatCommand, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer) \
{ \
	Tentacle_eventOnChatCommand_Parms Parms; \
	Parms.ChatMessage=ChatMessage; \
	Parms.Viewer=Viewer; \
	OnChatCommand.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_73_DELEGATE \
struct Tentacle_eventOnChatMessage_Parms \
{ \
	const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatMessage_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessage, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer) \
{ \
	Tentacle_eventOnChatMessage_Parms Parms; \
	Parms.ChatMessage=ChatMessage; \
	Parms.Viewer=Viewer; \
	OnChatMessage.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_74_DELEGATE \
struct Tentacle_eventOnChatMessageWithEmojis_Parms \
{ \
	const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatMessageWithEmojis_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmojis, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer) \
{ \
	Tentacle_eventOnChatMessageWithEmojis_Parms Parms; \
	Parms.ChatMessage=ChatMessage; \
	Parms.Viewer=Viewer; \
	OnChatMessageWithEmojis.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_75_DELEGATE \
struct Tentacle_eventOnChatMessageWithEmotes_Parms \
{ \
	const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatMessageWithEmotes_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmotes, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer) \
{ \
	Tentacle_eventOnChatMessageWithEmotes_Parms Parms; \
	Parms.ChatMessage=ChatMessage; \
	Parms.Viewer=Viewer; \
	OnChatMessageWithEmotes.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_76_DELEGATE \
struct Tentacle_eventOnBan_Parms \
{ \
	const UTclStreamEvent_Anywhere_Ban* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnBan_DelegateWrapper(const FMulticastScriptDelegate& OnBan, const UTclStreamEvent_Anywhere_Ban* Event, UTclViewer* Viewer) \
{ \
	Tentacle_eventOnBan_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnBan.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_77_DELEGATE \
struct Tentacle_eventOnChannelUpdate_Parms \
{ \
	const UTclStreamEvent_Anywhere_ChannelUpdate* Event; \
}; \
static inline void FOnChannelUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnChannelUpdate, const UTclStreamEvent_Anywhere_ChannelUpdate* Event) \
{ \
	Tentacle_eventOnChannelUpdate_Parms Parms; \
	Parms.Event=Event; \
	OnChannelUpdate.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_78_DELEGATE \
struct Tentacle_eventOnDonation_Parms \
{ \
	const UTclStreamEvent_Anywhere_Donation* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnDonation_DelegateWrapper(const FMulticastScriptDelegate& OnDonation, const UTclStreamEvent_Anywhere_Donation* Event, UTclViewer* Viewer) \
{ \
	Tentacle_eventOnDonation_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnDonation.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_79_DELEGATE \
struct Tentacle_eventOnFollow_Parms \
{ \
	const UTclStreamEvent_Anywhere_Follow* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnFollow_DelegateWrapper(const FMulticastScriptDelegate& OnFollow, const UTclStreamEvent_Anywhere_Follow* Event, UTclViewer* Viewer) \
{ \
	Tentacle_eventOnFollow_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnFollow.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_80_DELEGATE \
struct Tentacle_eventOnRedemption_Parms \
{ \
	const UTclStreamEvent_Anywhere_Redemption* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnRedemption_DelegateWrapper(const FMulticastScriptDelegate& OnRedemption, const UTclStreamEvent_Anywhere_Redemption* Event, UTclViewer* Viewer) \
{ \
	Tentacle_eventOnRedemption_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnRedemption.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_81_DELEGATE \
struct Tentacle_eventOnSubscription_Parms \
{ \
	const UTclStreamEvent_Anywhere_Subscription* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnSubscription_DelegateWrapper(const FMulticastScriptDelegate& OnSubscription, const UTclStreamEvent_Anywhere_Subscription* Event, UTclViewer* Viewer) \
{ \
	Tentacle_eventOnSubscription_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnSubscription.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_82_DELEGATE \
struct Tentacle_eventOnSubscriptionGift_Parms \
{ \
	const UTclStreamEvent_Anywhere_SubscriptionGift* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnSubscriptionGift_DelegateWrapper(const FMulticastScriptDelegate& OnSubscriptionGift, const UTclStreamEvent_Anywhere_SubscriptionGift* Event, UTclViewer* Viewer) \
{ \
	Tentacle_eventOnSubscriptionGift_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnSubscriptionGift.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_83_DELEGATE \
struct Tentacle_eventOnSubscriptionRenewal_Parms \
{ \
	const UTclStreamEvent_Anywhere_SubscriptionRenewal* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnSubscriptionRenewal_DelegateWrapper(const FMulticastScriptDelegate& OnSubscriptionRenewal, const UTclStreamEvent_Anywhere_SubscriptionRenewal* Event, UTclViewer* Viewer) \
{ \
	Tentacle_eventOnSubscriptionRenewal_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnSubscriptionRenewal.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execDisconnect); \
	DECLARE_FUNCTION(execConnect); \
	DECLARE_FUNCTION(execDestroyAllViewers); \
	DECLARE_FUNCTION(execDestroyViewer); \
	DECLARE_FUNCTION(execFindViewerById); \
	DECLARE_FUNCTION(execIsDataTemporary); \
	DECLARE_FUNCTION(execGetDataStatus); \
	DECLARE_FUNCTION(execIsEmbedded); \
	DECLARE_FUNCTION(execIsConnected); \
	DECLARE_FUNCTION(execSendChatMessageToViewer); \
	DECLARE_FUNCTION(execSendChatMessage); \
	DECLARE_FUNCTION(execGetChatMessageMaxLength);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execDisconnect); \
	DECLARE_FUNCTION(execConnect); \
	DECLARE_FUNCTION(execDestroyAllViewers); \
	DECLARE_FUNCTION(execDestroyViewer); \
	DECLARE_FUNCTION(execFindViewerById); \
	DECLARE_FUNCTION(execIsDataTemporary); \
	DECLARE_FUNCTION(execGetDataStatus); \
	DECLARE_FUNCTION(execIsEmbedded); \
	DECLARE_FUNCTION(execIsConnected); \
	DECLARE_FUNCTION(execSendChatMessageToViewer); \
	DECLARE_FUNCTION(execSendChatMessage); \
	DECLARE_FUNCTION(execGetChatMessageMaxLength);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATentacle(); \
	friend struct Z_Construct_UClass_ATentacle_Statics; \
public: \
	DECLARE_CLASS(ATentacle, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(ATentacle)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_INCLASS \
private: \
	static void StaticRegisterNativesATentacle(); \
	friend struct Z_Construct_UClass_ATentacle_Statics; \
public: \
	DECLARE_CLASS(ATentacle, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(ATentacle)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ATentacle(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ATentacle) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATentacle); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATentacle); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ATentacle(ATentacle&&); \
	NO_API ATentacle(const ATentacle&); \
public: \
	NO_API virtual ~ATentacle();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ATentacle(ATentacle&&); \
	NO_API ATentacle(const ATentacle&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATentacle); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATentacle); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ATentacle) \
	NO_API virtual ~ATentacle();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_58_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class ATentacle>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
