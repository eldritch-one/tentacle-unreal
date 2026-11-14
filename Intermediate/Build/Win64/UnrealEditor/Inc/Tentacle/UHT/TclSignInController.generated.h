// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/TclSignInController.h"

#ifdef TENTACLE_TclSignInController_generated_h
#error "TclSignInController.generated.h already included, missing '#pragma once' in TclSignInController.h"
#endif
#define TENTACLE_TclSignInController_generated_h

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

// ********** Begin Delegate FTclOnSignInStateChanged **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_16_DELEGATE \
TENTACLE_API void FTclOnSignInStateChanged_DelegateWrapper(const FMulticastScriptDelegate& TclOnSignInStateChanged, FTclSignInState const& State);


// ********** End Delegate FTclOnSignInStateChanged ************************************************

// ********** Begin Class UTclSignInController *****************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_RPC_WRAPPERS_NO_PURE_DECLS \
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


struct Z_Construct_UClass_UTclSignInController_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclSignInController_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclSignInController(); \
	friend struct ::Z_Construct_UClass_UTclSignInController_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclSignInController_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclSignInController, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclSignInController_NoRegister) \
	DECLARE_SERIALIZER(UTclSignInController)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclSignInController(UTclSignInController&&) = delete; \
	UTclSignInController(const UTclSignInController&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclSignInController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclSignInController); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclSignInController) \
	NO_API virtual ~UTclSignInController();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_32_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_35_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclSignInController;

// ********** End Class UTclSignInController *******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
