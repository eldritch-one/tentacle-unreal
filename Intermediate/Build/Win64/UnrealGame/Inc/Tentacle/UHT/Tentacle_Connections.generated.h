// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/Tentacle_Connections.h"

#ifdef TENTACLE_Tentacle_Connections_generated_h
#error "Tentacle_Connections.generated.h already included, missing '#pragma once' in Tentacle_Connections.h"
#endif
#define TENTACLE_Tentacle_Connections_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTclPlatformConnection;
class UTclPlatformConnectionPrompt;
class UTclPlatformConnectionResult;
class UTclPlatformPermissionNeeded;
enum class ETclPlatformPermission : uint8;
enum class ETclStreamPlatform : uint8;

// ********** Begin Delegate FOnConnectionChanged **************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_46_DELEGATE \
static void FOnConnectionChanged_DelegateWrapper(const FMulticastScriptDelegate& OnConnectionChanged, const UTclPlatformConnection* Connection);


// ********** End Delegate FOnConnectionChanged ****************************************************

// ********** Begin Delegate FOnConnectPrompt ******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_47_DELEGATE \
static void FOnConnectPrompt_DelegateWrapper(const FMulticastScriptDelegate& OnConnectPrompt, const UTclPlatformConnectionPrompt* Prompt);


// ********** End Delegate FOnConnectPrompt ********************************************************

// ********** Begin Delegate FOnConnectResult ******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_48_DELEGATE \
static void FOnConnectResult_DelegateWrapper(const FMulticastScriptDelegate& OnConnectResult, const UTclPlatformConnectionResult* Result);


// ********** End Delegate FOnConnectResult ********************************************************

// ********** Begin Delegate FOnPermissionNeeded ***************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_49_DELEGATE \
static void FOnPermissionNeeded_DelegateWrapper(const FMulticastScriptDelegate& OnPermissionNeeded, const UTclPlatformPermissionNeeded* PermissionNeeded);


// ********** End Delegate FOnPermissionNeeded *****************************************************

// ********** Begin Class UTentacle_Connections ****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDisconnect); \
	DECLARE_FUNCTION(execCancelConnect); \
	DECLARE_FUNCTION(execDeclinePermissions); \
	DECLARE_FUNCTION(execConnect); \
	DECLARE_FUNCTION(execHasPermission); \
	DECLARE_FUNCTION(execGetConnection);


struct Z_Construct_UClass_UTentacle_Connections_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Connections_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTentacle_Connections(); \
	friend struct ::Z_Construct_UClass_UTentacle_Connections_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTentacle_Connections_NoRegister(); \
public: \
	DECLARE_CLASS2(UTentacle_Connections, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTentacle_Connections_NoRegister) \
	DECLARE_SERIALIZER(UTentacle_Connections)


#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_Connections(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTentacle_Connections(UTentacle_Connections&&) = delete; \
	UTentacle_Connections(const UTentacle_Connections&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_Connections); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_Connections); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_Connections) \
	NO_API virtual ~UTentacle_Connections();


#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_41_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h_44_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTentacle_Connections;

// ********** End Class UTentacle_Connections ******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
