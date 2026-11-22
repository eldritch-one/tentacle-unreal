// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/TclSignInController.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
class UTclPlatformConnection;
class UTclPlatformConnectionPrompt;
class UTclPlatformConnectionResult;
class UTclSignInController;
enum class ETclStreamPlatform : uint8;
struct FTclSignInState;
#ifdef TENTACLE_TclSignInController_generated_h
#error "TclSignInController.generated.h already included, missing '#pragma once' in TclSignInController.h"
#endif
#define TENTACLE_TclSignInController_generated_h

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_16_DELEGATE \
TENTACLE_API void FTclOnSignInStateChanged_DelegateWrapper(const FMulticastScriptDelegate& TclOnSignInStateChanged, FTclSignInState const& State);


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_SPARSE_DATA
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execHandleConnectResult); \
	DECLARE_FUNCTION(execHandleConnectPrompt); \
	DECLARE_FUNCTION(execHandleConnectionChanged); \
	DECLARE_FUNCTION(execOpenPage); \
	DECLARE_FUNCTION(execDisconnect); \
	DECLARE_FUNCTION(execCancel); \
	DECLARE_FUNCTION(execSignIn); \
	DECLARE_FUNCTION(execPress); \
	DECLARE_FUNCTION(execGetState); \
	DECLARE_FUNCTION(execCreateSignInController);


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execHandleConnectResult); \
	DECLARE_FUNCTION(execHandleConnectPrompt); \
	DECLARE_FUNCTION(execHandleConnectionChanged); \
	DECLARE_FUNCTION(execOpenPage); \
	DECLARE_FUNCTION(execDisconnect); \
	DECLARE_FUNCTION(execCancel); \
	DECLARE_FUNCTION(execSignIn); \
	DECLARE_FUNCTION(execPress); \
	DECLARE_FUNCTION(execGetState); \
	DECLARE_FUNCTION(execCreateSignInController);


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_ACCESSORS
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclSignInController(); \
	friend struct Z_Construct_UClass_UTclSignInController_Statics; \
public: \
	DECLARE_CLASS(UTclSignInController, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclSignInController)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_INCLASS \
private: \
	static void StaticRegisterNativesUTclSignInController(); \
	friend struct Z_Construct_UClass_UTclSignInController_Statics; \
public: \
	DECLARE_CLASS(UTclSignInController, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclSignInController)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclSignInController(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclSignInController) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclSignInController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclSignInController); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclSignInController(UTclSignInController&&); \
	NO_API UTclSignInController(const UTclSignInController&); \
public: \
	NO_API virtual ~UTclSignInController();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclSignInController(UTclSignInController&&); \
	NO_API UTclSignInController(const UTclSignInController&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclSignInController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclSignInController); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclSignInController) \
	NO_API virtual ~UTclSignInController();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_32_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_SPARSE_DATA \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_RPC_WRAPPERS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_ACCESSORS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_INCLASS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_SPARSE_DATA \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_ACCESSORS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclSignInController>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
