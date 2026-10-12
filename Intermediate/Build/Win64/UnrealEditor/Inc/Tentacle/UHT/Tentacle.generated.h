// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/Tentacle.h"

#ifdef TENTACLE_Tentacle_generated_h
#error "Tentacle.generated.h already included, missing '#pragma once' in Tentacle.h"
#endif
#define TENTACLE_Tentacle_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTclViewer;
enum class ETclConnectionStatus : uint8;

// ********** Begin Delegate FOnViewerAdded ********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_35_DELEGATE \
static void FOnViewerAdded_DelegateWrapper(const FMulticastScriptDelegate& OnViewerAdded, const UTclViewer* Viewer);


// ********** End Delegate FOnViewerAdded **********************************************************

// ********** Begin Delegate FOnConnectionStatusChanged ********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_36_DELEGATE \
static void FOnConnectionStatusChanged_DelegateWrapper(const FMulticastScriptDelegate& OnConnectionStatusChanged, ETclConnectionStatus ConnectionStatus);


// ********** End Delegate FOnConnectionStatusChanged **********************************************

// ********** Begin Class ATentacle ****************************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_33_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDisconnect); \
	DECLARE_FUNCTION(execConnect); \
	DECLARE_FUNCTION(execDestroyAllViewers); \
	DECLARE_FUNCTION(execDestroyViewer); \
	DECLARE_FUNCTION(execFindViewerById); \
	DECLARE_FUNCTION(execIsConnected);


struct Z_Construct_UClass_ATentacle_Statics;
TENTACLE_API UClass* Z_Construct_UClass_ATentacle_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_33_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATentacle(); \
	friend struct ::Z_Construct_UClass_ATentacle_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_ATentacle_NoRegister(); \
public: \
	DECLARE_CLASS2(ATentacle, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_ATentacle_NoRegister) \
	DECLARE_SERIALIZER(ATentacle)


#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_33_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ATentacle(ATentacle&&) = delete; \
	ATentacle(const ATentacle&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATentacle); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATentacle); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ATentacle) \
	NO_API virtual ~ATentacle();


#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_30_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_33_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_33_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_33_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_33_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ATentacle;

// ********** End Class ATentacle ******************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
