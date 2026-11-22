// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/Tentacle_YouTube.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTclStreamEvent_YouTube_ChatEnded;
class UTclStreamEvent_YouTube_GiftMembershipReceived;
class UTclStreamEvent_YouTube_MemberMilestoneChat;
class UTclStreamEvent_YouTube_MembershipGifting;
class UTclStreamEvent_YouTube_MessageDeleted;
class UTclStreamEvent_YouTube_NewSponsor;
class UTclStreamEvent_YouTube_SponsorOnlyModeEnded;
class UTclStreamEvent_YouTube_SponsorOnlyModeStarted;
class UTclStreamEvent_YouTube_SuperChat;
class UTclStreamEvent_YouTube_SuperSticker;
class UTclStreamEvent_YouTube_TextMessage;
class UTclStreamEvent_YouTube_UserBanned;
class UTclViewer;
#ifdef TENTACLE_Tentacle_YouTube_generated_h
#error "Tentacle_YouTube.generated.h already included, missing '#pragma once' in Tentacle_YouTube.h"
#endif
#define TENTACLE_Tentacle_YouTube_generated_h

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_43_DELEGATE \
struct Tentacle_YouTube_eventOnChatEnded_Parms \
{ \
	const UTclStreamEvent_YouTube_ChatEnded* Event; \
}; \
static inline void FOnChatEnded_DelegateWrapper(const FMulticastScriptDelegate& OnChatEnded, const UTclStreamEvent_YouTube_ChatEnded* Event) \
{ \
	Tentacle_YouTube_eventOnChatEnded_Parms Parms; \
	Parms.Event=Event; \
	OnChatEnded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_44_DELEGATE \
struct Tentacle_YouTube_eventOnGiftMembershipReceived_Parms \
{ \
	const UTclStreamEvent_YouTube_GiftMembershipReceived* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnGiftMembershipReceived_DelegateWrapper(const FMulticastScriptDelegate& OnGiftMembershipReceived, const UTclStreamEvent_YouTube_GiftMembershipReceived* Event, UTclViewer* Viewer) \
{ \
	Tentacle_YouTube_eventOnGiftMembershipReceived_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnGiftMembershipReceived.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_45_DELEGATE \
struct Tentacle_YouTube_eventOnMemberMilestoneChat_Parms \
{ \
	const UTclStreamEvent_YouTube_MemberMilestoneChat* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnMemberMilestoneChat_DelegateWrapper(const FMulticastScriptDelegate& OnMemberMilestoneChat, const UTclStreamEvent_YouTube_MemberMilestoneChat* Event, UTclViewer* Viewer) \
{ \
	Tentacle_YouTube_eventOnMemberMilestoneChat_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnMemberMilestoneChat.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_46_DELEGATE \
struct Tentacle_YouTube_eventOnMembershipGifting_Parms \
{ \
	const UTclStreamEvent_YouTube_MembershipGifting* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnMembershipGifting_DelegateWrapper(const FMulticastScriptDelegate& OnMembershipGifting, const UTclStreamEvent_YouTube_MembershipGifting* Event, UTclViewer* Viewer) \
{ \
	Tentacle_YouTube_eventOnMembershipGifting_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnMembershipGifting.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_47_DELEGATE \
struct Tentacle_YouTube_eventOnMessageDeleted_Parms \
{ \
	const UTclStreamEvent_YouTube_MessageDeleted* Event; \
}; \
static inline void FOnMessageDeleted_DelegateWrapper(const FMulticastScriptDelegate& OnMessageDeleted, const UTclStreamEvent_YouTube_MessageDeleted* Event) \
{ \
	Tentacle_YouTube_eventOnMessageDeleted_Parms Parms; \
	Parms.Event=Event; \
	OnMessageDeleted.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_48_DELEGATE \
struct Tentacle_YouTube_eventOnNewSponsor_Parms \
{ \
	const UTclStreamEvent_YouTube_NewSponsor* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnNewSponsor_DelegateWrapper(const FMulticastScriptDelegate& OnNewSponsor, const UTclStreamEvent_YouTube_NewSponsor* Event, UTclViewer* Viewer) \
{ \
	Tentacle_YouTube_eventOnNewSponsor_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnNewSponsor.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_49_DELEGATE \
struct Tentacle_YouTube_eventOnSponsorOnlyModeEnded_Parms \
{ \
	const UTclStreamEvent_YouTube_SponsorOnlyModeEnded* Event; \
}; \
static inline void FOnSponsorOnlyModeEnded_DelegateWrapper(const FMulticastScriptDelegate& OnSponsorOnlyModeEnded, const UTclStreamEvent_YouTube_SponsorOnlyModeEnded* Event) \
{ \
	Tentacle_YouTube_eventOnSponsorOnlyModeEnded_Parms Parms; \
	Parms.Event=Event; \
	OnSponsorOnlyModeEnded.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_50_DELEGATE \
struct Tentacle_YouTube_eventOnSponsorOnlyModeStarted_Parms \
{ \
	const UTclStreamEvent_YouTube_SponsorOnlyModeStarted* Event; \
}; \
static inline void FOnSponsorOnlyModeStarted_DelegateWrapper(const FMulticastScriptDelegate& OnSponsorOnlyModeStarted, const UTclStreamEvent_YouTube_SponsorOnlyModeStarted* Event) \
{ \
	Tentacle_YouTube_eventOnSponsorOnlyModeStarted_Parms Parms; \
	Parms.Event=Event; \
	OnSponsorOnlyModeStarted.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_51_DELEGATE \
struct Tentacle_YouTube_eventOnSuperChat_Parms \
{ \
	const UTclStreamEvent_YouTube_SuperChat* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnSuperChat_DelegateWrapper(const FMulticastScriptDelegate& OnSuperChat, const UTclStreamEvent_YouTube_SuperChat* Event, UTclViewer* Viewer) \
{ \
	Tentacle_YouTube_eventOnSuperChat_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnSuperChat.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_52_DELEGATE \
struct Tentacle_YouTube_eventOnSuperSticker_Parms \
{ \
	const UTclStreamEvent_YouTube_SuperSticker* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnSuperSticker_DelegateWrapper(const FMulticastScriptDelegate& OnSuperSticker, const UTclStreamEvent_YouTube_SuperSticker* Event, UTclViewer* Viewer) \
{ \
	Tentacle_YouTube_eventOnSuperSticker_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnSuperSticker.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_53_DELEGATE \
struct Tentacle_YouTube_eventOnTextMessage_Parms \
{ \
	const UTclStreamEvent_YouTube_TextMessage* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnTextMessage_DelegateWrapper(const FMulticastScriptDelegate& OnTextMessage, const UTclStreamEvent_YouTube_TextMessage* Event, UTclViewer* Viewer) \
{ \
	Tentacle_YouTube_eventOnTextMessage_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnTextMessage.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_54_DELEGATE \
struct Tentacle_YouTube_eventOnUserBanned_Parms \
{ \
	const UTclStreamEvent_YouTube_UserBanned* Event; \
	UTclViewer* Viewer; \
}; \
static inline void FOnUserBanned_DelegateWrapper(const FMulticastScriptDelegate& OnUserBanned, const UTclStreamEvent_YouTube_UserBanned* Event, UTclViewer* Viewer) \
{ \
	Tentacle_YouTube_eventOnUserBanned_Parms Parms; \
	Parms.Event=Event; \
	Parms.Viewer=Viewer; \
	OnUserBanned.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSendChatMessage);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSendChatMessage);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTentacle_YouTube(); \
	friend struct Z_Construct_UClass_UTentacle_YouTube_Statics; \
public: \
	DECLARE_CLASS(UTentacle_YouTube, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTentacle_YouTube)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_INCLASS \
private: \
	static void StaticRegisterNativesUTentacle_YouTube(); \
	friend struct Z_Construct_UClass_UTentacle_YouTube_Statics; \
public: \
	DECLARE_CLASS(UTentacle_YouTube, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTentacle_YouTube)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_YouTube(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_YouTube) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_YouTube); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_YouTube); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTentacle_YouTube(UTentacle_YouTube&&); \
	NO_API UTentacle_YouTube(const UTentacle_YouTube&); \
public: \
	NO_API virtual ~UTentacle_YouTube();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_YouTube(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTentacle_YouTube(UTentacle_YouTube&&); \
	NO_API UTentacle_YouTube(const UTentacle_YouTube&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_YouTube); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_YouTube); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_YouTube) \
	NO_API virtual ~UTentacle_YouTube();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_35_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTentacle_YouTube>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
