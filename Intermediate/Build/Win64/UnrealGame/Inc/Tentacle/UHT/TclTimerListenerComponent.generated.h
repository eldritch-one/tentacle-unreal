// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/TclTimerListenerComponent.h"

#ifdef TENTACLE_TclTimerListenerComponent_generated_h
#error "TclTimerListenerComponent.generated.h already included, missing '#pragma once' in TclTimerListenerComponent.h"
#endif
#define TENTACLE_TclTimerListenerComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTclTimerEvent;

// ********** Begin Delegate FOnFired **************************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerListenerComponent_h_20_DELEGATE \
static void FOnFired_DelegateWrapper(const FMulticastScriptDelegate& OnFired, const UTclTimerEvent* Event);


// ********** End Delegate FOnFired ****************************************************************

// ********** Begin Class UTclTimerListenerComponent ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerListenerComponent_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execHandleTimerFired);


struct Z_Construct_UClass_UTclTimerListenerComponent_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerListenerComponent_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerListenerComponent_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclTimerListenerComponent(); \
	friend struct ::Z_Construct_UClass_UTclTimerListenerComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTimerListenerComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclTimerListenerComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTimerListenerComponent_NoRegister) \
	DECLARE_SERIALIZER(UTclTimerListenerComponent)


#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerListenerComponent_h_18_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTimerListenerComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTimerListenerComponent(UTclTimerListenerComponent&&) = delete; \
	UTclTimerListenerComponent(const UTclTimerListenerComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTimerListenerComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTimerListenerComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTimerListenerComponent) \
	NO_API virtual ~UTclTimerListenerComponent();


#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerListenerComponent_h_15_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerListenerComponent_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerListenerComponent_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerListenerComponent_h_18_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerListenerComponent_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTimerListenerComponent;

// ********** End Class UTclTimerListenerComponent *************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerListenerComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
