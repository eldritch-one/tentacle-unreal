// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/TclCustomControlComponent.h"

#ifdef TENTACLE_TclCustomControlComponent_generated_h
#error "TclCustomControlComponent.generated.h already included, missing '#pragma once' in TclCustomControlComponent.h"
#endif
#define TENTACLE_TclCustomControlComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Delegate FOnInitialize *********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h_17_DELEGATE \
static void FOnInitialize_DelegateWrapper(const FMulticastScriptDelegate& OnInitialize);


// ********** End Delegate FOnInitialize ***********************************************************

// ********** Begin Delegate FOnClick **************************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h_18_DELEGATE \
static void FOnClick_DelegateWrapper(const FMulticastScriptDelegate& OnClick);


// ********** End Delegate FOnClick ****************************************************************

// ********** Begin Delegate FOnMouseDown **********************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h_19_DELEGATE \
static void FOnMouseDown_DelegateWrapper(const FMulticastScriptDelegate& OnMouseDown);


// ********** End Delegate FOnMouseDown ************************************************************

// ********** Begin Delegate FOnMouseUp ************************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h_20_DELEGATE \
static void FOnMouseUp_DelegateWrapper(const FMulticastScriptDelegate& OnMouseUp);


// ********** End Delegate FOnMouseUp **************************************************************

// ********** Begin Class UTclCustomControlComponent ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execShouldReceiveValue); \
	DECLARE_FUNCTION(execSetSortIndex); \
	DECLARE_FUNCTION(execSetLabel); \
	DECLARE_FUNCTION(execGetControlType); \
	DECLARE_FUNCTION(execGetId);


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h_15_CALLBACK_WRAPPERS
struct Z_Construct_UClass_UTclCustomControlComponent_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent(); \
	friend struct ::Z_Construct_UClass_UTclCustomControlComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclCustomControlComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(UTclCustomControlComponent, USceneComponent, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclCustomControlComponent_NoRegister) \
	DECLARE_SERIALIZER(UTclCustomControlComponent)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclCustomControlComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclCustomControlComponent(UTclCustomControlComponent&&) = delete; \
	UTclCustomControlComponent(const UTclCustomControlComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclCustomControlComponent) \
	NO_API virtual ~UTclCustomControlComponent();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h_12_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h_15_CALLBACK_WRAPPERS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h_15_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclCustomControlComponent;

// ********** End Class UTclCustomControlComponent *************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
