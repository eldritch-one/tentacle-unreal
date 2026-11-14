// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/TclCustomEventListenerComponent.h"

#ifdef TENTACLE_TclCustomEventListenerComponent_generated_h
#error "TclCustomEventListenerComponent.generated.h already included, missing '#pragma once' in TclCustomEventListenerComponent.h"
#endif
#define TENTACLE_TclCustomEventListenerComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTclCustomEvent;
class UTclViewer;

// ********** Begin Delegate FOnTriggered **********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomEventListenerComponent_h_16_DELEGATE \
static void FOnTriggered_DelegateWrapper(const FMulticastScriptDelegate& OnTriggered, const UTclCustomEvent* Event, UTclViewer* Viewer);


// ********** End Delegate FOnTriggered ************************************************************

// ********** Begin Class UTclCustomEventListenerComponent *****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomEventListenerComponent_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execHandleCustomEvent);


struct Z_Construct_UClass_UTclCustomEventListenerComponent_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventListenerComponent_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomEventListenerComponent_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclCustomEventListenerComponent(); \
	friend struct ::Z_Construct_UClass_UTclCustomEventListenerComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclCustomEventListenerComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclCustomEventListenerComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclCustomEventListenerComponent_NoRegister) \
	DECLARE_SERIALIZER(UTclCustomEventListenerComponent)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomEventListenerComponent_h_14_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclCustomEventListenerComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclCustomEventListenerComponent(UTclCustomEventListenerComponent&&) = delete; \
	UTclCustomEventListenerComponent(const UTclCustomEventListenerComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomEventListenerComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomEventListenerComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclCustomEventListenerComponent) \
	NO_API virtual ~UTclCustomEventListenerComponent();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomEventListenerComponent_h_11_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomEventListenerComponent_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomEventListenerComponent_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomEventListenerComponent_h_14_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomEventListenerComponent_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclCustomEventListenerComponent;

// ********** End Class UTclCustomEventListenerComponent *******************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomEventListenerComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
