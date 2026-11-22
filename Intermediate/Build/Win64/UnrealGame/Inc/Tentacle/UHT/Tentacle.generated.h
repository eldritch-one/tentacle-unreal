// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/Tentacle.h"

#ifdef TENTACLE_Tentacle_generated_h
#error "Tentacle.generated.h already included, missing '#pragma once' in Tentacle.h"
#endif
#define TENTACLE_Tentacle_generated_h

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

// ********** Begin Delegate FOnViewerAdded ********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_63_DELEGATE \
static void FOnViewerAdded_DelegateWrapper(const FMulticastScriptDelegate& OnViewerAdded, const UTclViewer* Viewer);


// ********** End Delegate FOnViewerAdded **********************************************************

// ********** Begin Delegate FOnConnectionStatusChanged ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_64_DELEGATE \
static void FOnConnectionStatusChanged_DelegateWrapper(const FMulticastScriptDelegate& OnConnectionStatusChanged, ETclConnectionStatus ConnectionStatus);


// ********** End Delegate FOnConnectionStatusChanged **********************************************

// ********** Begin Delegate FOnDataStatusChanged **************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_65_DELEGATE \
static void FOnDataStatusChanged_DelegateWrapper(const FMulticastScriptDelegate& OnDataStatusChanged, FTclDataStatus const& DataStatus);


// ********** End Delegate FOnDataStatusChanged ****************************************************

// ********** Begin Delegate FOnStreamEvent ********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_70_DELEGATE \
static void FOnStreamEvent_DelegateWrapper(const FMulticastScriptDelegate& OnStreamEvent, const UTclStreamEventBase* Event, UTclViewer* Viewer);


// ********** End Delegate FOnStreamEvent **********************************************************

// ********** Begin Delegate FOnChatJoin ***********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_71_DELEGATE \
static void FOnChatJoin_DelegateWrapper(const FMulticastScriptDelegate& OnChatJoin, UTclViewer* Viewer);


// ********** End Delegate FOnChatJoin *************************************************************

// ********** Begin Delegate FOnChatCommand ********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_72_DELEGATE \
static void FOnChatCommand_DelegateWrapper(const FMulticastScriptDelegate& OnChatCommand, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer);


// ********** End Delegate FOnChatCommand **********************************************************

// ********** Begin Delegate FOnChatMessage ********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_73_DELEGATE \
static void FOnChatMessage_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessage, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer);


// ********** End Delegate FOnChatMessage **********************************************************

// ********** Begin Delegate FOnChatMessageWithEmojis **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_74_DELEGATE \
static void FOnChatMessageWithEmojis_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmojis, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer);


// ********** End Delegate FOnChatMessageWithEmojis ************************************************

// ********** Begin Delegate FOnChatMessageWithEmotes **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_75_DELEGATE \
static void FOnChatMessageWithEmotes_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmotes, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer);


// ********** End Delegate FOnChatMessageWithEmotes ************************************************

// ********** Begin Delegate FOnBan ****************************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_76_DELEGATE \
static void FOnBan_DelegateWrapper(const FMulticastScriptDelegate& OnBan, const UTclStreamEvent_Anywhere_Ban* Event, UTclViewer* Viewer);


// ********** End Delegate FOnBan ******************************************************************

// ********** Begin Delegate FOnChannelUpdate ******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_77_DELEGATE \
static void FOnChannelUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnChannelUpdate, const UTclStreamEvent_Anywhere_ChannelUpdate* Event);


// ********** End Delegate FOnChannelUpdate ********************************************************

// ********** Begin Delegate FOnDonation ***********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_78_DELEGATE \
static void FOnDonation_DelegateWrapper(const FMulticastScriptDelegate& OnDonation, const UTclStreamEvent_Anywhere_Donation* Event, UTclViewer* Viewer);


// ********** End Delegate FOnDonation *************************************************************

// ********** Begin Delegate FOnFollow *************************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_79_DELEGATE \
static void FOnFollow_DelegateWrapper(const FMulticastScriptDelegate& OnFollow, const UTclStreamEvent_Anywhere_Follow* Event, UTclViewer* Viewer);


// ********** End Delegate FOnFollow ***************************************************************

// ********** Begin Delegate FOnRedemption *********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_80_DELEGATE \
static void FOnRedemption_DelegateWrapper(const FMulticastScriptDelegate& OnRedemption, const UTclStreamEvent_Anywhere_Redemption* Event, UTclViewer* Viewer);


// ********** End Delegate FOnRedemption ***********************************************************

// ********** Begin Delegate FOnSubscription *******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_81_DELEGATE \
static void FOnSubscription_DelegateWrapper(const FMulticastScriptDelegate& OnSubscription, const UTclStreamEvent_Anywhere_Subscription* Event, UTclViewer* Viewer);


// ********** End Delegate FOnSubscription *********************************************************

// ********** Begin Delegate FOnSubscriptionGift ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_82_DELEGATE \
static void FOnSubscriptionGift_DelegateWrapper(const FMulticastScriptDelegate& OnSubscriptionGift, const UTclStreamEvent_Anywhere_SubscriptionGift* Event, UTclViewer* Viewer);


// ********** End Delegate FOnSubscriptionGift *****************************************************

// ********** Begin Delegate FOnSubscriptionRenewal ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_83_DELEGATE \
static void FOnSubscriptionRenewal_DelegateWrapper(const FMulticastScriptDelegate& OnSubscriptionRenewal, const UTclStreamEvent_Anywhere_SubscriptionRenewal* Event, UTclViewer* Viewer);


// ********** End Delegate FOnSubscriptionRenewal **************************************************

// ********** Begin Class ATentacle ****************************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_RPC_WRAPPERS_NO_PURE_DECLS \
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


struct Z_Construct_UClass_ATentacle_Statics;
TENTACLE_API UClass* Z_Construct_UClass_ATentacle_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATentacle(); \
	friend struct ::Z_Construct_UClass_ATentacle_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_ATentacle_NoRegister(); \
public: \
	DECLARE_CLASS2(ATentacle, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_ATentacle_NoRegister) \
	DECLARE_SERIALIZER(ATentacle)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ATentacle(ATentacle&&) = delete; \
	ATentacle(const ATentacle&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATentacle); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATentacle); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ATentacle) \
	NO_API virtual ~ATentacle();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_58_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_61_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ATentacle;

// ********** End Class ATentacle ******************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
