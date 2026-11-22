// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/TclGuest.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FColor;
#ifdef TENTACLE_TclGuest_generated_h
#error "TclGuest.generated.h already included, missing '#pragma once' in TclGuest.h"
#endif
#define TENTACLE_TclGuest_generated_h

#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_SPARSE_DATA
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execHandleVisibleChangedFromApp); \
	DECLARE_FUNCTION(execHandleRotationLimitsChangedFromApp); \
	DECLARE_FUNCTION(execHandleScaleChangedFromApp); \
	DECLARE_FUNCTION(execHandleScaleInitialized); \
	DECLARE_FUNCTION(execHandleLocationChangedFromApp); \
	DECLARE_FUNCTION(execHandleLocationInitialized); \
	DECLARE_FUNCTION(execHandleZoomRatioChangedFromApp); \
	DECLARE_FUNCTION(execHandleZoomChangedFromApp); \
	DECLARE_FUNCTION(execHandleOffsetChangedFromApp); \
	DECLARE_FUNCTION(execHandleCroppingChangedFromApp); \
	DECLARE_FUNCTION(execHandleChromaKeyOnChangedFromApp); \
	DECLARE_FUNCTION(execHandleChromaKeyChangedFromApp); \
	DECLARE_FUNCTION(execHandleDisplayNameKeyChangedFromApp); \
	DECLARE_FUNCTION(execHandleSpoutSourceChangedFromApp); \
	DECLARE_FUNCTION(execUpdateMaterial); \
	DECLARE_FUNCTION(execTrySpoutConnect);


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execHandleVisibleChangedFromApp); \
	DECLARE_FUNCTION(execHandleRotationLimitsChangedFromApp); \
	DECLARE_FUNCTION(execHandleScaleChangedFromApp); \
	DECLARE_FUNCTION(execHandleScaleInitialized); \
	DECLARE_FUNCTION(execHandleLocationChangedFromApp); \
	DECLARE_FUNCTION(execHandleLocationInitialized); \
	DECLARE_FUNCTION(execHandleZoomRatioChangedFromApp); \
	DECLARE_FUNCTION(execHandleZoomChangedFromApp); \
	DECLARE_FUNCTION(execHandleOffsetChangedFromApp); \
	DECLARE_FUNCTION(execHandleCroppingChangedFromApp); \
	DECLARE_FUNCTION(execHandleChromaKeyOnChangedFromApp); \
	DECLARE_FUNCTION(execHandleChromaKeyChangedFromApp); \
	DECLARE_FUNCTION(execHandleDisplayNameKeyChangedFromApp); \
	DECLARE_FUNCTION(execHandleSpoutSourceChangedFromApp); \
	DECLARE_FUNCTION(execUpdateMaterial); \
	DECLARE_FUNCTION(execTrySpoutConnect);


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_ACCESSORS
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATclGuest(); \
	friend struct Z_Construct_UClass_ATclGuest_Statics; \
public: \
	DECLARE_CLASS(ATclGuest, AActor, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(ATclGuest)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_INCLASS \
private: \
	static void StaticRegisterNativesATclGuest(); \
	friend struct Z_Construct_UClass_ATclGuest_Statics; \
public: \
	DECLARE_CLASS(ATclGuest, AActor, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(ATclGuest)


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ATclGuest(const FObjectInitializer& ObjectInitializer); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ATclGuest) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATclGuest); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATclGuest); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ATclGuest(ATclGuest&&); \
	NO_API ATclGuest(const ATclGuest&); \
public: \
	NO_API virtual ~ATclGuest();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ATclGuest(ATclGuest&&); \
	NO_API ATclGuest(const ATclGuest&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATclGuest); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATclGuest); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(ATclGuest) \
	NO_API virtual ~ATclGuest();


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_22_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_SPARSE_DATA \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_RPC_WRAPPERS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_ACCESSORS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_INCLASS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_SPARSE_DATA \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_ACCESSORS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_25_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class ATclGuest>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
