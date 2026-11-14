// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/PlatformApi/TclKickApiActions.h"

#ifdef TENTACLE_TclKickApiActions_generated_h
#error "TclKickApiActions.generated.h already included, missing '#pragma once' in TclKickApiActions.h"
#endif
#define TENTACLE_TclKickApiActions_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
class UTclKick_AcceptChannelRewardRedemptions;
class UTclKick_CreateAdBreak;
class UTclKick_CreateChannelReward;
class UTclKick_DeleteChannelReward;
class UTclKick_DeleteChatMessage;
class UTclKick_DeleteModerationBans;
class UTclKick_EnrollInAds;
class UTclKick_GetAdBreakStatus;
class UTclKick_GetCategories;
class UTclKick_GetChannelRewardRedemptions;
class UTclKick_GetChannelRewards;
class UTclKick_GetChannels;
class UTclKick_GetKicksLeaderboard;
class UTclKick_GetLivestreams;
class UTclKick_GetLivestreamsForUsers;
class UTclKick_GetLivestreamsStats;
class UTclKick_GetUsers;
class UTclKick_PatchChannels;
class UTclKick_PostModerationBans;
class UTclKick_RejectChannelRewardRedemptions;
class UTclKick_UpdateChannelReward;
struct FTclKickApiAcceptChannelRewardRedemptionsInput;
struct FTclKickApiAcceptChannelRewardRedemptionsOutput;
struct FTclKickApiCreateAdBreakInput;
struct FTclKickApiCreateAdBreakOutput;
struct FTclKickApiCreateChannelRewardInput;
struct FTclKickApiCreateChannelRewardOutput;
struct FTclKickApiDeleteChannelRewardInput;
struct FTclKickApiDeleteChatMessageInput;
struct FTclKickApiDeleteModerationBansInput;
struct FTclKickApiDeleteModerationBansOutput;
struct FTclKickApiEnrollInAdsOutput;
struct FTclKickApiGetAdBreakStatusOutput;
struct FTclKickApiGetCategoriesInput;
struct FTclKickApiGetCategoriesOutput;
struct FTclKickApiGetChannelRewardRedemptionsInput;
struct FTclKickApiGetChannelRewardRedemptionsOutput;
struct FTclKickApiGetChannelRewardsOutput;
struct FTclKickApiGetChannelsInput;
struct FTclKickApiGetChannelsOutput;
struct FTclKickApiGetKicksLeaderboardInput;
struct FTclKickApiGetKicksLeaderboardOutput;
struct FTclKickApiGetLivestreamsForUsersInput;
struct FTclKickApiGetLivestreamsForUsersOutput;
struct FTclKickApiGetLivestreamsInput;
struct FTclKickApiGetLivestreamsOutput;
struct FTclKickApiGetLivestreamsStatsOutput;
struct FTclKickApiGetUsersInput;
struct FTclKickApiGetUsersOutput;
struct FTclKickApiPatchChannelsInput;
struct FTclKickApiPostModerationBansInput;
struct FTclKickApiPostModerationBansOutput;
struct FTclKickApiRejectChannelRewardRedemptionsInput;
struct FTclKickApiRejectChannelRewardRedemptionsOutput;
struct FTclKickApiUpdateChannelRewardInput;
struct FTclKickApiUpdateChannelRewardOutput;

// ********** Begin Delegate FTclKickCreateAdBreakSucceeded ****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_15_DELEGATE \
TENTACLE_API void FTclKickCreateAdBreakSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickCreateAdBreakSucceeded, FTclKickApiCreateAdBreakOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickCreateAdBreakSucceeded ******************************************

// ********** Begin Delegate FTclKickGetAdBreakStatusSucceeded *************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_18_DELEGATE \
TENTACLE_API void FTclKickGetAdBreakStatusSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetAdBreakStatusSucceeded, FTclKickApiGetAdBreakStatusOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickGetAdBreakStatusSucceeded ***************************************

// ********** Begin Delegate FTclKickEnrollInAdsSucceeded ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_21_DELEGATE \
TENTACLE_API void FTclKickEnrollInAdsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickEnrollInAdsSucceeded, FTclKickApiEnrollInAdsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickEnrollInAdsSucceeded ********************************************

// ********** Begin Delegate FTclKickGetCategoriesSucceeded ****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_24_DELEGATE \
TENTACLE_API void FTclKickGetCategoriesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetCategoriesSucceeded, FTclKickApiGetCategoriesOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickGetCategoriesSucceeded ******************************************

// ********** Begin Delegate FTclKickGetChannelRewardsSucceeded ************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_27_DELEGATE \
TENTACLE_API void FTclKickGetChannelRewardsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetChannelRewardsSucceeded, FTclKickApiGetChannelRewardsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickGetChannelRewardsSucceeded **************************************

// ********** Begin Delegate FTclKickCreateChannelRewardSucceeded **********************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_30_DELEGATE \
TENTACLE_API void FTclKickCreateChannelRewardSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickCreateChannelRewardSucceeded, FTclKickApiCreateChannelRewardOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickCreateChannelRewardSucceeded ************************************

// ********** Begin Delegate FTclKickUpdateChannelRewardSucceeded **********************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_33_DELEGATE \
TENTACLE_API void FTclKickUpdateChannelRewardSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickUpdateChannelRewardSucceeded, FTclKickApiUpdateChannelRewardOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickUpdateChannelRewardSucceeded ************************************

// ********** Begin Delegate FTclKickGetChannelRewardRedemptionsSucceeded **************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_36_DELEGATE \
TENTACLE_API void FTclKickGetChannelRewardRedemptionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetChannelRewardRedemptionsSucceeded, FTclKickApiGetChannelRewardRedemptionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickGetChannelRewardRedemptionsSucceeded ****************************

// ********** Begin Delegate FTclKickAcceptChannelRewardRedemptionsSucceeded ***********************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_39_DELEGATE \
TENTACLE_API void FTclKickAcceptChannelRewardRedemptionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickAcceptChannelRewardRedemptionsSucceeded, FTclKickApiAcceptChannelRewardRedemptionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickAcceptChannelRewardRedemptionsSucceeded *************************

// ********** Begin Delegate FTclKickRejectChannelRewardRedemptionsSucceeded ***********************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_42_DELEGATE \
TENTACLE_API void FTclKickRejectChannelRewardRedemptionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickRejectChannelRewardRedemptionsSucceeded, FTclKickApiRejectChannelRewardRedemptionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickRejectChannelRewardRedemptionsSucceeded *************************

// ********** Begin Delegate FTclKickGetChannelsSucceeded ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_45_DELEGATE \
TENTACLE_API void FTclKickGetChannelsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetChannelsSucceeded, FTclKickApiGetChannelsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickGetChannelsSucceeded ********************************************

// ********** Begin Delegate FTclKickGetKicksLeaderboardSucceeded **********************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_48_DELEGATE \
TENTACLE_API void FTclKickGetKicksLeaderboardSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetKicksLeaderboardSucceeded, FTclKickApiGetKicksLeaderboardOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickGetKicksLeaderboardSucceeded ************************************

// ********** Begin Delegate FTclKickGetLivestreamsSucceeded ***************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_51_DELEGATE \
TENTACLE_API void FTclKickGetLivestreamsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetLivestreamsSucceeded, FTclKickApiGetLivestreamsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickGetLivestreamsSucceeded *****************************************

// ********** Begin Delegate FTclKickGetLivestreamsForUsersSucceeded *******************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_54_DELEGATE \
TENTACLE_API void FTclKickGetLivestreamsForUsersSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetLivestreamsForUsersSucceeded, FTclKickApiGetLivestreamsForUsersOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickGetLivestreamsForUsersSucceeded *********************************

// ********** Begin Delegate FTclKickGetLivestreamsStatsSucceeded **********************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_57_DELEGATE \
TENTACLE_API void FTclKickGetLivestreamsStatsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetLivestreamsStatsSucceeded, FTclKickApiGetLivestreamsStatsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickGetLivestreamsStatsSucceeded ************************************

// ********** Begin Delegate FTclKickPostModerationBansSucceeded ***********************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_60_DELEGATE \
TENTACLE_API void FTclKickPostModerationBansSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickPostModerationBansSucceeded, FTclKickApiPostModerationBansOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickPostModerationBansSucceeded *************************************

// ********** Begin Delegate FTclKickDeleteModerationBansSucceeded *********************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_63_DELEGATE \
TENTACLE_API void FTclKickDeleteModerationBansSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickDeleteModerationBansSucceeded, FTclKickApiDeleteModerationBansOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickDeleteModerationBansSucceeded ***********************************

// ********** Begin Delegate FTclKickGetUsersSucceeded *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_66_DELEGATE \
TENTACLE_API void FTclKickGetUsersSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetUsersSucceeded, FTclKickApiGetUsersOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclKickGetUsersSucceeded ***********************************************

// ********** Begin Class UTclKick_CreateAdBreak ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCreateAdBreak);


struct Z_Construct_UClass_UTclKick_CreateAdBreak_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_CreateAdBreak_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_CreateAdBreak(); \
	friend struct ::Z_Construct_UClass_UTclKick_CreateAdBreak_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_CreateAdBreak_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_CreateAdBreak, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_CreateAdBreak_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_CreateAdBreak)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_CreateAdBreak(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_CreateAdBreak(UTclKick_CreateAdBreak&&) = delete; \
	UTclKick_CreateAdBreak(const UTclKick_CreateAdBreak&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_CreateAdBreak); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_CreateAdBreak); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_CreateAdBreak) \
	NO_API virtual ~UTclKick_CreateAdBreak();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_69_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_CreateAdBreak;

// ********** End Class UTclKick_CreateAdBreak *****************************************************

// ********** Begin Class UTclKick_GetAdBreakStatus ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetAdBreakStatus);


struct Z_Construct_UClass_UTclKick_GetAdBreakStatus_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_GetAdBreakStatus_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetAdBreakStatus(); \
	friend struct ::Z_Construct_UClass_UTclKick_GetAdBreakStatus_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_GetAdBreakStatus_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_GetAdBreakStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_GetAdBreakStatus_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_GetAdBreakStatus)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetAdBreakStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_GetAdBreakStatus(UTclKick_GetAdBreakStatus&&) = delete; \
	UTclKick_GetAdBreakStatus(const UTclKick_GetAdBreakStatus&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetAdBreakStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetAdBreakStatus); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetAdBreakStatus) \
	NO_API virtual ~UTclKick_GetAdBreakStatus();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_97_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_GetAdBreakStatus;

// ********** End Class UTclKick_GetAdBreakStatus **************************************************

// ********** Begin Class UTclKick_EnrollInAds *****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execEnrollInAds);


struct Z_Construct_UClass_UTclKick_EnrollInAds_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_EnrollInAds_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_EnrollInAds(); \
	friend struct ::Z_Construct_UClass_UTclKick_EnrollInAds_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_EnrollInAds_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_EnrollInAds, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_EnrollInAds_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_EnrollInAds)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_EnrollInAds(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_EnrollInAds(UTclKick_EnrollInAds&&) = delete; \
	UTclKick_EnrollInAds(const UTclKick_EnrollInAds&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_EnrollInAds); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_EnrollInAds); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_EnrollInAds) \
	NO_API virtual ~UTclKick_EnrollInAds();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_124_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_EnrollInAds;

// ********** End Class UTclKick_EnrollInAds *******************************************************

// ********** Begin Class UTclKick_GetCategories ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetCategories);


struct Z_Construct_UClass_UTclKick_GetCategories_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_GetCategories_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetCategories(); \
	friend struct ::Z_Construct_UClass_UTclKick_GetCategories_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_GetCategories_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_GetCategories, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_GetCategories_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_GetCategories)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetCategories(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_GetCategories(UTclKick_GetCategories&&) = delete; \
	UTclKick_GetCategories(const UTclKick_GetCategories&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetCategories); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetCategories); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetCategories) \
	NO_API virtual ~UTclKick_GetCategories();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_151_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_GetCategories;

// ********** End Class UTclKick_GetCategories *****************************************************

// ********** Begin Class UTclKick_GetChannelRewards ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetChannelRewards);


struct Z_Construct_UClass_UTclKick_GetChannelRewards_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_GetChannelRewards_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetChannelRewards(); \
	friend struct ::Z_Construct_UClass_UTclKick_GetChannelRewards_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_GetChannelRewards_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_GetChannelRewards, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_GetChannelRewards_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_GetChannelRewards)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetChannelRewards(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_GetChannelRewards(UTclKick_GetChannelRewards&&) = delete; \
	UTclKick_GetChannelRewards(const UTclKick_GetChannelRewards&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetChannelRewards); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetChannelRewards); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetChannelRewards) \
	NO_API virtual ~UTclKick_GetChannelRewards();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_177_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_GetChannelRewards;

// ********** End Class UTclKick_GetChannelRewards *************************************************

// ********** Begin Class UTclKick_CreateChannelReward *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCreateChannelReward);


struct Z_Construct_UClass_UTclKick_CreateChannelReward_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_CreateChannelReward_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_CreateChannelReward(); \
	friend struct ::Z_Construct_UClass_UTclKick_CreateChannelReward_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_CreateChannelReward_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_CreateChannelReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_CreateChannelReward_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_CreateChannelReward)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_CreateChannelReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_CreateChannelReward(UTclKick_CreateChannelReward&&) = delete; \
	UTclKick_CreateChannelReward(const UTclKick_CreateChannelReward&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_CreateChannelReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_CreateChannelReward); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_CreateChannelReward) \
	NO_API virtual ~UTclKick_CreateChannelReward();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_204_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_CreateChannelReward;

// ********** End Class UTclKick_CreateChannelReward ***********************************************

// ********** Begin Class UTclKick_UpdateChannelReward *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateChannelReward);


struct Z_Construct_UClass_UTclKick_UpdateChannelReward_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_UpdateChannelReward_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_UpdateChannelReward(); \
	friend struct ::Z_Construct_UClass_UTclKick_UpdateChannelReward_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_UpdateChannelReward_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_UpdateChannelReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_UpdateChannelReward_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_UpdateChannelReward)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_UpdateChannelReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_UpdateChannelReward(UTclKick_UpdateChannelReward&&) = delete; \
	UTclKick_UpdateChannelReward(const UTclKick_UpdateChannelReward&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_UpdateChannelReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_UpdateChannelReward); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_UpdateChannelReward) \
	NO_API virtual ~UTclKick_UpdateChannelReward();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_232_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_UpdateChannelReward;

// ********** End Class UTclKick_UpdateChannelReward ***********************************************

// ********** Begin Class UTclKick_DeleteChannelReward *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDeleteChannelReward);


struct Z_Construct_UClass_UTclKick_DeleteChannelReward_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_DeleteChannelReward_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_DeleteChannelReward(); \
	friend struct ::Z_Construct_UClass_UTclKick_DeleteChannelReward_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_DeleteChannelReward_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_DeleteChannelReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_DeleteChannelReward_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_DeleteChannelReward)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_DeleteChannelReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_DeleteChannelReward(UTclKick_DeleteChannelReward&&) = delete; \
	UTclKick_DeleteChannelReward(const UTclKick_DeleteChannelReward&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_DeleteChannelReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_DeleteChannelReward); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_DeleteChannelReward) \
	NO_API virtual ~UTclKick_DeleteChannelReward();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_260_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_DeleteChannelReward;

// ********** End Class UTclKick_DeleteChannelReward ***********************************************

// ********** Begin Class UTclKick_GetChannelRewardRedemptions *************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetChannelRewardRedemptions);


struct Z_Construct_UClass_UTclKick_GetChannelRewardRedemptions_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_GetChannelRewardRedemptions_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetChannelRewardRedemptions(); \
	friend struct ::Z_Construct_UClass_UTclKick_GetChannelRewardRedemptions_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_GetChannelRewardRedemptions_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_GetChannelRewardRedemptions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_GetChannelRewardRedemptions_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_GetChannelRewardRedemptions)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetChannelRewardRedemptions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_GetChannelRewardRedemptions(UTclKick_GetChannelRewardRedemptions&&) = delete; \
	UTclKick_GetChannelRewardRedemptions(const UTclKick_GetChannelRewardRedemptions&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetChannelRewardRedemptions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetChannelRewardRedemptions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetChannelRewardRedemptions) \
	NO_API virtual ~UTclKick_GetChannelRewardRedemptions();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_288_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_GetChannelRewardRedemptions;

// ********** End Class UTclKick_GetChannelRewardRedemptions ***************************************

// ********** Begin Class UTclKick_AcceptChannelRewardRedemptions **********************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execAcceptChannelRewardRedemptions);


struct Z_Construct_UClass_UTclKick_AcceptChannelRewardRedemptions_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_AcceptChannelRewardRedemptions_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_AcceptChannelRewardRedemptions(); \
	friend struct ::Z_Construct_UClass_UTclKick_AcceptChannelRewardRedemptions_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_AcceptChannelRewardRedemptions_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_AcceptChannelRewardRedemptions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_AcceptChannelRewardRedemptions_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_AcceptChannelRewardRedemptions)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_AcceptChannelRewardRedemptions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_AcceptChannelRewardRedemptions(UTclKick_AcceptChannelRewardRedemptions&&) = delete; \
	UTclKick_AcceptChannelRewardRedemptions(const UTclKick_AcceptChannelRewardRedemptions&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_AcceptChannelRewardRedemptions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_AcceptChannelRewardRedemptions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_AcceptChannelRewardRedemptions) \
	NO_API virtual ~UTclKick_AcceptChannelRewardRedemptions();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_316_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_AcceptChannelRewardRedemptions;

// ********** End Class UTclKick_AcceptChannelRewardRedemptions ************************************

// ********** Begin Class UTclKick_RejectChannelRewardRedemptions **********************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execRejectChannelRewardRedemptions);


struct Z_Construct_UClass_UTclKick_RejectChannelRewardRedemptions_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_RejectChannelRewardRedemptions_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_RejectChannelRewardRedemptions(); \
	friend struct ::Z_Construct_UClass_UTclKick_RejectChannelRewardRedemptions_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_RejectChannelRewardRedemptions_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_RejectChannelRewardRedemptions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_RejectChannelRewardRedemptions_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_RejectChannelRewardRedemptions)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_RejectChannelRewardRedemptions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_RejectChannelRewardRedemptions(UTclKick_RejectChannelRewardRedemptions&&) = delete; \
	UTclKick_RejectChannelRewardRedemptions(const UTclKick_RejectChannelRewardRedemptions&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_RejectChannelRewardRedemptions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_RejectChannelRewardRedemptions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_RejectChannelRewardRedemptions) \
	NO_API virtual ~UTclKick_RejectChannelRewardRedemptions();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_344_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_RejectChannelRewardRedemptions;

// ********** End Class UTclKick_RejectChannelRewardRedemptions ************************************

// ********** Begin Class UTclKick_GetChannels *****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetChannels);


struct Z_Construct_UClass_UTclKick_GetChannels_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_GetChannels_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetChannels(); \
	friend struct ::Z_Construct_UClass_UTclKick_GetChannels_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_GetChannels_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_GetChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_GetChannels_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_GetChannels)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_GetChannels(UTclKick_GetChannels&&) = delete; \
	UTclKick_GetChannels(const UTclKick_GetChannels&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetChannels); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetChannels) \
	NO_API virtual ~UTclKick_GetChannels();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_372_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_GetChannels;

// ********** End Class UTclKick_GetChannels *******************************************************

// ********** Begin Class UTclKick_PatchChannels ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execPatchChannels);


struct Z_Construct_UClass_UTclKick_PatchChannels_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_PatchChannels_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_PatchChannels(); \
	friend struct ::Z_Construct_UClass_UTclKick_PatchChannels_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_PatchChannels_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_PatchChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_PatchChannels_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_PatchChannels)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_PatchChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_PatchChannels(UTclKick_PatchChannels&&) = delete; \
	UTclKick_PatchChannels(const UTclKick_PatchChannels&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_PatchChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_PatchChannels); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_PatchChannels) \
	NO_API virtual ~UTclKick_PatchChannels();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_398_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_PatchChannels;

// ********** End Class UTclKick_PatchChannels *****************************************************

// ********** Begin Class UTclKick_DeleteChatMessage ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDeleteChatMessage);


struct Z_Construct_UClass_UTclKick_DeleteChatMessage_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_DeleteChatMessage_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_DeleteChatMessage(); \
	friend struct ::Z_Construct_UClass_UTclKick_DeleteChatMessage_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_DeleteChatMessage_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_DeleteChatMessage, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_DeleteChatMessage_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_DeleteChatMessage)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_DeleteChatMessage(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_DeleteChatMessage(UTclKick_DeleteChatMessage&&) = delete; \
	UTclKick_DeleteChatMessage(const UTclKick_DeleteChatMessage&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_DeleteChatMessage); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_DeleteChatMessage); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_DeleteChatMessage) \
	NO_API virtual ~UTclKick_DeleteChatMessage();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_426_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_DeleteChatMessage;

// ********** End Class UTclKick_DeleteChatMessage *************************************************

// ********** Begin Class UTclKick_GetKicksLeaderboard *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetKicksLeaderboard);


struct Z_Construct_UClass_UTclKick_GetKicksLeaderboard_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_GetKicksLeaderboard_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetKicksLeaderboard(); \
	friend struct ::Z_Construct_UClass_UTclKick_GetKicksLeaderboard_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_GetKicksLeaderboard_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_GetKicksLeaderboard, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_GetKicksLeaderboard_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_GetKicksLeaderboard)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetKicksLeaderboard(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_GetKicksLeaderboard(UTclKick_GetKicksLeaderboard&&) = delete; \
	UTclKick_GetKicksLeaderboard(const UTclKick_GetKicksLeaderboard&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetKicksLeaderboard); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetKicksLeaderboard); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetKicksLeaderboard) \
	NO_API virtual ~UTclKick_GetKicksLeaderboard();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_454_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_GetKicksLeaderboard;

// ********** End Class UTclKick_GetKicksLeaderboard ***********************************************

// ********** Begin Class UTclKick_GetLivestreams **************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetLivestreams);


struct Z_Construct_UClass_UTclKick_GetLivestreams_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_GetLivestreams_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetLivestreams(); \
	friend struct ::Z_Construct_UClass_UTclKick_GetLivestreams_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_GetLivestreams_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_GetLivestreams, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_GetLivestreams_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_GetLivestreams)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetLivestreams(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_GetLivestreams(UTclKick_GetLivestreams&&) = delete; \
	UTclKick_GetLivestreams(const UTclKick_GetLivestreams&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetLivestreams); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetLivestreams); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetLivestreams) \
	NO_API virtual ~UTclKick_GetLivestreams();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_482_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_GetLivestreams;

// ********** End Class UTclKick_GetLivestreams ****************************************************

// ********** Begin Class UTclKick_GetLivestreamsForUsers ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetLivestreamsForUsers);


struct Z_Construct_UClass_UTclKick_GetLivestreamsForUsers_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_GetLivestreamsForUsers_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetLivestreamsForUsers(); \
	friend struct ::Z_Construct_UClass_UTclKick_GetLivestreamsForUsers_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_GetLivestreamsForUsers_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_GetLivestreamsForUsers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_GetLivestreamsForUsers_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_GetLivestreamsForUsers)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetLivestreamsForUsers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_GetLivestreamsForUsers(UTclKick_GetLivestreamsForUsers&&) = delete; \
	UTclKick_GetLivestreamsForUsers(const UTclKick_GetLivestreamsForUsers&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetLivestreamsForUsers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetLivestreamsForUsers); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetLivestreamsForUsers) \
	NO_API virtual ~UTclKick_GetLivestreamsForUsers();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_508_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_GetLivestreamsForUsers;

// ********** End Class UTclKick_GetLivestreamsForUsers ********************************************

// ********** Begin Class UTclKick_GetLivestreamsStats *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetLivestreamsStats);


struct Z_Construct_UClass_UTclKick_GetLivestreamsStats_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_GetLivestreamsStats_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetLivestreamsStats(); \
	friend struct ::Z_Construct_UClass_UTclKick_GetLivestreamsStats_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_GetLivestreamsStats_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_GetLivestreamsStats, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_GetLivestreamsStats_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_GetLivestreamsStats)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetLivestreamsStats(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_GetLivestreamsStats(UTclKick_GetLivestreamsStats&&) = delete; \
	UTclKick_GetLivestreamsStats(const UTclKick_GetLivestreamsStats&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetLivestreamsStats); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetLivestreamsStats); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetLivestreamsStats) \
	NO_API virtual ~UTclKick_GetLivestreamsStats();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_534_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_GetLivestreamsStats;

// ********** End Class UTclKick_GetLivestreamsStats ***********************************************

// ********** Begin Class UTclKick_PostModerationBans **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execPostModerationBans);


struct Z_Construct_UClass_UTclKick_PostModerationBans_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_PostModerationBans_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_PostModerationBans(); \
	friend struct ::Z_Construct_UClass_UTclKick_PostModerationBans_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_PostModerationBans_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_PostModerationBans, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_PostModerationBans_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_PostModerationBans)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_PostModerationBans(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_PostModerationBans(UTclKick_PostModerationBans&&) = delete; \
	UTclKick_PostModerationBans(const UTclKick_PostModerationBans&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_PostModerationBans); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_PostModerationBans); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_PostModerationBans) \
	NO_API virtual ~UTclKick_PostModerationBans();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_559_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_PostModerationBans;

// ********** End Class UTclKick_PostModerationBans ************************************************

// ********** Begin Class UTclKick_DeleteModerationBans ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDeleteModerationBans);


struct Z_Construct_UClass_UTclKick_DeleteModerationBans_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_DeleteModerationBans_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_DeleteModerationBans(); \
	friend struct ::Z_Construct_UClass_UTclKick_DeleteModerationBans_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_DeleteModerationBans_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_DeleteModerationBans, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_DeleteModerationBans_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_DeleteModerationBans)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_DeleteModerationBans(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_DeleteModerationBans(UTclKick_DeleteModerationBans&&) = delete; \
	UTclKick_DeleteModerationBans(const UTclKick_DeleteModerationBans&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_DeleteModerationBans); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_DeleteModerationBans); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_DeleteModerationBans) \
	NO_API virtual ~UTclKick_DeleteModerationBans();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_587_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_DeleteModerationBans;

// ********** End Class UTclKick_DeleteModerationBans **********************************************

// ********** Begin Class UTclKick_GetUsers ********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetUsers);


struct Z_Construct_UClass_UTclKick_GetUsers_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclKick_GetUsers_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetUsers(); \
	friend struct ::Z_Construct_UClass_UTclKick_GetUsers_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclKick_GetUsers_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclKick_GetUsers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclKick_GetUsers_NoRegister) \
	DECLARE_SERIALIZER(UTclKick_GetUsers)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetUsers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclKick_GetUsers(UTclKick_GetUsers&&) = delete; \
	UTclKick_GetUsers(const UTclKick_GetUsers&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetUsers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetUsers); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetUsers) \
	NO_API virtual ~UTclKick_GetUsers();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_615_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclKick_GetUsers;

// ********** End Class UTclKick_GetUsers **********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
