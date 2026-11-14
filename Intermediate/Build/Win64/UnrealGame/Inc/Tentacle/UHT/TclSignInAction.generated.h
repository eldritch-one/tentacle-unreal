// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/TclSignInAction.h"

#ifdef TENTACLE_TclSignInAction_generated_h
#error "TclSignInAction.generated.h already included, missing '#pragma once' in TclSignInAction.h"
#endif
#define TENTACLE_TclSignInAction_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
class UTclPlatformConnectionPrompt;
class UTclPlatformConnectionResult;
class UTclSignInAction;
enum class ETclPlatformPermission : uint8;
enum class ETclStreamPlatform : uint8;

// ********** Begin Delegate FTclSignInEvent *******************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclSignInAction_h_23_DELEGATE \
TENTACLE_API void FTclSignInEvent_DelegateWrapper(const FMulticastScriptDelegate& TclSignInEvent, const FString& Url, const FString& UserCode, const FString& Message);


// ********** End Delegate FTclSignInEvent *********************************************************

// ********** Begin Class UTclSignInAction *********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclSignInAction_h_39_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execHandleResult); \
	DECLARE_FUNCTION(execHandlePrompt); \
	DECLARE_FUNCTION(execSignIn);


struct Z_Construct_UClass_UTclSignInAction_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclSignInAction_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclSignInAction_h_39_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclSignInAction(); \
	friend struct ::Z_Construct_UClass_UTclSignInAction_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclSignInAction_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclSignInAction, UBlueprintAsyncActionBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclSignInAction_NoRegister) \
	DECLARE_SERIALIZER(UTclSignInAction)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclSignInAction_h_39_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclSignInAction(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclSignInAction(UTclSignInAction&&) = delete; \
	UTclSignInAction(const UTclSignInAction&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclSignInAction); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclSignInAction); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclSignInAction) \
	NO_API virtual ~UTclSignInAction();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclSignInAction_h_36_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclSignInAction_h_39_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclSignInAction_h_39_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclSignInAction_h_39_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclSignInAction_h_39_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclSignInAction;

// ********** End Class UTclSignInAction ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclSignInAction_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
