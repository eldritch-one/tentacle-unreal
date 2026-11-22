// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/Tentacle_Connections.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTclPlatformConnection;
class UTclPlatformConnectionPrompt;
class UTclPlatformConnectionResult;
class UTclPlatformPermissionNeeded;
enum class ETclPlatformPermission : uint8;
enum class ETclStreamPlatform : uint8;
#ifdef TENTACLE_Tentacle_Connections_generated_h
#error "Tentacle_Connections.generated.h already included, missing '#pragma once' in Tentacle_Connections.h"
#endif
#define TENTACLE_Tentacle_Connections_generated_h

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_46_DELEGATE \
static void FOnConnectionChanged_DelegateWrapper(const FMulticastScriptDelegate& OnConnectionChanged, const UTclPlatformConnection* Connection);


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_47_DELEGATE \
static void FOnConnectPrompt_DelegateWrapper(const FMulticastScriptDelegate& OnConnectPrompt, const UTclPlatformConnectionPrompt* Prompt);


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_48_DELEGATE \
static void FOnConnectResult_DelegateWrapper(const FMulticastScriptDelegate& OnConnectResult, const UTclPlatformConnectionResult* Result);


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_49_DELEGATE \
static void FOnPermissionNeeded_DelegateWrapper(const FMulticastScriptDelegate& OnPermissionNeeded, const UTclPlatformPermissionNeeded* PermissionNeeded);


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_SPARSE_DATA
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execDisconnect); \
	DECLARE_FUNCTION(execCancelConnect); \
	DECLARE_FUNCTION(execDeclinePermissions); \
	DECLARE_FUNCTION(execConnect); \
	DECLARE_FUNCTION(execHasPermission); \
	DECLARE_FUNCTION(execGetConnection);


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execDisconnect); \
	DECLARE_FUNCTION(execCancelConnect); \
	DECLARE_FUNCTION(execDeclinePermissions); \
	DECLARE_FUNCTION(execConnect); \
	DECLARE_FUNCTION(execHasPermission); \
	DECLARE_FUNCTION(execGetConnection);


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_ACCESSORS
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTentacle_Connections(); \
	friend struct Z_Construct_UClass_UTentacle_Connections_Statics; \
public: \
	DECLARE_CLASS(UTentacle_Connections, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTentacle_Connections)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_INCLASS \
private: \
	static void StaticRegisterNativesUTentacle_Connections(); \
	friend struct Z_Construct_UClass_UTentacle_Connections_Statics; \
public: \
	DECLARE_CLASS(UTentacle_Connections, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTentacle_Connections)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_Connections(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_Connections) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_Connections); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_Connections); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTentacle_Connections(UTentacle_Connections&&); \
	NO_API UTentacle_Connections(const UTentacle_Connections&); \
public: \
	NO_API virtual ~UTentacle_Connections();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_Connections(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTentacle_Connections(UTentacle_Connections&&); \
	NO_API UTentacle_Connections(const UTentacle_Connections&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_Connections); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_Connections); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_Connections) \
	NO_API virtual ~UTentacle_Connections();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_41_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_SPARSE_DATA \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_RPC_WRAPPERS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_ACCESSORS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_INCLASS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_SPARSE_DATA \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_ACCESSORS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTentacle_Connections>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
