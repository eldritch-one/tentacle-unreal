// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/TclViewer.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTclKickBadge;
class UTclTwitchChatBadge;
class UTclTwitchViewerStanding;
class UTclViewerData;
enum class ETclFindPropertyResult : uint8;
enum class ETclSetPropertyResult : uint8;
enum class ETclViewerPropertyType : uint8;
struct FLinearColor;
#ifdef TENTACLE_TclViewer_generated_h
#error "TclViewer.generated.h already included, missing '#pragma once' in TclViewer.h"
#endif
#define TENTACLE_TclViewer_generated_h

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_32_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTclViewerPropertyEntry_Statics; \
	TENTACLE_API static class UScriptStruct* StaticStruct();


template<> TENTACLE_API UScriptStruct* StaticStruct<struct FTclViewerPropertyEntry>();

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_SPARSE_DATA
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execUpdateData); \
	DECLARE_FUNCTION(execToggleProperty_Bool); \
	DECLARE_FUNCTION(execAddToProperty_Int); \
	DECLARE_FUNCTION(execAddToProperty_Float); \
	DECLARE_FUNCTION(execSetProperty_String); \
	DECLARE_FUNCTION(execSetProperty_Bool); \
	DECLARE_FUNCTION(execSetProperty_Int); \
	DECLARE_FUNCTION(execSetProperty_Float); \
	DECLARE_FUNCTION(execGetProperty_String); \
	DECLARE_FUNCTION(execGetProperty_Bool); \
	DECLARE_FUNCTION(execGetProperty_Int); \
	DECLARE_FUNCTION(execGetProperty_Float); \
	DECLARE_FUNCTION(execGetPropertyType); \
	DECLARE_FUNCTION(execIsSubscriber_YouTube); \
	DECLARE_FUNCTION(execIsModerator_YouTube); \
	DECLARE_FUNCTION(execIsVerified_YouTube); \
	DECLARE_FUNCTION(execGetProfileImageUrl_YouTube); \
	DECLARE_FUNCTION(execGetDisplayName_YouTube); \
	DECLARE_FUNCTION(execGetChannelUrl_YouTube); \
	DECLARE_FUNCTION(execGetId_YouTube); \
	DECLARE_FUNCTION(execHasYouTubeData); \
	DECLARE_FUNCTION(execIsSubscriber_Kick); \
	DECLARE_FUNCTION(execIsVip_Kick); \
	DECLARE_FUNCTION(execIsModerator_Kick); \
	DECLARE_FUNCTION(execIsBroadcaster_Kick); \
	DECLARE_FUNCTION(execHasBadge_Kick); \
	DECLARE_FUNCTION(execGetUserName_Kick); \
	DECLARE_FUNCTION(execGetProfilePicture_Kick); \
	DECLARE_FUNCTION(execIsVerified_Kick); \
	DECLARE_FUNCTION(execIsAnonymous_Kick); \
	DECLARE_FUNCTION(execGetId_Kick); \
	DECLARE_FUNCTION(execGetColor_Kick); \
	DECLARE_FUNCTION(execGetChannelSlug_Kick); \
	DECLARE_FUNCTION(execGetBadges_Kick); \
	DECLARE_FUNCTION(execHasKickData); \
	DECLARE_FUNCTION(execIsBanned_Twitch); \
	DECLARE_FUNCTION(execIsFollower_Twitch); \
	DECLARE_FUNCTION(execIsSubscriber_Twitch); \
	DECLARE_FUNCTION(execIsVip_Twitch); \
	DECLARE_FUNCTION(execIsModerator_Twitch); \
	DECLARE_FUNCTION(execIsBroadcaster_Twitch); \
	DECLARE_FUNCTION(execHasBadge_Twitch); \
	DECLARE_FUNCTION(execGetBadges_Twitch); \
	DECLARE_FUNCTION(execGetStanding_Twitch); \
	DECLARE_FUNCTION(execGetUserName_Twitch); \
	DECLARE_FUNCTION(execGetType_Twitch); \
	DECLARE_FUNCTION(execGetProfileImageUrl_Twitch); \
	DECLARE_FUNCTION(execGetOfflineImageUrl_Twitch); \
	DECLARE_FUNCTION(execIsKnownBot_Twitch); \
	DECLARE_FUNCTION(execGetId_Twitch); \
	DECLARE_FUNCTION(execGetDisplayName_Twitch); \
	DECLARE_FUNCTION(execGetDescription_Twitch); \
	DECLARE_FUNCTION(execGetColor_Twitch); \
	DECLARE_FUNCTION(execGetBroadcasterType_Twitch); \
	DECLARE_FUNCTION(execHasTwitchData); \
	DECLARE_FUNCTION(execIsSubscriber); \
	DECLARE_FUNCTION(execIsVip); \
	DECLARE_FUNCTION(execIsModerator); \
	DECLARE_FUNCTION(execIsBroadcaster); \
	DECLARE_FUNCTION(execGetColor); \
	DECLARE_FUNCTION(execGetDisplayName); \
	DECLARE_FUNCTION(execGetUserName); \
	DECLARE_FUNCTION(execGetUpdatedAt); \
	DECLARE_FUNCTION(execGetCreatedAt); \
	DECLARE_FUNCTION(execGetViewerId);


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execUpdateData); \
	DECLARE_FUNCTION(execToggleProperty_Bool); \
	DECLARE_FUNCTION(execAddToProperty_Int); \
	DECLARE_FUNCTION(execAddToProperty_Float); \
	DECLARE_FUNCTION(execSetProperty_String); \
	DECLARE_FUNCTION(execSetProperty_Bool); \
	DECLARE_FUNCTION(execSetProperty_Int); \
	DECLARE_FUNCTION(execSetProperty_Float); \
	DECLARE_FUNCTION(execGetProperty_String); \
	DECLARE_FUNCTION(execGetProperty_Bool); \
	DECLARE_FUNCTION(execGetProperty_Int); \
	DECLARE_FUNCTION(execGetProperty_Float); \
	DECLARE_FUNCTION(execGetPropertyType); \
	DECLARE_FUNCTION(execIsSubscriber_YouTube); \
	DECLARE_FUNCTION(execIsModerator_YouTube); \
	DECLARE_FUNCTION(execIsVerified_YouTube); \
	DECLARE_FUNCTION(execGetProfileImageUrl_YouTube); \
	DECLARE_FUNCTION(execGetDisplayName_YouTube); \
	DECLARE_FUNCTION(execGetChannelUrl_YouTube); \
	DECLARE_FUNCTION(execGetId_YouTube); \
	DECLARE_FUNCTION(execHasYouTubeData); \
	DECLARE_FUNCTION(execIsSubscriber_Kick); \
	DECLARE_FUNCTION(execIsVip_Kick); \
	DECLARE_FUNCTION(execIsModerator_Kick); \
	DECLARE_FUNCTION(execIsBroadcaster_Kick); \
	DECLARE_FUNCTION(execHasBadge_Kick); \
	DECLARE_FUNCTION(execGetUserName_Kick); \
	DECLARE_FUNCTION(execGetProfilePicture_Kick); \
	DECLARE_FUNCTION(execIsVerified_Kick); \
	DECLARE_FUNCTION(execIsAnonymous_Kick); \
	DECLARE_FUNCTION(execGetId_Kick); \
	DECLARE_FUNCTION(execGetColor_Kick); \
	DECLARE_FUNCTION(execGetChannelSlug_Kick); \
	DECLARE_FUNCTION(execGetBadges_Kick); \
	DECLARE_FUNCTION(execHasKickData); \
	DECLARE_FUNCTION(execIsBanned_Twitch); \
	DECLARE_FUNCTION(execIsFollower_Twitch); \
	DECLARE_FUNCTION(execIsSubscriber_Twitch); \
	DECLARE_FUNCTION(execIsVip_Twitch); \
	DECLARE_FUNCTION(execIsModerator_Twitch); \
	DECLARE_FUNCTION(execIsBroadcaster_Twitch); \
	DECLARE_FUNCTION(execHasBadge_Twitch); \
	DECLARE_FUNCTION(execGetBadges_Twitch); \
	DECLARE_FUNCTION(execGetStanding_Twitch); \
	DECLARE_FUNCTION(execGetUserName_Twitch); \
	DECLARE_FUNCTION(execGetType_Twitch); \
	DECLARE_FUNCTION(execGetProfileImageUrl_Twitch); \
	DECLARE_FUNCTION(execGetOfflineImageUrl_Twitch); \
	DECLARE_FUNCTION(execIsKnownBot_Twitch); \
	DECLARE_FUNCTION(execGetId_Twitch); \
	DECLARE_FUNCTION(execGetDisplayName_Twitch); \
	DECLARE_FUNCTION(execGetDescription_Twitch); \
	DECLARE_FUNCTION(execGetColor_Twitch); \
	DECLARE_FUNCTION(execGetBroadcasterType_Twitch); \
	DECLARE_FUNCTION(execHasTwitchData); \
	DECLARE_FUNCTION(execIsSubscriber); \
	DECLARE_FUNCTION(execIsVip); \
	DECLARE_FUNCTION(execIsModerator); \
	DECLARE_FUNCTION(execIsBroadcaster); \
	DECLARE_FUNCTION(execGetColor); \
	DECLARE_FUNCTION(execGetDisplayName); \
	DECLARE_FUNCTION(execGetUserName); \
	DECLARE_FUNCTION(execGetUpdatedAt); \
	DECLARE_FUNCTION(execGetCreatedAt); \
	DECLARE_FUNCTION(execGetViewerId);


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_ACCESSORS
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclViewer(); \
	friend struct Z_Construct_UClass_UTclViewer_Statics; \
public: \
	DECLARE_CLASS(UTclViewer, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclViewer)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_INCLASS \
private: \
	static void StaticRegisterNativesUTclViewer(); \
	friend struct Z_Construct_UClass_UTclViewer_Statics; \
public: \
	DECLARE_CLASS(UTclViewer, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclViewer)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclViewer(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclViewer) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclViewer); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclViewer); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclViewer(UTclViewer&&); \
	NO_API UTclViewer(const UTclViewer&); \
public: \
	NO_API virtual ~UTclViewer();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclViewer(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclViewer(UTclViewer&&); \
	NO_API UTclViewer(const UTclViewer&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclViewer); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclViewer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclViewer) \
	NO_API virtual ~UTclViewer();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_93_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_SPARSE_DATA \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_RPC_WRAPPERS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_ACCESSORS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_INCLASS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_SPARSE_DATA \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_ACCESSORS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_96_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclViewer>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h


#define FOREACH_ENUM_ETCLFINDPROPERTYRESULT(op) \
	op(ETclFindPropertyResult::Found) \
	op(ETclFindPropertyResult::CollectionNotFound) \
	op(ETclFindPropertyResult::PropertyNotFound) 

enum class ETclFindPropertyResult : uint8;
template<> struct TIsUEnumClass<ETclFindPropertyResult> { enum { Value = true }; };
template<> TENTACLE_API UEnum* StaticEnum<ETclFindPropertyResult>();

#define FOREACH_ENUM_ETCLSETPROPERTYRESULT(op) \
	op(ETclSetPropertyResult::Success) \
	op(ETclSetPropertyResult::CollectionNotFound) \
	op(ETclSetPropertyResult::PropertyNotFound) 

enum class ETclSetPropertyResult : uint8;
template<> struct TIsUEnumClass<ETclSetPropertyResult> { enum { Value = true }; };
template<> TENTACLE_API UEnum* StaticEnum<ETclSetPropertyResult>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
