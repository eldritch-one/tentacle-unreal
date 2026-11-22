// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Tests/TclTestDoubles.h"

#ifdef TENTACLE_TclTestDoubles_generated_h
#error "TclTestDoubles.generated.h already included, missing '#pragma once' in TclTestDoubles.h"
#endif
#define TENTACLE_TclTestDoubles_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTclCustomEvent;
class UTclPlatformConnection;
class UTclPlatformPermissionNeeded;
class UTclStreamEvent_Anywhere_Ban;
class UTclStreamEvent_Anywhere_ChatMessage;
class UTclStreamEvent_Anywhere_Donation;
class UTclStreamEvent_Anywhere_Follow;
class UTclStreamEvent_Anywhere_Subscription;
class UTclStreamEvent_Anywhere_SubscriptionGift;
class UTclStreamEvent_Anywhere_SubscriptionRenewal;
class UTclStreamEvent_Kick_Base;
class UTclStreamEvent_Kick_ChannelFollowed;
class UTclStreamEvent_Twitch_Base;
class UTclStreamEvent_Twitch_ChatMessage;
class UTclStreamEvent_Twitch_Follow;
class UTclStreamEvent_Twitch_Raid;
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
class UTclStreamEventBase;
class UTclTimerEvent;
class UTclViewer;
enum class ETclConnectionStatus : uint8;
enum class ETclDefinitionResult : uint8;
struct FTclDataStatus;
struct FTclSignInState;
struct FTclTwitchApiGetStreamsOutput;

// ********** Begin Class ATclTestTentacle *********************************************************
struct Z_Construct_UClass_ATclTestTentacle_Statics;
TENTACLE_API UClass* Z_Construct_UClass_ATclTestTentacle_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_78_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATclTestTentacle(); \
	friend struct ::Z_Construct_UClass_ATclTestTentacle_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_ATclTestTentacle_NoRegister(); \
public: \
	DECLARE_CLASS2(ATclTestTentacle, ATentacle, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_ATclTestTentacle_NoRegister) \
	DECLARE_SERIALIZER(ATclTestTentacle)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_78_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ATclTestTentacle(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ATclTestTentacle(ATclTestTentacle&&) = delete; \
	ATclTestTentacle(const ATclTestTentacle&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATclTestTentacle); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATclTestTentacle); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ATclTestTentacle) \
	NO_API virtual ~ATclTestTentacle();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_75_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_78_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_78_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_78_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ATclTestTentacle;

// ********** End Class ATclTestTentacle ***********************************************************

// ********** Begin Class UTclTestRecorder *********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_93_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnSignInStateChanged); \
	DECLARE_FUNCTION(execOnConnectionChanged); \
	DECLARE_FUNCTION(execOnPermissionNeeded); \
	DECLARE_FUNCTION(execSignIn_OnFailed); \
	DECLARE_FUNCTION(execSignIn_OnConnected); \
	DECLARE_FUNCTION(execSignIn_OnPrompt); \
	DECLARE_FUNCTION(execOnPlatformRequestFailed); \
	DECLARE_FUNCTION(execOnPlatformRequestSucceeded); \
	DECLARE_FUNCTION(execOnGetStreams); \
	DECLARE_FUNCTION(execOnDataStatusChanged); \
	DECLARE_FUNCTION(execOnConnectionStatusChanged); \
	DECLARE_FUNCTION(execOnDefinitionComplete); \
	DECLARE_FUNCTION(execOnIntValueCommittedFromApp); \
	DECLARE_FUNCTION(execOnIntValueChangedFromApp); \
	DECLARE_FUNCTION(execOnDefinitionsChanged); \
	DECLARE_FUNCTION(execOnCommandsChanged); \
	DECLARE_FUNCTION(execOnInitialize); \
	DECLARE_FUNCTION(execOnTimerListenerFired); \
	DECLARE_FUNCTION(execOnTimerSubscribedOther); \
	DECLARE_FUNCTION(execOnTimerSubscribed); \
	DECLARE_FUNCTION(execOnTimerFired); \
	DECLARE_FUNCTION(execOnTriggered); \
	DECLARE_FUNCTION(execOnSubscribedOther); \
	DECLARE_FUNCTION(execOnSubscribed); \
	DECLARE_FUNCTION(execOnCustomEvent); \
	DECLARE_FUNCTION(execOnViewerAdded_Viewers); \
	DECLARE_FUNCTION(execOnViewerAdded_Actor); \
	DECLARE_FUNCTION(execYouTube_OnUserBanned); \
	DECLARE_FUNCTION(execYouTube_OnTextMessage); \
	DECLARE_FUNCTION(execYouTube_OnSuperSticker); \
	DECLARE_FUNCTION(execYouTube_OnSuperChat); \
	DECLARE_FUNCTION(execYouTube_OnSponsorOnlyModeStarted); \
	DECLARE_FUNCTION(execYouTube_OnSponsorOnlyModeEnded); \
	DECLARE_FUNCTION(execYouTube_OnNewSponsor); \
	DECLARE_FUNCTION(execYouTube_OnMessageDeleted); \
	DECLARE_FUNCTION(execYouTube_OnMembershipGifting); \
	DECLARE_FUNCTION(execYouTube_OnMemberMilestoneChat); \
	DECLARE_FUNCTION(execYouTube_OnGiftMembershipReceived); \
	DECLARE_FUNCTION(execYouTube_OnChatEnded); \
	DECLARE_FUNCTION(execKick_OnChannelFollow); \
	DECLARE_FUNCTION(execTwitchExtras_OnIncomingRaidEnded); \
	DECLARE_FUNCTION(execTwitch_OnChannelRaid); \
	DECLARE_FUNCTION(execTwitch_OnChannelChatMessage); \
	DECLARE_FUNCTION(execTwitch_OnChannelFollow); \
	DECLARE_FUNCTION(execRoot_OnSubscriptionRenewal); \
	DECLARE_FUNCTION(execRoot_OnSubscriptionGift); \
	DECLARE_FUNCTION(execRoot_OnSubscription); \
	DECLARE_FUNCTION(execRoot_OnDonation); \
	DECLARE_FUNCTION(execRoot_OnBan); \
	DECLARE_FUNCTION(execRoot_OnChatCommand); \
	DECLARE_FUNCTION(execRoot_OnChatMessage); \
	DECLARE_FUNCTION(execRoot_OnChatJoin); \
	DECLARE_FUNCTION(execRoot_OnFollow); \
	DECLARE_FUNCTION(execRoot_OnStreamEvent); \
	DECLARE_FUNCTION(execOnRaidEnded_Twitch); \
	DECLARE_FUNCTION(execOnChatJoin_Anywhere); \
	DECLARE_FUNCTION(execOnChatJoin_Kick); \
	DECLARE_FUNCTION(execOnChatJoin_Twitch); \
	DECLARE_FUNCTION(execOnFollow_Anywhere); \
	DECLARE_FUNCTION(execOnChannelFollowed_Kick); \
	DECLARE_FUNCTION(execOnFollow_Twitch); \
	DECLARE_FUNCTION(execOnEvent_Kick); \
	DECLARE_FUNCTION(execOnEvent_Twitch); \
	DECLARE_FUNCTION(execOnEvent_Anywhere);


struct Z_Construct_UClass_UTclTestRecorder_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTestRecorder_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_93_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTestRecorder(); \
	friend struct ::Z_Construct_UClass_UTclTestRecorder_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTestRecorder_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTestRecorder, UObject, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTestRecorder_NoRegister) \
	DECLARE_SERIALIZER(UTclTestRecorder)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_93_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTestRecorder(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTestRecorder(UTclTestRecorder&&) = delete; \
	UTclTestRecorder(const UTclTestRecorder&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTestRecorder); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTestRecorder); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTestRecorder) \
	NO_API virtual ~UTclTestRecorder();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_90_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_93_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_93_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_93_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_93_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTestRecorder;

// ********** End Class UTclTestRecorder ***********************************************************

// ********** Begin Class UTclTestControl_Color ****************************************************
struct Z_Construct_UClass_UTclTestControl_Color_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Color_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_222_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTestControl_Color(); \
	friend struct ::Z_Construct_UClass_UTclTestControl_Color_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTestControl_Color_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTestControl_Color, UTclCustomControlComponent_Color, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTestControl_Color_NoRegister) \
	DECLARE_SERIALIZER(UTclTestControl_Color)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_222_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTestControl_Color(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTestControl_Color(UTclTestControl_Color&&) = delete; \
	UTclTestControl_Color(const UTclTestControl_Color&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTestControl_Color); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTestControl_Color); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclTestControl_Color) \
	NO_API virtual ~UTclTestControl_Color();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_219_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_222_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_222_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_222_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTestControl_Color;

// ********** End Class UTclTestControl_Color ******************************************************

// ********** Begin Class UTclTestControl_Int ******************************************************
struct Z_Construct_UClass_UTclTestControl_Int_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Int_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_233_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTestControl_Int(); \
	friend struct ::Z_Construct_UClass_UTclTestControl_Int_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTestControl_Int_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTestControl_Int, UTclCustomControlComponent_Int, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTestControl_Int_NoRegister) \
	DECLARE_SERIALIZER(UTclTestControl_Int)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_233_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTestControl_Int(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTestControl_Int(UTclTestControl_Int&&) = delete; \
	UTclTestControl_Int(const UTclTestControl_Int&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTestControl_Int); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTestControl_Int); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclTestControl_Int) \
	NO_API virtual ~UTclTestControl_Int();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_230_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_233_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_233_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_233_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTestControl_Int;

// ********** End Class UTclTestControl_Int ********************************************************

// ********** Begin Class UTclTestControl_Number ***************************************************
struct Z_Construct_UClass_UTclTestControl_Number_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Number_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_244_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTestControl_Number(); \
	friend struct ::Z_Construct_UClass_UTclTestControl_Number_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTestControl_Number_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTestControl_Number, UTclCustomControlComponent_Number, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTestControl_Number_NoRegister) \
	DECLARE_SERIALIZER(UTclTestControl_Number)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_244_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTestControl_Number(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTestControl_Number(UTclTestControl_Number&&) = delete; \
	UTclTestControl_Number(const UTclTestControl_Number&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTestControl_Number); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTestControl_Number); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclTestControl_Number) \
	NO_API virtual ~UTclTestControl_Number();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_241_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_244_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_244_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_244_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTestControl_Number;

// ********** End Class UTclTestControl_Number *****************************************************

// ********** Begin Class UTclTestControl_Select ***************************************************
struct Z_Construct_UClass_UTclTestControl_Select_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Select_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_255_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTestControl_Select(); \
	friend struct ::Z_Construct_UClass_UTclTestControl_Select_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTestControl_Select_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTestControl_Select, UTclCustomControlComponent_Select, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTestControl_Select_NoRegister) \
	DECLARE_SERIALIZER(UTclTestControl_Select)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_255_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTestControl_Select(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTestControl_Select(UTclTestControl_Select&&) = delete; \
	UTclTestControl_Select(const UTclTestControl_Select&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTestControl_Select); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTestControl_Select); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclTestControl_Select) \
	NO_API virtual ~UTclTestControl_Select();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_252_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_255_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_255_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_255_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTestControl_Select;

// ********** End Class UTclTestControl_Select *****************************************************

// ********** Begin Class UTclTestControl_Slider ***************************************************
struct Z_Construct_UClass_UTclTestControl_Slider_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Slider_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_266_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTestControl_Slider(); \
	friend struct ::Z_Construct_UClass_UTclTestControl_Slider_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTestControl_Slider_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTestControl_Slider, UTclCustomControlComponent_Slider, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTestControl_Slider_NoRegister) \
	DECLARE_SERIALIZER(UTclTestControl_Slider)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_266_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTestControl_Slider(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTestControl_Slider(UTclTestControl_Slider&&) = delete; \
	UTclTestControl_Slider(const UTclTestControl_Slider&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTestControl_Slider); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTestControl_Slider); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclTestControl_Slider) \
	NO_API virtual ~UTclTestControl_Slider();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_263_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_266_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_266_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_266_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTestControl_Slider;

// ********** End Class UTclTestControl_Slider *****************************************************

// ********** Begin Class UTclTestControl_Switch ***************************************************
struct Z_Construct_UClass_UTclTestControl_Switch_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Switch_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_277_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTestControl_Switch(); \
	friend struct ::Z_Construct_UClass_UTclTestControl_Switch_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTestControl_Switch_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTestControl_Switch, UTclCustomControlComponent_Switch, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTestControl_Switch_NoRegister) \
	DECLARE_SERIALIZER(UTclTestControl_Switch)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_277_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTestControl_Switch(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTestControl_Switch(UTclTestControl_Switch&&) = delete; \
	UTclTestControl_Switch(const UTclTestControl_Switch&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTestControl_Switch); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTestControl_Switch); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclTestControl_Switch) \
	NO_API virtual ~UTclTestControl_Switch();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_274_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_277_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_277_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_277_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTestControl_Switch;

// ********** End Class UTclTestControl_Switch *****************************************************

// ********** Begin Class UTclTestControl_Text *****************************************************
struct Z_Construct_UClass_UTclTestControl_Text_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Text_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_288_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTestControl_Text(); \
	friend struct ::Z_Construct_UClass_UTclTestControl_Text_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTestControl_Text_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTestControl_Text, UTclCustomControlComponent_Text, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTestControl_Text_NoRegister) \
	DECLARE_SERIALIZER(UTclTestControl_Text)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_288_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTestControl_Text(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTestControl_Text(UTclTestControl_Text&&) = delete; \
	UTclTestControl_Text(const UTclTestControl_Text&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTestControl_Text); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTestControl_Text); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclTestControl_Text) \
	NO_API virtual ~UTclTestControl_Text();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_285_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_288_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_288_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_288_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTestControl_Text;

// ********** End Class UTclTestControl_Text *******************************************************

// ********** Begin Class UTclTestControl_Vector2 **************************************************
struct Z_Construct_UClass_UTclTestControl_Vector2_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Vector2_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_299_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTestControl_Vector2(); \
	friend struct ::Z_Construct_UClass_UTclTestControl_Vector2_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTestControl_Vector2_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTestControl_Vector2, UTclCustomControlComponent_Vector2, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTestControl_Vector2_NoRegister) \
	DECLARE_SERIALIZER(UTclTestControl_Vector2)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_299_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTestControl_Vector2(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTestControl_Vector2(UTclTestControl_Vector2&&) = delete; \
	UTclTestControl_Vector2(const UTclTestControl_Vector2&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTestControl_Vector2); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTestControl_Vector2); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclTestControl_Vector2) \
	NO_API virtual ~UTclTestControl_Vector2();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_296_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_299_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_299_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_299_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTestControl_Vector2;

// ********** End Class UTclTestControl_Vector2 ****************************************************

// ********** Begin Class UTclTestControl_Vector3 **************************************************
struct Z_Construct_UClass_UTclTestControl_Vector3_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Vector3_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_310_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTestControl_Vector3(); \
	friend struct ::Z_Construct_UClass_UTclTestControl_Vector3_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTestControl_Vector3_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTestControl_Vector3, UTclCustomControlComponent_Vector3, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTestControl_Vector3_NoRegister) \
	DECLARE_SERIALIZER(UTclTestControl_Vector3)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_310_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTestControl_Vector3(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTestControl_Vector3(UTclTestControl_Vector3&&) = delete; \
	UTclTestControl_Vector3(const UTclTestControl_Vector3&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTestControl_Vector3); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTestControl_Vector3); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclTestControl_Vector3) \
	NO_API virtual ~UTclTestControl_Vector3();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_307_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_310_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_310_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_310_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTestControl_Vector3;

// ********** End Class UTclTestControl_Vector3 ****************************************************

// ********** Begin Class UTclTestControl_Vector4 **************************************************
struct Z_Construct_UClass_UTclTestControl_Vector4_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Vector4_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_321_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTestControl_Vector4(); \
	friend struct ::Z_Construct_UClass_UTclTestControl_Vector4_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTestControl_Vector4_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTestControl_Vector4, UTclCustomControlComponent_Vector4, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTestControl_Vector4_NoRegister) \
	DECLARE_SERIALIZER(UTclTestControl_Vector4)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_321_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTestControl_Vector4(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTestControl_Vector4(UTclTestControl_Vector4&&) = delete; \
	UTclTestControl_Vector4(const UTclTestControl_Vector4&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTestControl_Vector4); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTestControl_Vector4); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclTestControl_Vector4) \
	NO_API virtual ~UTclTestControl_Vector4();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_318_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_321_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_321_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_321_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTestControl_Vector4;

// ********** End Class UTclTestControl_Vector4 ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
