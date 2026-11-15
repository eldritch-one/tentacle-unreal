// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/Tentacle_Timers.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTclTimerDefinition;
class UTclTimerEvent;
struct FTclTimerSettings;
#ifdef TENTACLE_Tentacle_Timers_generated_h
#error "Tentacle_Timers.generated.h already included, missing '#pragma once' in Tentacle_Timers.h"
#endif
#define TENTACLE_Tentacle_Timers_generated_h

#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_19_DELEGATE \
TENTACLE_API void FTclTimerHandler_DelegateWrapper(const FScriptDelegate& TclTimerHandler, const UTclTimerEvent* Event);


#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_41_DELEGATE \
static void FOnTimerFired_DelegateWrapper(const FMulticastScriptDelegate& OnTimerFired, const UTclTimerEvent* Event);


#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_42_DELEGATE \
static void FOnDefinitionsChanged_DelegateWrapper(const FMulticastScriptDelegate& OnDefinitionsChanged);


#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_SPARSE_DATA
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execFireTimer); \
	DECLARE_FUNCTION(execResetTimer); \
	DECLARE_FUNCTION(execPauseTimer); \
	DECLARE_FUNCTION(execStartTimer); \
	DECLARE_FUNCTION(execDeleteTimer); \
	DECLARE_FUNCTION(execUpdateTimer); \
	DECLARE_FUNCTION(execCreateTimer); \
	DECLARE_FUNCTION(execUnsubscribe); \
	DECLARE_FUNCTION(execSubscribe); \
	DECLARE_FUNCTION(execFindDefinitionByName);


#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execFireTimer); \
	DECLARE_FUNCTION(execResetTimer); \
	DECLARE_FUNCTION(execPauseTimer); \
	DECLARE_FUNCTION(execStartTimer); \
	DECLARE_FUNCTION(execDeleteTimer); \
	DECLARE_FUNCTION(execUpdateTimer); \
	DECLARE_FUNCTION(execCreateTimer); \
	DECLARE_FUNCTION(execUnsubscribe); \
	DECLARE_FUNCTION(execSubscribe); \
	DECLARE_FUNCTION(execFindDefinitionByName);


#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_ACCESSORS
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTentacle_Timers(); \
	friend struct Z_Construct_UClass_UTentacle_Timers_Statics; \
public: \
	DECLARE_CLASS(UTentacle_Timers, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTentacle_Timers)


#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_INCLASS \
private: \
	static void StaticRegisterNativesUTentacle_Timers(); \
	friend struct Z_Construct_UClass_UTentacle_Timers_Statics; \
public: \
	DECLARE_CLASS(UTentacle_Timers, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTentacle_Timers)


#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_Timers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_Timers) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_Timers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_Timers); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTentacle_Timers(UTentacle_Timers&&); \
	NO_API UTentacle_Timers(const UTentacle_Timers&); \
public: \
	NO_API virtual ~UTentacle_Timers();


#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_Timers(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTentacle_Timers(UTentacle_Timers&&); \
	NO_API UTentacle_Timers(const UTentacle_Timers&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_Timers); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_Timers); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_Timers) \
	NO_API virtual ~UTentacle_Timers();


#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_36_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_SPARSE_DATA \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_RPC_WRAPPERS \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_ACCESSORS \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_INCLASS \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_SPARSE_DATA \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_ACCESSORS \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h_39_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTentacle_Timers>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
