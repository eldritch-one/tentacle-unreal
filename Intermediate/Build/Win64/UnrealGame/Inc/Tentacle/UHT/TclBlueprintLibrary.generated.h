// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TclBlueprintLibrary.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class ATentacle;
class UObject;
class UTentacle_Bot;
class UTentacle_Connections;
class UTentacle_CustomControls;
class UTentacle_CustomEvents;
class UTentacle_Kick;
class UTentacle_Obs;
class UTentacle_Stream;
class UTentacle_Timers;
class UTentacle_Twitch;
class UTentacle_TwitchExtras;
class UTentacle_ViewerProperties;
class UTentacle_Viewers;
class UTentacle_YouTube;
#ifdef TENTACLE_TclBlueprintLibrary_generated_h
#error "TclBlueprintLibrary.generated.h already included, missing '#pragma once' in TclBlueprintLibrary.h"
#endif
#define TENTACLE_TclBlueprintLibrary_generated_h

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_SPARSE_DATA
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetTentacleConnections); \
	DECLARE_FUNCTION(execGetTentacleTimers); \
	DECLARE_FUNCTION(execGetTentacleBot); \
	DECLARE_FUNCTION(execGetTentacleViewers); \
	DECLARE_FUNCTION(execGetTentacleCustomControls); \
	DECLARE_FUNCTION(execGetTentacleCustomEvents); \
	DECLARE_FUNCTION(execGetTentacleViewerProperties); \
	DECLARE_FUNCTION(execGetTentacleObs); \
	DECLARE_FUNCTION(execGetTentacleYouTube); \
	DECLARE_FUNCTION(execGetTentacleKick); \
	DECLARE_FUNCTION(execGetTentacleTwitchExtras); \
	DECLARE_FUNCTION(execGetTentacleTwitch); \
	DECLARE_FUNCTION(execGetTentacleStream); \
	DECLARE_FUNCTION(execGetTentacle);


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetTentacleConnections); \
	DECLARE_FUNCTION(execGetTentacleTimers); \
	DECLARE_FUNCTION(execGetTentacleBot); \
	DECLARE_FUNCTION(execGetTentacleViewers); \
	DECLARE_FUNCTION(execGetTentacleCustomControls); \
	DECLARE_FUNCTION(execGetTentacleCustomEvents); \
	DECLARE_FUNCTION(execGetTentacleViewerProperties); \
	DECLARE_FUNCTION(execGetTentacleObs); \
	DECLARE_FUNCTION(execGetTentacleYouTube); \
	DECLARE_FUNCTION(execGetTentacleKick); \
	DECLARE_FUNCTION(execGetTentacleTwitchExtras); \
	DECLARE_FUNCTION(execGetTentacleTwitch); \
	DECLARE_FUNCTION(execGetTentacleStream); \
	DECLARE_FUNCTION(execGetTentacle);


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_ACCESSORS
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UTclBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UTclBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclBlueprintLibrary)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_INCLASS \
private: \
	static void StaticRegisterNativesUTclBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UTclBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UTclBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclBlueprintLibrary)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclBlueprintLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclBlueprintLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclBlueprintLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclBlueprintLibrary(UTclBlueprintLibrary&&); \
	NO_API UTclBlueprintLibrary(const UTclBlueprintLibrary&); \
public: \
	NO_API virtual ~UTclBlueprintLibrary();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclBlueprintLibrary(UTclBlueprintLibrary&&); \
	NO_API UTclBlueprintLibrary(const UTclBlueprintLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclBlueprintLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclBlueprintLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclBlueprintLibrary) \
	NO_API virtual ~UTclBlueprintLibrary();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_26_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_SPARSE_DATA \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_RPC_WRAPPERS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_ACCESSORS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_INCLASS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_SPARSE_DATA \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_ACCESSORS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_29_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclBlueprintLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
