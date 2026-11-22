// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/Tentacle_Kick.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTclStreamEvent_Kick_ChannelFollowed;
class UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated;
class UTclStreamEvent_Kick_ChannelSubscriptionGifts;
class UTclStreamEvent_Kick_ChannelSubscriptionNew;
class UTclStreamEvent_Kick_ChannelSubscriptionRenewal;
class UTclStreamEvent_Kick_ChatMessage;
class UTclStreamEvent_Kick_KicksGifted;
class UTclStreamEvent_Kick_LivestreamMetadataUpdated;
class UTclStreamEvent_Kick_LivestreamStatusUpdated;
class UTclStreamEvent_Kick_ModerationBanned;
class UTclViewer;
enum class ETclKickChatMessageType : uint8;
#ifdef TENTACLE_Tentacle_Kick_generated_h
#error "Tentacle_Kick.generated.h already included, missing '#pragma once' in Tentacle_Kick.h"
#endif
#define TENTACLE_Tentacle_Kick_generated_h

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_43_DELEGATE \
struct Tentacle_Kick_eventOnChannelFollow_Parms \
{ \
	const UTclStreamEvent_Kick_ChannelFollowed* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelFollow_DelegateWrapper(const FMulticastScriptDelegate& OnChannelFollow, const UTclStreamEvent_Kick_ChannelFollowed* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Kick_eventOnChannelFollow_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelFollow.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_44_DELEGATE \
struct Tentacle_Kick_eventOnChannelRewardRedemptionUpdated_Parms \
{ \
	const UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelRewardRedemptionUpdated_DelegateWrapper(const FMulticastScriptDelegate& OnChannelRewardRedemptionUpdated, const UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Kick_eventOnChannelRewardRedemptionUpdated_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelRewardRedemptionUpdated.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_45_DELEGATE \
struct Tentacle_Kick_eventOnChannelSubscriptionCreated_Parms \
{ \
	const UTclStreamEvent_Kick_ChannelSubscriptionNew* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelSubscriptionCreated_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionCreated, const UTclStreamEvent_Kick_ChannelSubscriptionNew* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Kick_eventOnChannelSubscriptionCreated_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelSubscriptionCreated.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_46_DELEGATE \
struct Tentacle_Kick_eventOnChannelSubscriptionGifts_Parms \
{ \
	const UTclStreamEvent_Kick_ChannelSubscriptionGifts* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelSubscriptionGifts_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionGifts, const UTclStreamEvent_Kick_ChannelSubscriptionGifts* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Kick_eventOnChannelSubscriptionGifts_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelSubscriptionGifts.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_47_DELEGATE \
struct Tentacle_Kick_eventOnChannelSubscriptionRenewal_Parms \
{ \
	const UTclStreamEvent_Kick_ChannelSubscriptionRenewal* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChannelSubscriptionRenewal_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionRenewal, const UTclStreamEvent_Kick_ChannelSubscriptionRenewal* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Kick_eventOnChannelSubscriptionRenewal_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChannelSubscriptionRenewal.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_48_DELEGATE \
struct Tentacle_Kick_eventOnChatMessage_Parms \
{ \
	const UTclStreamEvent_Kick_ChatMessage* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnChatMessage_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessage, const UTclStreamEvent_Kick_ChatMessage* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Kick_eventOnChatMessage_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnChatMessage.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_49_DELEGATE \
struct Tentacle_Kick_eventOnKicksGifted_Parms \
{ \
	const UTclStreamEvent_Kick_KicksGifted* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnKicksGifted_DelegateWrapper(const FMulticastScriptDelegate& OnKicksGifted, const UTclStreamEvent_Kick_KicksGifted* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Kick_eventOnKicksGifted_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnKicksGifted.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_50_DELEGATE \
struct Tentacle_Kick_eventOnLivestreamMetadataUpdated_Parms \
{ \
	const UTclStreamEvent_Kick_LivestreamMetadataUpdated* Event; \
}; \
static inline void FOnLivestreamMetadataUpdated_DelegateWrapper(const FMulticastScriptDelegate& OnLivestreamMetadataUpdated, const UTclStreamEvent_Kick_LivestreamMetadataUpdated* Event) \
{ \
	Tentacle_Kick_eventOnLivestreamMetadataUpdated_Parms Parms; \
	Parms.Event=Event; \
	OnLivestreamMetadataUpdated.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_51_DELEGATE \
struct Tentacle_Kick_eventOnLivestreamStatusUpdated_Parms \
{ \
	const UTclStreamEvent_Kick_LivestreamStatusUpdated* Event; \
}; \
static inline void FOnLivestreamStatusUpdated_DelegateWrapper(const FMulticastScriptDelegate& OnLivestreamStatusUpdated, const UTclStreamEvent_Kick_LivestreamStatusUpdated* Event) \
{ \
	Tentacle_Kick_eventOnLivestreamStatusUpdated_Parms Parms; \
	Parms.Event=Event; \
	OnLivestreamStatusUpdated.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_52_DELEGATE \
struct Tentacle_Kick_eventOnModerationBanned_Parms \
{ \
	const UTclStreamEvent_Kick_ModerationBanned* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnModerationBanned_DelegateWrapper(const FMulticastScriptDelegate& OnModerationBanned, const UTclStreamEvent_Kick_ModerationBanned* Event, UTclViewer* Viewer) \
{ \
	Tentacle_Kick_eventOnModerationBanned_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnModerationBanned.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execPostChatMessage);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execPostChatMessage);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTentacle_Kick(); \
	friend struct Z_Construct_UClass_UTentacle_Kick_Statics; \
public: \
	DECLARE_CLASS(UTentacle_Kick, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTentacle_Kick)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_INCLASS \
private: \
	static void StaticRegisterNativesUTentacle_Kick(); \
	friend struct Z_Construct_UClass_UTentacle_Kick_Statics; \
public: \
	DECLARE_CLASS(UTentacle_Kick, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTentacle_Kick)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_Kick(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_Kick) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_Kick); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_Kick); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTentacle_Kick(UTentacle_Kick&&); \
	NO_API UTentacle_Kick(const UTentacle_Kick&); \
public: \
	NO_API virtual ~UTentacle_Kick();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_Kick(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTentacle_Kick(UTentacle_Kick&&); \
	NO_API UTentacle_Kick(const UTentacle_Kick&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_Kick); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_Kick); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_Kick) \
	NO_API virtual ~UTentacle_Kick();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_35_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTentacle_Kick>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
