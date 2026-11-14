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
#include "UObject/ReflectedTypeAccessors.h"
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

// ********** Begin Class UTentacle_Twitch *********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_89_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSendChatMessage);


struct Z_Construct_UClass_UTentacle_Twitch_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Twitch(ETypeConstructPhase);

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_89_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UTentacle_Twitch_Statics; \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTentacle_Twitch(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UTentacle_Twitch, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTentacle_Twitch) \
	DECLARE_SERIALIZER(UTentacle_Twitch)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_89_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTentacle_Twitch(UTentacle_Twitch&&) = delete; \
	UTentacle_Twitch(const UTentacle_Twitch&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_Twitch); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_Twitch); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTentacle_Twitch) \
	NO_API virtual ~UTentacle_Twitch();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_86_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_89_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_89_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_89_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h_89_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTentacle_Twitch;

// ********** End Class UTentacle_Twitch ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Twitch_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
