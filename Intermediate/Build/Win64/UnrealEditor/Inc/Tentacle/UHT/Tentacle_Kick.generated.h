// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/Tentacle_Kick.h"

#ifdef TENTACLE_Tentacle_Kick_generated_h
#error "Tentacle_Kick.generated.h already included, missing '#pragma once' in Tentacle_Kick.h"
#endif
#define TENTACLE_Tentacle_Kick_generated_h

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

// ********** Begin Delegate FOnChannelFollow ******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_43_DELEGATE \
static void FOnChannelFollow_DelegateWrapper(const FMulticastScriptDelegate& OnChannelFollow, const UTclStreamEvent_Kick_ChannelFollowed* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelFollow ********************************************************

// ********** Begin Delegate FOnChannelRewardRedemptionUpdated *************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_44_DELEGATE \
static void FOnChannelRewardRedemptionUpdated_DelegateWrapper(const FMulticastScriptDelegate& OnChannelRewardRedemptionUpdated, const UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelRewardRedemptionUpdated ***************************************

// ********** Begin Delegate FOnChannelSubscriptionCreated *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_45_DELEGATE \
static void FOnChannelSubscriptionCreated_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionCreated, const UTclStreamEvent_Kick_ChannelSubscriptionNew* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelSubscriptionCreated *******************************************

// ********** Begin Delegate FOnChannelSubscriptionGifts *******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_46_DELEGATE \
static void FOnChannelSubscriptionGifts_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionGifts, const UTclStreamEvent_Kick_ChannelSubscriptionGifts* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelSubscriptionGifts *********************************************

// ********** Begin Delegate FOnChannelSubscriptionRenewal *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_47_DELEGATE \
static void FOnChannelSubscriptionRenewal_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionRenewal, const UTclStreamEvent_Kick_ChannelSubscriptionRenewal* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChannelSubscriptionRenewal *******************************************

// ********** Begin Delegate FOnChatMessage ********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_48_DELEGATE \
static void FOnChatMessage_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessage, const UTclStreamEvent_Kick_ChatMessage* Event, UTclViewer* Viewer);


// ********** End Delegate FOnChatMessage **********************************************************

// ********** Begin Delegate FOnKicksGifted ********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_49_DELEGATE \
static void FOnKicksGifted_DelegateWrapper(const FMulticastScriptDelegate& OnKicksGifted, const UTclStreamEvent_Kick_KicksGifted* Event, UTclViewer* Viewer);


// ********** End Delegate FOnKicksGifted **********************************************************

// ********** Begin Delegate FOnLivestreamMetadataUpdated ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_50_DELEGATE \
static void FOnLivestreamMetadataUpdated_DelegateWrapper(const FMulticastScriptDelegate& OnLivestreamMetadataUpdated, const UTclStreamEvent_Kick_LivestreamMetadataUpdated* Event);


// ********** End Delegate FOnLivestreamMetadataUpdated ********************************************

// ********** Begin Delegate FOnLivestreamStatusUpdated ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_51_DELEGATE \
static void FOnLivestreamStatusUpdated_DelegateWrapper(const FMulticastScriptDelegate& OnLivestreamStatusUpdated, const UTclStreamEvent_Kick_LivestreamStatusUpdated* Event);


// ********** End Delegate FOnLivestreamStatusUpdated **********************************************

// ********** Begin Delegate FOnModerationBanned ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_52_DELEGATE \
static void FOnModerationBanned_DelegateWrapper(const FMulticastScriptDelegate& OnModerationBanned, const UTclStreamEvent_Kick_ModerationBanned* Event, UTclViewer* Viewer);


// ********** End Delegate FOnModerationBanned *****************************************************

// ********** Begin Class UTentacle_Kick ***********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execPostChatMessage);


struct Z_Construct_UClass_UTentacle_Kick_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Kick_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTentacle_Kick(); \
	friend struct ::Z_Construct_UClass_UTentacle_Kick_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTentacle_Kick_NoRegister(); \
public: \
	DECLARE_CLASS2(UTentacle_Kick, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTentacle_Kick_NoRegister) \
	DECLARE_SERIALIZER(UTentacle_Kick)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_Kick(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTentacle_Kick(UTentacle_Kick&&) = delete; \
	UTentacle_Kick(const UTentacle_Kick&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_Kick); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_Kick); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_Kick) \
	NO_API virtual ~UTentacle_Kick();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_35_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_38_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTentacle_Kick;

// ********** End Class UTentacle_Kick *************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
