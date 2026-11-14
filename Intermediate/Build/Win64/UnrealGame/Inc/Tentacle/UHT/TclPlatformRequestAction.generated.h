// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/TclPlatformRequestAction.h"

#ifdef TENTACLE_TclPlatformRequestAction_generated_h
#error "TclPlatformRequestAction.generated.h already included, missing '#pragma once' in TclPlatformRequestAction.h"
#endif
#define TENTACLE_TclPlatformRequestAction_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Delegate FTclPlatformRequestSucceeded ******************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPlatformRequestAction_h_20_DELEGATE \
TENTACLE_API void FTclPlatformRequestSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclPlatformRequestSucceeded, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclPlatformRequestSucceeded ********************************************

// ********** Begin Delegate FTclPlatformRequestFailed *********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPlatformRequestAction_h_29_DELEGATE \
TENTACLE_API void FTclPlatformRequestFailed_DelegateWrapper(const FMulticastScriptDelegate& TclPlatformRequestFailed, int32 StatusCode, const FString& ErrorMessage);


// ********** End Delegate FTclPlatformRequestFailed ***********************************************

// ********** Begin Class UTclPlatformRequestAction ************************************************
struct Z_Construct_UClass_UTclPlatformRequestAction_Statics;
	struct Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics; \
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformRequestAction_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPlatformRequestAction_h_47_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclPlatformRequestAction(); \
	friend struct ::Z_Construct_UClass_UTclPlatformRequestAction_Statics; \
	friend struct ::Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclPlatformRequestAction_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclPlatformRequestAction, UBlueprintAsyncActionBase, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclPlatformRequestAction_NoRegister) \
	DECLARE_SERIALIZER(UTclPlatformRequestAction)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPlatformRequestAction_h_47_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclPlatformRequestAction(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclPlatformRequestAction(UTclPlatformRequestAction&&) = delete; \
	UTclPlatformRequestAction(const UTclPlatformRequestAction&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclPlatformRequestAction); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclPlatformRequestAction); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclPlatformRequestAction) \
	NO_API virtual ~UTclPlatformRequestAction();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPlatformRequestAction_h_44_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPlatformRequestAction_h_47_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPlatformRequestAction_h_47_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPlatformRequestAction_h_47_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclPlatformRequestAction;

// ********** End Class UTclPlatformRequestAction **************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPlatformRequestAction_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
