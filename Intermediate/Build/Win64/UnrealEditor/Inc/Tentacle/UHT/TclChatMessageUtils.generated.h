// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Utilities/TclChatMessageUtils.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTclChatMessageEmoji;
class UTclStreamEvent_Anywhere_ChatMessage;
class UTclStreamEvent_Twitch_ChatMessage;
enum class ETclEmojiImageSet : uint8;
#ifdef TENTACLE_TclChatMessageUtils_generated_h
#error "TclChatMessageUtils.generated.h already included, missing '#pragma once' in TclChatMessageUtils.h"
#endif
#define TENTACLE_TclChatMessageUtils_generated_h

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_SPARSE_DATA
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetEmojiImageUrl); \
	DECLARE_FUNCTION(execGetEmojiImageFileName); \
	DECLARE_FUNCTION(execGetEmojiHexValues); \
	DECLARE_FUNCTION(execGetEmojiCodePoints); \
	DECLARE_FUNCTION(execIsSubscriber_Twitch); \
	DECLARE_FUNCTION(execIsVip_Twitch); \
	DECLARE_FUNCTION(execIsModerator_Twitch); \
	DECLARE_FUNCTION(execIsBroadcaster_Twitch); \
	DECLARE_FUNCTION(execHasBadge_Twitch); \
	DECLARE_FUNCTION(execHasEmotes); \
	DECLARE_FUNCTION(execHasEmojis); \
	DECLARE_FUNCTION(execGetEmoteCountContaining); \
	DECLARE_FUNCTION(execGetEmojiCountContaining); \
	DECLARE_FUNCTION(execGetEmoteCount); \
	DECLARE_FUNCTION(execGetEmojiCount);


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetEmojiImageUrl); \
	DECLARE_FUNCTION(execGetEmojiImageFileName); \
	DECLARE_FUNCTION(execGetEmojiHexValues); \
	DECLARE_FUNCTION(execGetEmojiCodePoints); \
	DECLARE_FUNCTION(execIsSubscriber_Twitch); \
	DECLARE_FUNCTION(execIsVip_Twitch); \
	DECLARE_FUNCTION(execIsModerator_Twitch); \
	DECLARE_FUNCTION(execIsBroadcaster_Twitch); \
	DECLARE_FUNCTION(execHasBadge_Twitch); \
	DECLARE_FUNCTION(execHasEmotes); \
	DECLARE_FUNCTION(execHasEmojis); \
	DECLARE_FUNCTION(execGetEmoteCountContaining); \
	DECLARE_FUNCTION(execGetEmojiCountContaining); \
	DECLARE_FUNCTION(execGetEmoteCount); \
	DECLARE_FUNCTION(execGetEmojiCount);


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_ACCESSORS
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclChatMessageUtils(); \
	friend struct Z_Construct_UClass_UTclChatMessageUtils_Statics; \
public: \
	DECLARE_CLASS(UTclChatMessageUtils, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclChatMessageUtils)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_INCLASS \
private: \
	static void StaticRegisterNativesUTclChatMessageUtils(); \
	friend struct Z_Construct_UClass_UTclChatMessageUtils_Statics; \
public: \
	DECLARE_CLASS(UTclChatMessageUtils, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclChatMessageUtils)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclChatMessageUtils(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclChatMessageUtils) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclChatMessageUtils); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclChatMessageUtils); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclChatMessageUtils(UTclChatMessageUtils&&); \
	NO_API UTclChatMessageUtils(const UTclChatMessageUtils&); \
public: \
	NO_API virtual ~UTclChatMessageUtils();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclChatMessageUtils(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclChatMessageUtils(UTclChatMessageUtils&&); \
	NO_API UTclChatMessageUtils(const UTclChatMessageUtils&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclChatMessageUtils); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclChatMessageUtils); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclChatMessageUtils) \
	NO_API virtual ~UTclChatMessageUtils();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_20_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_SPARSE_DATA \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_RPC_WRAPPERS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_ACCESSORS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_INCLASS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_SPARSE_DATA \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_ACCESSORS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h_23_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclChatMessageUtils>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
