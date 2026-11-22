// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/Tentacle_YouTube.h"

#ifdef TENTACLE_Tentacle_YouTube_generated_h
#error "Tentacle_YouTube.generated.h already included, missing '#pragma once' in Tentacle_YouTube.h"
#endif
#define TENTACLE_Tentacle_YouTube_generated_h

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

// ********** Begin Delegate FOnChatEnded **********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_43_DELEGATE \
static void FOnChatEnded_DelegateWrapper(const FMulticastScriptDelegate& OnChatEnded, const UTclStreamEvent_YouTube_ChatEnded* Event);


// ********** End Delegate FOnChatEnded ************************************************************

// ********** Begin Delegate FOnGiftMembershipReceived *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_44_DELEGATE \
static void FOnGiftMembershipReceived_DelegateWrapper(const FMulticastScriptDelegate& OnGiftMembershipReceived, const UTclStreamEvent_YouTube_GiftMembershipReceived* Event, UTclViewer* Viewer);


// ********** End Delegate FOnGiftMembershipReceived ***********************************************

// ********** Begin Delegate FOnMemberMilestoneChat ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_45_DELEGATE \
static void FOnMemberMilestoneChat_DelegateWrapper(const FMulticastScriptDelegate& OnMemberMilestoneChat, const UTclStreamEvent_YouTube_MemberMilestoneChat* Event, UTclViewer* Viewer);


// ********** End Delegate FOnMemberMilestoneChat **************************************************

// ********** Begin Delegate FOnMembershipGifting **************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_46_DELEGATE \
static void FOnMembershipGifting_DelegateWrapper(const FMulticastScriptDelegate& OnMembershipGifting, const UTclStreamEvent_YouTube_MembershipGifting* Event, UTclViewer* Viewer);


// ********** End Delegate FOnMembershipGifting ****************************************************

// ********** Begin Delegate FOnMessageDeleted *****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_47_DELEGATE \
static void FOnMessageDeleted_DelegateWrapper(const FMulticastScriptDelegate& OnMessageDeleted, const UTclStreamEvent_YouTube_MessageDeleted* Event);


// ********** End Delegate FOnMessageDeleted *******************************************************

// ********** Begin Delegate FOnNewSponsor *********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_48_DELEGATE \
static void FOnNewSponsor_DelegateWrapper(const FMulticastScriptDelegate& OnNewSponsor, const UTclStreamEvent_YouTube_NewSponsor* Event, UTclViewer* Viewer);


// ********** End Delegate FOnNewSponsor ***********************************************************

// ********** Begin Delegate FOnSponsorOnlyModeEnded ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_49_DELEGATE \
static void FOnSponsorOnlyModeEnded_DelegateWrapper(const FMulticastScriptDelegate& OnSponsorOnlyModeEnded, const UTclStreamEvent_YouTube_SponsorOnlyModeEnded* Event);


// ********** End Delegate FOnSponsorOnlyModeEnded *************************************************

// ********** Begin Delegate FOnSponsorOnlyModeStarted *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_50_DELEGATE \
static void FOnSponsorOnlyModeStarted_DelegateWrapper(const FMulticastScriptDelegate& OnSponsorOnlyModeStarted, const UTclStreamEvent_YouTube_SponsorOnlyModeStarted* Event);


// ********** End Delegate FOnSponsorOnlyModeStarted ***********************************************

// ********** Begin Delegate FOnSuperChat **********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_51_DELEGATE \
static void FOnSuperChat_DelegateWrapper(const FMulticastScriptDelegate& OnSuperChat, const UTclStreamEvent_YouTube_SuperChat* Event, UTclViewer* Viewer);


// ********** End Delegate FOnSuperChat ************************************************************

// ********** Begin Delegate FOnSuperSticker *******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_52_DELEGATE \
static void FOnSuperSticker_DelegateWrapper(const FMulticastScriptDelegate& OnSuperSticker, const UTclStreamEvent_YouTube_SuperSticker* Event, UTclViewer* Viewer);


// ********** End Delegate FOnSuperSticker *********************************************************

// ********** Begin Delegate FOnTextMessage ********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_53_DELEGATE \
static void FOnTextMessage_DelegateWrapper(const FMulticastScriptDelegate& OnTextMessage, const UTclStreamEvent_YouTube_TextMessage* Event, UTclViewer* Viewer);


// ********** End Delegate FOnTextMessage **********************************************************

// ********** Begin Delegate FOnUserBanned *********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_54_DELEGATE \
static void FOnUserBanned_DelegateWrapper(const FMulticastScriptDelegate& OnUserBanned, const UTclStreamEvent_YouTube_UserBanned* Event, UTclViewer* Viewer);


// ********** End Delegate FOnUserBanned ***********************************************************

// ********** Begin Class UTentacle_YouTube ********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSendChatMessage);


struct Z_Construct_UClass_UTentacle_YouTube_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_YouTube_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTentacle_YouTube(); \
	friend struct ::Z_Construct_UClass_UTentacle_YouTube_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTentacle_YouTube_NoRegister(); \
public: \
	DECLARE_CLASS2(UTentacle_YouTube, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTentacle_YouTube_NoRegister) \
	DECLARE_SERIALIZER(UTentacle_YouTube)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_YouTube(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTentacle_YouTube(UTentacle_YouTube&&) = delete; \
	UTentacle_YouTube(const UTentacle_YouTube&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_YouTube); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_YouTube); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_YouTube) \
	NO_API virtual ~UTentacle_YouTube();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_35_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_38_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTentacle_YouTube;

// ********** End Class UTentacle_YouTube **********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
