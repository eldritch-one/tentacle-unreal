// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Utilities/TclCommon.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef TENTACLE_TclCommon_generated_h
#error "TclCommon.generated.h already included, missing '#pragma once' in TclCommon.h"
#endif
#define TENTACLE_TclCommon_generated_h

#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_SPARSE_DATA
#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execIsRunningInEditor); \
	DECLARE_FUNCTION(execMakeId); \
	DECLARE_FUNCTION(execMakeGuid); \
	DECLARE_FUNCTION(execErrorDisplay_Text); \
	DECLARE_FUNCTION(execErrorDisplay); \
	DECLARE_FUNCTION(execError_Text); \
	DECLARE_FUNCTION(execError); \
	DECLARE_FUNCTION(execWarnDisplay_Text); \
	DECLARE_FUNCTION(execWarnDisplay); \
	DECLARE_FUNCTION(execWarn_Text); \
	DECLARE_FUNCTION(execWarn); \
	DECLARE_FUNCTION(execSuccessDisplay_Text); \
	DECLARE_FUNCTION(execSuccessDisplay); \
	DECLARE_FUNCTION(execInfoDisplay_Text); \
	DECLARE_FUNCTION(execInfoDisplay); \
	DECLARE_FUNCTION(execInfo_Text); \
	DECLARE_FUNCTION(execInfo); \
	DECLARE_FUNCTION(execDebugDisplay_Text); \
	DECLARE_FUNCTION(execDebugDisplay); \
	DECLARE_FUNCTION(execDebug_Text); \
	DECLARE_FUNCTION(execDebug);


#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execIsRunningInEditor); \
	DECLARE_FUNCTION(execMakeId); \
	DECLARE_FUNCTION(execMakeGuid); \
	DECLARE_FUNCTION(execErrorDisplay_Text); \
	DECLARE_FUNCTION(execErrorDisplay); \
	DECLARE_FUNCTION(execError_Text); \
	DECLARE_FUNCTION(execError); \
	DECLARE_FUNCTION(execWarnDisplay_Text); \
	DECLARE_FUNCTION(execWarnDisplay); \
	DECLARE_FUNCTION(execWarn_Text); \
	DECLARE_FUNCTION(execWarn); \
	DECLARE_FUNCTION(execSuccessDisplay_Text); \
	DECLARE_FUNCTION(execSuccessDisplay); \
	DECLARE_FUNCTION(execInfoDisplay_Text); \
	DECLARE_FUNCTION(execInfoDisplay); \
	DECLARE_FUNCTION(execInfo_Text); \
	DECLARE_FUNCTION(execInfo); \
	DECLARE_FUNCTION(execDebugDisplay_Text); \
	DECLARE_FUNCTION(execDebugDisplay); \
	DECLARE_FUNCTION(execDebug_Text); \
	DECLARE_FUNCTION(execDebug);


#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_ACCESSORS
#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclCommon(); \
	friend struct Z_Construct_UClass_UTclCommon_Statics; \
public: \
	DECLARE_CLASS(UTclCommon, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCommon)


#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_INCLASS \
private: \
	static void StaticRegisterNativesUTclCommon(); \
	friend struct Z_Construct_UClass_UTclCommon_Statics; \
public: \
	DECLARE_CLASS(UTclCommon, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCommon)


#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclCommon(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclCommon) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCommon); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCommon); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCommon(UTclCommon&&); \
	NO_API UTclCommon(const UTclCommon&); \
public: \
	NO_API virtual ~UTclCommon();


#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclCommon(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCommon(UTclCommon&&); \
	NO_API UTclCommon(const UTclCommon&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCommon); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCommon); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclCommon) \
	NO_API virtual ~UTclCommon();


#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_13_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_SPARSE_DATA \
	FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_RPC_WRAPPERS \
	FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_ACCESSORS \
	FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_INCLASS \
	FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_SPARSE_DATA \
	FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_ACCESSORS \
	FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclCommon>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
