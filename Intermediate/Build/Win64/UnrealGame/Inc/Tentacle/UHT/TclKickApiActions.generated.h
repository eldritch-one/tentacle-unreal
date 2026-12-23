// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Sdk/PlatformApi/TclKickApiActions.h"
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
#ifdef TENTACLE_TclKickApiActions_generated_h
#error "TclKickApiActions.generated.h already included, missing '#pragma once' in TclKickApiActions.h"
#endif
#define TENTACLE_TclKickApiActions_generated_h

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_15_DELEGATE \
TENTACLE_API void FTclKickCreateAdBreakSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickCreateAdBreakSucceeded, FTclKickApiCreateAdBreakOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_18_DELEGATE \
TENTACLE_API void FTclKickGetAdBreakStatusSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetAdBreakStatusSucceeded, FTclKickApiGetAdBreakStatusOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_21_DELEGATE \
TENTACLE_API void FTclKickEnrollInAdsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickEnrollInAdsSucceeded, FTclKickApiEnrollInAdsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_24_DELEGATE \
TENTACLE_API void FTclKickGetCategoriesSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetCategoriesSucceeded, FTclKickApiGetCategoriesOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_27_DELEGATE \
TENTACLE_API void FTclKickGetChannelRewardsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetChannelRewardsSucceeded, FTclKickApiGetChannelRewardsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_30_DELEGATE \
TENTACLE_API void FTclKickCreateChannelRewardSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickCreateChannelRewardSucceeded, FTclKickApiCreateChannelRewardOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_33_DELEGATE \
TENTACLE_API void FTclKickUpdateChannelRewardSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickUpdateChannelRewardSucceeded, FTclKickApiUpdateChannelRewardOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_36_DELEGATE \
TENTACLE_API void FTclKickGetChannelRewardRedemptionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetChannelRewardRedemptionsSucceeded, FTclKickApiGetChannelRewardRedemptionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_39_DELEGATE \
TENTACLE_API void FTclKickAcceptChannelRewardRedemptionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickAcceptChannelRewardRedemptionsSucceeded, FTclKickApiAcceptChannelRewardRedemptionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_42_DELEGATE \
TENTACLE_API void FTclKickRejectChannelRewardRedemptionsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickRejectChannelRewardRedemptionsSucceeded, FTclKickApiRejectChannelRewardRedemptionsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_45_DELEGATE \
TENTACLE_API void FTclKickGetChannelsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetChannelsSucceeded, FTclKickApiGetChannelsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_48_DELEGATE \
TENTACLE_API void FTclKickGetKicksLeaderboardSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetKicksLeaderboardSucceeded, FTclKickApiGetKicksLeaderboardOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_51_DELEGATE \
TENTACLE_API void FTclKickGetLivestreamsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetLivestreamsSucceeded, FTclKickApiGetLivestreamsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_54_DELEGATE \
TENTACLE_API void FTclKickGetLivestreamsForUsersSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetLivestreamsForUsersSucceeded, FTclKickApiGetLivestreamsForUsersOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_57_DELEGATE \
TENTACLE_API void FTclKickGetLivestreamsStatsSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetLivestreamsStatsSucceeded, FTclKickApiGetLivestreamsStatsOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_60_DELEGATE \
TENTACLE_API void FTclKickPostModerationBansSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickPostModerationBansSucceeded, FTclKickApiPostModerationBansOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_63_DELEGATE \
TENTACLE_API void FTclKickDeleteModerationBansSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickDeleteModerationBansSucceeded, FTclKickApiDeleteModerationBansOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_66_DELEGATE \
TENTACLE_API void FTclKickGetUsersSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclKickGetUsersSucceeded, FTclKickApiGetUsersOutput const& Response, int32 StatusCode, const FString& ErrorMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCreateAdBreak);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCreateAdBreak);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_CreateAdBreak(); \
	friend struct Z_Construct_UClass_UTclKick_CreateAdBreak_Statics; \
public: \
	DECLARE_CLASS(UTclKick_CreateAdBreak, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_CreateAdBreak)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_CreateAdBreak(); \
	friend struct Z_Construct_UClass_UTclKick_CreateAdBreak_Statics; \
public: \
	DECLARE_CLASS(UTclKick_CreateAdBreak, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_CreateAdBreak)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_CreateAdBreak(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_CreateAdBreak) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_CreateAdBreak); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_CreateAdBreak); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_CreateAdBreak(UTclKick_CreateAdBreak&&); \
	NO_API UTclKick_CreateAdBreak(const UTclKick_CreateAdBreak&); \
public: \
	NO_API virtual ~UTclKick_CreateAdBreak();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_CreateAdBreak(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_CreateAdBreak(UTclKick_CreateAdBreak&&); \
	NO_API UTclKick_CreateAdBreak(const UTclKick_CreateAdBreak&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_CreateAdBreak); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_CreateAdBreak); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_CreateAdBreak) \
	NO_API virtual ~UTclKick_CreateAdBreak();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_69_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_72_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_CreateAdBreak>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetAdBreakStatus);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetAdBreakStatus);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetAdBreakStatus(); \
	friend struct Z_Construct_UClass_UTclKick_GetAdBreakStatus_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetAdBreakStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetAdBreakStatus)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_GetAdBreakStatus(); \
	friend struct Z_Construct_UClass_UTclKick_GetAdBreakStatus_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetAdBreakStatus, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetAdBreakStatus)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetAdBreakStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetAdBreakStatus) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetAdBreakStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetAdBreakStatus); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetAdBreakStatus(UTclKick_GetAdBreakStatus&&); \
	NO_API UTclKick_GetAdBreakStatus(const UTclKick_GetAdBreakStatus&); \
public: \
	NO_API virtual ~UTclKick_GetAdBreakStatus();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetAdBreakStatus(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetAdBreakStatus(UTclKick_GetAdBreakStatus&&); \
	NO_API UTclKick_GetAdBreakStatus(const UTclKick_GetAdBreakStatus&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetAdBreakStatus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetAdBreakStatus); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetAdBreakStatus) \
	NO_API virtual ~UTclKick_GetAdBreakStatus();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_97_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_100_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_GetAdBreakStatus>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execEnrollInAds);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execEnrollInAds);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_EnrollInAds(); \
	friend struct Z_Construct_UClass_UTclKick_EnrollInAds_Statics; \
public: \
	DECLARE_CLASS(UTclKick_EnrollInAds, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_EnrollInAds)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_EnrollInAds(); \
	friend struct Z_Construct_UClass_UTclKick_EnrollInAds_Statics; \
public: \
	DECLARE_CLASS(UTclKick_EnrollInAds, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_EnrollInAds)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_EnrollInAds(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_EnrollInAds) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_EnrollInAds); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_EnrollInAds); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_EnrollInAds(UTclKick_EnrollInAds&&); \
	NO_API UTclKick_EnrollInAds(const UTclKick_EnrollInAds&); \
public: \
	NO_API virtual ~UTclKick_EnrollInAds();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_EnrollInAds(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_EnrollInAds(UTclKick_EnrollInAds&&); \
	NO_API UTclKick_EnrollInAds(const UTclKick_EnrollInAds&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_EnrollInAds); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_EnrollInAds); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_EnrollInAds) \
	NO_API virtual ~UTclKick_EnrollInAds();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_124_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_127_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_EnrollInAds>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetCategories);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetCategories);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetCategories(); \
	friend struct Z_Construct_UClass_UTclKick_GetCategories_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetCategories, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetCategories)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_GetCategories(); \
	friend struct Z_Construct_UClass_UTclKick_GetCategories_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetCategories, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetCategories)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetCategories(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetCategories) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetCategories); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetCategories); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetCategories(UTclKick_GetCategories&&); \
	NO_API UTclKick_GetCategories(const UTclKick_GetCategories&); \
public: \
	NO_API virtual ~UTclKick_GetCategories();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetCategories(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetCategories(UTclKick_GetCategories&&); \
	NO_API UTclKick_GetCategories(const UTclKick_GetCategories&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetCategories); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetCategories); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetCategories) \
	NO_API virtual ~UTclKick_GetCategories();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_151_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_154_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_GetCategories>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetChannelRewards);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetChannelRewards);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetChannelRewards(); \
	friend struct Z_Construct_UClass_UTclKick_GetChannelRewards_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetChannelRewards, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetChannelRewards)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_GetChannelRewards(); \
	friend struct Z_Construct_UClass_UTclKick_GetChannelRewards_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetChannelRewards, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetChannelRewards)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetChannelRewards(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetChannelRewards) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetChannelRewards); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetChannelRewards); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetChannelRewards(UTclKick_GetChannelRewards&&); \
	NO_API UTclKick_GetChannelRewards(const UTclKick_GetChannelRewards&); \
public: \
	NO_API virtual ~UTclKick_GetChannelRewards();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetChannelRewards(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetChannelRewards(UTclKick_GetChannelRewards&&); \
	NO_API UTclKick_GetChannelRewards(const UTclKick_GetChannelRewards&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetChannelRewards); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetChannelRewards); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetChannelRewards) \
	NO_API virtual ~UTclKick_GetChannelRewards();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_177_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_180_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_GetChannelRewards>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCreateChannelReward);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCreateChannelReward);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_CreateChannelReward(); \
	friend struct Z_Construct_UClass_UTclKick_CreateChannelReward_Statics; \
public: \
	DECLARE_CLASS(UTclKick_CreateChannelReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_CreateChannelReward)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_CreateChannelReward(); \
	friend struct Z_Construct_UClass_UTclKick_CreateChannelReward_Statics; \
public: \
	DECLARE_CLASS(UTclKick_CreateChannelReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_CreateChannelReward)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_CreateChannelReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_CreateChannelReward) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_CreateChannelReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_CreateChannelReward); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_CreateChannelReward(UTclKick_CreateChannelReward&&); \
	NO_API UTclKick_CreateChannelReward(const UTclKick_CreateChannelReward&); \
public: \
	NO_API virtual ~UTclKick_CreateChannelReward();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_CreateChannelReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_CreateChannelReward(UTclKick_CreateChannelReward&&); \
	NO_API UTclKick_CreateChannelReward(const UTclKick_CreateChannelReward&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_CreateChannelReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_CreateChannelReward); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_CreateChannelReward) \
	NO_API virtual ~UTclKick_CreateChannelReward();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_204_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_207_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_CreateChannelReward>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUpdateChannelReward);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUpdateChannelReward);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_UpdateChannelReward(); \
	friend struct Z_Construct_UClass_UTclKick_UpdateChannelReward_Statics; \
public: \
	DECLARE_CLASS(UTclKick_UpdateChannelReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_UpdateChannelReward)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_UpdateChannelReward(); \
	friend struct Z_Construct_UClass_UTclKick_UpdateChannelReward_Statics; \
public: \
	DECLARE_CLASS(UTclKick_UpdateChannelReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_UpdateChannelReward)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_UpdateChannelReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_UpdateChannelReward) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_UpdateChannelReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_UpdateChannelReward); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_UpdateChannelReward(UTclKick_UpdateChannelReward&&); \
	NO_API UTclKick_UpdateChannelReward(const UTclKick_UpdateChannelReward&); \
public: \
	NO_API virtual ~UTclKick_UpdateChannelReward();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_UpdateChannelReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_UpdateChannelReward(UTclKick_UpdateChannelReward&&); \
	NO_API UTclKick_UpdateChannelReward(const UTclKick_UpdateChannelReward&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_UpdateChannelReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_UpdateChannelReward); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_UpdateChannelReward) \
	NO_API virtual ~UTclKick_UpdateChannelReward();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_232_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_235_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_UpdateChannelReward>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execDeleteChannelReward);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execDeleteChannelReward);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_DeleteChannelReward(); \
	friend struct Z_Construct_UClass_UTclKick_DeleteChannelReward_Statics; \
public: \
	DECLARE_CLASS(UTclKick_DeleteChannelReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_DeleteChannelReward)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_DeleteChannelReward(); \
	friend struct Z_Construct_UClass_UTclKick_DeleteChannelReward_Statics; \
public: \
	DECLARE_CLASS(UTclKick_DeleteChannelReward, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_DeleteChannelReward)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_DeleteChannelReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_DeleteChannelReward) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_DeleteChannelReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_DeleteChannelReward); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_DeleteChannelReward(UTclKick_DeleteChannelReward&&); \
	NO_API UTclKick_DeleteChannelReward(const UTclKick_DeleteChannelReward&); \
public: \
	NO_API virtual ~UTclKick_DeleteChannelReward();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_DeleteChannelReward(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_DeleteChannelReward(UTclKick_DeleteChannelReward&&); \
	NO_API UTclKick_DeleteChannelReward(const UTclKick_DeleteChannelReward&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_DeleteChannelReward); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_DeleteChannelReward); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_DeleteChannelReward) \
	NO_API virtual ~UTclKick_DeleteChannelReward();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_260_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_263_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_DeleteChannelReward>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetChannelRewardRedemptions);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetChannelRewardRedemptions);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetChannelRewardRedemptions(); \
	friend struct Z_Construct_UClass_UTclKick_GetChannelRewardRedemptions_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetChannelRewardRedemptions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetChannelRewardRedemptions)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_GetChannelRewardRedemptions(); \
	friend struct Z_Construct_UClass_UTclKick_GetChannelRewardRedemptions_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetChannelRewardRedemptions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetChannelRewardRedemptions)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetChannelRewardRedemptions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetChannelRewardRedemptions) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetChannelRewardRedemptions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetChannelRewardRedemptions); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetChannelRewardRedemptions(UTclKick_GetChannelRewardRedemptions&&); \
	NO_API UTclKick_GetChannelRewardRedemptions(const UTclKick_GetChannelRewardRedemptions&); \
public: \
	NO_API virtual ~UTclKick_GetChannelRewardRedemptions();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetChannelRewardRedemptions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetChannelRewardRedemptions(UTclKick_GetChannelRewardRedemptions&&); \
	NO_API UTclKick_GetChannelRewardRedemptions(const UTclKick_GetChannelRewardRedemptions&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetChannelRewardRedemptions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetChannelRewardRedemptions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetChannelRewardRedemptions) \
	NO_API virtual ~UTclKick_GetChannelRewardRedemptions();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_288_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_291_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_GetChannelRewardRedemptions>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execAcceptChannelRewardRedemptions);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execAcceptChannelRewardRedemptions);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_AcceptChannelRewardRedemptions(); \
	friend struct Z_Construct_UClass_UTclKick_AcceptChannelRewardRedemptions_Statics; \
public: \
	DECLARE_CLASS(UTclKick_AcceptChannelRewardRedemptions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_AcceptChannelRewardRedemptions)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_AcceptChannelRewardRedemptions(); \
	friend struct Z_Construct_UClass_UTclKick_AcceptChannelRewardRedemptions_Statics; \
public: \
	DECLARE_CLASS(UTclKick_AcceptChannelRewardRedemptions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_AcceptChannelRewardRedemptions)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_AcceptChannelRewardRedemptions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_AcceptChannelRewardRedemptions) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_AcceptChannelRewardRedemptions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_AcceptChannelRewardRedemptions); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_AcceptChannelRewardRedemptions(UTclKick_AcceptChannelRewardRedemptions&&); \
	NO_API UTclKick_AcceptChannelRewardRedemptions(const UTclKick_AcceptChannelRewardRedemptions&); \
public: \
	NO_API virtual ~UTclKick_AcceptChannelRewardRedemptions();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_AcceptChannelRewardRedemptions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_AcceptChannelRewardRedemptions(UTclKick_AcceptChannelRewardRedemptions&&); \
	NO_API UTclKick_AcceptChannelRewardRedemptions(const UTclKick_AcceptChannelRewardRedemptions&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_AcceptChannelRewardRedemptions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_AcceptChannelRewardRedemptions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_AcceptChannelRewardRedemptions) \
	NO_API virtual ~UTclKick_AcceptChannelRewardRedemptions();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_316_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_319_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_AcceptChannelRewardRedemptions>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execRejectChannelRewardRedemptions);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execRejectChannelRewardRedemptions);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_RejectChannelRewardRedemptions(); \
	friend struct Z_Construct_UClass_UTclKick_RejectChannelRewardRedemptions_Statics; \
public: \
	DECLARE_CLASS(UTclKick_RejectChannelRewardRedemptions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_RejectChannelRewardRedemptions)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_RejectChannelRewardRedemptions(); \
	friend struct Z_Construct_UClass_UTclKick_RejectChannelRewardRedemptions_Statics; \
public: \
	DECLARE_CLASS(UTclKick_RejectChannelRewardRedemptions, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_RejectChannelRewardRedemptions)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_RejectChannelRewardRedemptions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_RejectChannelRewardRedemptions) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_RejectChannelRewardRedemptions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_RejectChannelRewardRedemptions); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_RejectChannelRewardRedemptions(UTclKick_RejectChannelRewardRedemptions&&); \
	NO_API UTclKick_RejectChannelRewardRedemptions(const UTclKick_RejectChannelRewardRedemptions&); \
public: \
	NO_API virtual ~UTclKick_RejectChannelRewardRedemptions();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_RejectChannelRewardRedemptions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_RejectChannelRewardRedemptions(UTclKick_RejectChannelRewardRedemptions&&); \
	NO_API UTclKick_RejectChannelRewardRedemptions(const UTclKick_RejectChannelRewardRedemptions&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_RejectChannelRewardRedemptions); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_RejectChannelRewardRedemptions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_RejectChannelRewardRedemptions) \
	NO_API virtual ~UTclKick_RejectChannelRewardRedemptions();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_344_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_347_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_RejectChannelRewardRedemptions>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetChannels);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetChannels);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetChannels(); \
	friend struct Z_Construct_UClass_UTclKick_GetChannels_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetChannels)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_GetChannels(); \
	friend struct Z_Construct_UClass_UTclKick_GetChannels_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetChannels)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetChannels) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetChannels); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetChannels(UTclKick_GetChannels&&); \
	NO_API UTclKick_GetChannels(const UTclKick_GetChannels&); \
public: \
	NO_API virtual ~UTclKick_GetChannels();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetChannels(UTclKick_GetChannels&&); \
	NO_API UTclKick_GetChannels(const UTclKick_GetChannels&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetChannels); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetChannels) \
	NO_API virtual ~UTclKick_GetChannels();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_372_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_375_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_GetChannels>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execPatchChannels);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execPatchChannels);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_PatchChannels(); \
	friend struct Z_Construct_UClass_UTclKick_PatchChannels_Statics; \
public: \
	DECLARE_CLASS(UTclKick_PatchChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_PatchChannels)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_PatchChannels(); \
	friend struct Z_Construct_UClass_UTclKick_PatchChannels_Statics; \
public: \
	DECLARE_CLASS(UTclKick_PatchChannels, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_PatchChannels)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_PatchChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_PatchChannels) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_PatchChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_PatchChannels); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_PatchChannels(UTclKick_PatchChannels&&); \
	NO_API UTclKick_PatchChannels(const UTclKick_PatchChannels&); \
public: \
	NO_API virtual ~UTclKick_PatchChannels();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_PatchChannels(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_PatchChannels(UTclKick_PatchChannels&&); \
	NO_API UTclKick_PatchChannels(const UTclKick_PatchChannels&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_PatchChannels); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_PatchChannels); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_PatchChannels) \
	NO_API virtual ~UTclKick_PatchChannels();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_398_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_401_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_PatchChannels>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execDeleteChatMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execDeleteChatMessage);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_DeleteChatMessage(); \
	friend struct Z_Construct_UClass_UTclKick_DeleteChatMessage_Statics; \
public: \
	DECLARE_CLASS(UTclKick_DeleteChatMessage, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_DeleteChatMessage)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_DeleteChatMessage(); \
	friend struct Z_Construct_UClass_UTclKick_DeleteChatMessage_Statics; \
public: \
	DECLARE_CLASS(UTclKick_DeleteChatMessage, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_DeleteChatMessage)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_DeleteChatMessage(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_DeleteChatMessage) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_DeleteChatMessage); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_DeleteChatMessage); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_DeleteChatMessage(UTclKick_DeleteChatMessage&&); \
	NO_API UTclKick_DeleteChatMessage(const UTclKick_DeleteChatMessage&); \
public: \
	NO_API virtual ~UTclKick_DeleteChatMessage();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_DeleteChatMessage(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_DeleteChatMessage(UTclKick_DeleteChatMessage&&); \
	NO_API UTclKick_DeleteChatMessage(const UTclKick_DeleteChatMessage&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_DeleteChatMessage); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_DeleteChatMessage); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_DeleteChatMessage) \
	NO_API virtual ~UTclKick_DeleteChatMessage();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_426_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_429_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_DeleteChatMessage>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetKicksLeaderboard);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetKicksLeaderboard);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetKicksLeaderboard(); \
	friend struct Z_Construct_UClass_UTclKick_GetKicksLeaderboard_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetKicksLeaderboard, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetKicksLeaderboard)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_GetKicksLeaderboard(); \
	friend struct Z_Construct_UClass_UTclKick_GetKicksLeaderboard_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetKicksLeaderboard, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetKicksLeaderboard)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetKicksLeaderboard(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetKicksLeaderboard) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetKicksLeaderboard); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetKicksLeaderboard); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetKicksLeaderboard(UTclKick_GetKicksLeaderboard&&); \
	NO_API UTclKick_GetKicksLeaderboard(const UTclKick_GetKicksLeaderboard&); \
public: \
	NO_API virtual ~UTclKick_GetKicksLeaderboard();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetKicksLeaderboard(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetKicksLeaderboard(UTclKick_GetKicksLeaderboard&&); \
	NO_API UTclKick_GetKicksLeaderboard(const UTclKick_GetKicksLeaderboard&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetKicksLeaderboard); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetKicksLeaderboard); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetKicksLeaderboard) \
	NO_API virtual ~UTclKick_GetKicksLeaderboard();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_454_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_457_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_GetKicksLeaderboard>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetLivestreams);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetLivestreams);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetLivestreams(); \
	friend struct Z_Construct_UClass_UTclKick_GetLivestreams_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetLivestreams, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetLivestreams)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_GetLivestreams(); \
	friend struct Z_Construct_UClass_UTclKick_GetLivestreams_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetLivestreams, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetLivestreams)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetLivestreams(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetLivestreams) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetLivestreams); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetLivestreams); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetLivestreams(UTclKick_GetLivestreams&&); \
	NO_API UTclKick_GetLivestreams(const UTclKick_GetLivestreams&); \
public: \
	NO_API virtual ~UTclKick_GetLivestreams();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetLivestreams(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetLivestreams(UTclKick_GetLivestreams&&); \
	NO_API UTclKick_GetLivestreams(const UTclKick_GetLivestreams&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetLivestreams); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetLivestreams); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetLivestreams) \
	NO_API virtual ~UTclKick_GetLivestreams();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_482_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_485_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_GetLivestreams>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetLivestreamsForUsers);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetLivestreamsForUsers);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetLivestreamsForUsers(); \
	friend struct Z_Construct_UClass_UTclKick_GetLivestreamsForUsers_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetLivestreamsForUsers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetLivestreamsForUsers)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_GetLivestreamsForUsers(); \
	friend struct Z_Construct_UClass_UTclKick_GetLivestreamsForUsers_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetLivestreamsForUsers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetLivestreamsForUsers)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetLivestreamsForUsers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetLivestreamsForUsers) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetLivestreamsForUsers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetLivestreamsForUsers); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetLivestreamsForUsers(UTclKick_GetLivestreamsForUsers&&); \
	NO_API UTclKick_GetLivestreamsForUsers(const UTclKick_GetLivestreamsForUsers&); \
public: \
	NO_API virtual ~UTclKick_GetLivestreamsForUsers();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetLivestreamsForUsers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetLivestreamsForUsers(UTclKick_GetLivestreamsForUsers&&); \
	NO_API UTclKick_GetLivestreamsForUsers(const UTclKick_GetLivestreamsForUsers&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetLivestreamsForUsers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetLivestreamsForUsers); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetLivestreamsForUsers) \
	NO_API virtual ~UTclKick_GetLivestreamsForUsers();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_508_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_511_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_GetLivestreamsForUsers>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetLivestreamsStats);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetLivestreamsStats);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetLivestreamsStats(); \
	friend struct Z_Construct_UClass_UTclKick_GetLivestreamsStats_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetLivestreamsStats, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetLivestreamsStats)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_GetLivestreamsStats(); \
	friend struct Z_Construct_UClass_UTclKick_GetLivestreamsStats_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetLivestreamsStats, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetLivestreamsStats)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetLivestreamsStats(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetLivestreamsStats) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetLivestreamsStats); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetLivestreamsStats); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetLivestreamsStats(UTclKick_GetLivestreamsStats&&); \
	NO_API UTclKick_GetLivestreamsStats(const UTclKick_GetLivestreamsStats&); \
public: \
	NO_API virtual ~UTclKick_GetLivestreamsStats();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetLivestreamsStats(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetLivestreamsStats(UTclKick_GetLivestreamsStats&&); \
	NO_API UTclKick_GetLivestreamsStats(const UTclKick_GetLivestreamsStats&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetLivestreamsStats); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetLivestreamsStats); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetLivestreamsStats) \
	NO_API virtual ~UTclKick_GetLivestreamsStats();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_534_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_537_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_GetLivestreamsStats>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execPostModerationBans);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execPostModerationBans);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_PostModerationBans(); \
	friend struct Z_Construct_UClass_UTclKick_PostModerationBans_Statics; \
public: \
	DECLARE_CLASS(UTclKick_PostModerationBans, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_PostModerationBans)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_PostModerationBans(); \
	friend struct Z_Construct_UClass_UTclKick_PostModerationBans_Statics; \
public: \
	DECLARE_CLASS(UTclKick_PostModerationBans, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_PostModerationBans)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_PostModerationBans(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_PostModerationBans) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_PostModerationBans); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_PostModerationBans); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_PostModerationBans(UTclKick_PostModerationBans&&); \
	NO_API UTclKick_PostModerationBans(const UTclKick_PostModerationBans&); \
public: \
	NO_API virtual ~UTclKick_PostModerationBans();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_PostModerationBans(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_PostModerationBans(UTclKick_PostModerationBans&&); \
	NO_API UTclKick_PostModerationBans(const UTclKick_PostModerationBans&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_PostModerationBans); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_PostModerationBans); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_PostModerationBans) \
	NO_API virtual ~UTclKick_PostModerationBans();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_559_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_562_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_PostModerationBans>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execDeleteModerationBans);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execDeleteModerationBans);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_DeleteModerationBans(); \
	friend struct Z_Construct_UClass_UTclKick_DeleteModerationBans_Statics; \
public: \
	DECLARE_CLASS(UTclKick_DeleteModerationBans, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_DeleteModerationBans)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_DeleteModerationBans(); \
	friend struct Z_Construct_UClass_UTclKick_DeleteModerationBans_Statics; \
public: \
	DECLARE_CLASS(UTclKick_DeleteModerationBans, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_DeleteModerationBans)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_DeleteModerationBans(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_DeleteModerationBans) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_DeleteModerationBans); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_DeleteModerationBans); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_DeleteModerationBans(UTclKick_DeleteModerationBans&&); \
	NO_API UTclKick_DeleteModerationBans(const UTclKick_DeleteModerationBans&); \
public: \
	NO_API virtual ~UTclKick_DeleteModerationBans();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_DeleteModerationBans(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_DeleteModerationBans(UTclKick_DeleteModerationBans&&); \
	NO_API UTclKick_DeleteModerationBans(const UTclKick_DeleteModerationBans&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_DeleteModerationBans); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_DeleteModerationBans); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_DeleteModerationBans) \
	NO_API virtual ~UTclKick_DeleteModerationBans();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_587_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_590_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_DeleteModerationBans>();

#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_SPARSE_DATA
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetUsers);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetUsers);


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_ACCESSORS
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclKick_GetUsers(); \
	friend struct Z_Construct_UClass_UTclKick_GetUsers_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetUsers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetUsers)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_INCLASS \
private: \
	static void StaticRegisterNativesUTclKick_GetUsers(); \
	friend struct Z_Construct_UClass_UTclKick_GetUsers_Statics; \
public: \
	DECLARE_CLASS(UTclKick_GetUsers, UTclPlatformRequestAction, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclKick_GetUsers)


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetUsers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetUsers) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetUsers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetUsers); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetUsers(UTclKick_GetUsers&&); \
	NO_API UTclKick_GetUsers(const UTclKick_GetUsers&); \
public: \
	NO_API virtual ~UTclKick_GetUsers();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclKick_GetUsers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclKick_GetUsers(UTclKick_GetUsers&&); \
	NO_API UTclKick_GetUsers(const UTclKick_GetUsers&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclKick_GetUsers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclKick_GetUsers); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclKick_GetUsers) \
	NO_API virtual ~UTclKick_GetUsers();


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_615_PROLOG
#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_RPC_WRAPPERS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_INCLASS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_SPARSE_DATA \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_ACCESSORS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_INCLASS_NO_PURE_DECLS \
	FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h_618_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclKick_GetUsers>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_tclb_tcl_xbrhdto1_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_PlatformApi_TclKickApiActions_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
