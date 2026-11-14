// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/Tentacle_ViewerProperties.h"

#ifdef TENTACLE_Tentacle_ViewerProperties_generated_h
#error "Tentacle_ViewerProperties.generated.h already included, missing '#pragma once' in Tentacle_ViewerProperties.h"
#endif
#define TENTACLE_Tentacle_ViewerProperties_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTclViewer;
class UTclViewerPropertyCollection;
enum class ETclOrderDirection : uint8;
enum class ETclViewerPropertyType : uint8;

// ********** Begin Delegate FOnInitialLoadComplete ************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_22_DELEGATE \
static void FOnInitialLoadComplete_DelegateWrapper(const FMulticastScriptDelegate& OnInitialLoadComplete);


// ********** End Delegate FOnInitialLoadComplete **************************************************

// ********** Begin Delegate FOnCollectionsRefreshed ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_23_DELEGATE \
static void FOnCollectionsRefreshed_DelegateWrapper(const FMulticastScriptDelegate& OnCollectionsRefreshed);


// ********** End Delegate FOnCollectionsRefreshed *************************************************

// ********** Begin Delegate FOnFetchViewersByPropertyComplete *************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_24_DELEGATE \
static void FOnFetchViewersByPropertyComplete_DelegateWrapper(const FMulticastScriptDelegate& OnFetchViewersByPropertyComplete, const UTclViewerPropertyCollection* Collection, TArray<UTclViewer*> const& Viewers, const FString& PropertyName, ETclViewerPropertyType PropertyType);


// ********** End Delegate FOnFetchViewersByPropertyComplete ***************************************

// ********** Begin Delegate FOnViewerPropertyUpdated **********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_25_DELEGATE \
static void FOnViewerPropertyUpdated_DelegateWrapper(const FMulticastScriptDelegate& OnViewerPropertyUpdated, const UTclViewerPropertyCollection* Collection, const UTclViewer* Viewer, const FString& PropertyName, ETclViewerPropertyType PropertyType);


// ********** End Delegate FOnViewerPropertyUpdated ************************************************

// ********** Begin Delegate FOnResetCollectionValuesComplete **************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_26_DELEGATE \
static void FOnResetCollectionValuesComplete_DelegateWrapper(const FMulticastScriptDelegate& OnResetCollectionValuesComplete, const UTclViewerPropertyCollection* Collection, bool bSuccess);


// ********** End Delegate FOnResetCollectionValuesComplete ****************************************

// ********** Begin Delegate FOnResetPropertyValuesComplete ****************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_27_DELEGATE \
static void FOnResetPropertyValuesComplete_DelegateWrapper(const FMulticastScriptDelegate& OnResetPropertyValuesComplete, const UTclViewerPropertyCollection* Collection, const FString& PropertyName, bool bSuccess);


// ********** End Delegate FOnResetPropertyValuesComplete ******************************************

// ********** Begin Class UTentacle_ViewerProperties ***********************************************
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execHandleViewerAdded); \
	DECLARE_FUNCTION(execDeleteProperty); \
	DECLARE_FUNCTION(execRenameProperty); \
	DECLARE_FUNCTION(execSetPropertyDefault_String); \
	DECLARE_FUNCTION(execSetPropertyDefault_Bool); \
	DECLARE_FUNCTION(execSetPropertyDefault_Float); \
	DECLARE_FUNCTION(execSetPropertyDefault_Int); \
	DECLARE_FUNCTION(execCreateProperty_String); \
	DECLARE_FUNCTION(execCreateProperty_Bool); \
	DECLARE_FUNCTION(execCreateProperty_Float); \
	DECLARE_FUNCTION(execCreateProperty_Int); \
	DECLARE_FUNCTION(execDeleteCollection); \
	DECLARE_FUNCTION(execRenameCollection); \
	DECLARE_FUNCTION(execCreateCollection); \
	DECLARE_FUNCTION(execResetPropertyValues); \
	DECLARE_FUNCTION(execResetCollectionValues); \
	DECLARE_FUNCTION(execFetchViewersByDefinition); \
	DECLARE_FUNCTION(execFindCollectionById); \
	DECLARE_FUNCTION(execFindCollectionByName);


struct Z_Construct_UClass_UTentacle_ViewerProperties_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_ViewerProperties_NoRegister();

#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTentacle_ViewerProperties(); \
	friend struct ::Z_Construct_UClass_UTentacle_ViewerProperties_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTentacle_ViewerProperties_NoRegister(); \
public: \
	DECLARE_CLASS2(UTentacle_ViewerProperties, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTentacle_ViewerProperties_NoRegister) \
	DECLARE_SERIALIZER(UTentacle_ViewerProperties)


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_ViewerProperties(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTentacle_ViewerProperties(UTentacle_ViewerProperties&&) = delete; \
	UTentacle_ViewerProperties(const UTentacle_ViewerProperties&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_ViewerProperties); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_ViewerProperties); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_ViewerProperties) \
	NO_API virtual ~UTentacle_ViewerProperties();


#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_17_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTentacle_ViewerProperties;

// ********** End Class UTentacle_ViewerProperties *************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
