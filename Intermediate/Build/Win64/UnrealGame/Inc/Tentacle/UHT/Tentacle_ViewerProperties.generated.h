// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/Tentacle_ViewerProperties.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTclViewer;
class UTclViewerPropertyCollection;
enum class ETclOrderDirection : uint8;
enum class ETclViewerPropertyType : uint8;
#ifdef TENTACLE_Tentacle_ViewerProperties_generated_h
#error "Tentacle_ViewerProperties.generated.h already included, missing '#pragma once' in Tentacle_ViewerProperties.h"
#endif
#define TENTACLE_Tentacle_ViewerProperties_generated_h

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_22_DELEGATE \
static inline void FOnInitialLoadComplete_DelegateWrapper(const FMulticastScriptDelegate& OnInitialLoadComplete) \
{ \
	OnInitialLoadComplete.ProcessMulticastDelegate<UObject>(NULL); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_23_DELEGATE \
static inline void FOnCollectionsRefreshed_DelegateWrapper(const FMulticastScriptDelegate& OnCollectionsRefreshed) \
{ \
	OnCollectionsRefreshed.ProcessMulticastDelegate<UObject>(NULL); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_24_DELEGATE \
struct Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms \
{ \
	const UTclViewerPropertyCollection* Collection; \
	TArray<UTclViewer*> Viewers; \
	FString PropertyName; \
	ETclViewerPropertyType PropertyType; \
}; \
static inline void FOnFetchViewersByPropertyComplete_DelegateWrapper(const FMulticastScriptDelegate& OnFetchViewersByPropertyComplete, const UTclViewerPropertyCollection* Collection, TArray<UTclViewer*> const& Viewers, const FString& PropertyName, ETclViewerPropertyType PropertyType) \
{ \
	Tentacle_ViewerProperties_eventOnFetchViewersByPropertyComplete_Parms Parms; \
	Parms.Collection=Collection; \
	Parms.Viewers=Viewers; \
	Parms.PropertyName=PropertyName; \
	Parms.PropertyType=PropertyType; \
	OnFetchViewersByPropertyComplete.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_25_DELEGATE \
struct Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms \
{ \
	const UTclViewerPropertyCollection* Collection; \
	const UTclViewer* Viewer; \
	FString PropertyName; \
	ETclViewerPropertyType PropertyType; \
}; \
static inline void FOnViewerPropertyUpdated_DelegateWrapper(const FMulticastScriptDelegate& OnViewerPropertyUpdated, const UTclViewerPropertyCollection* Collection, const UTclViewer* Viewer, const FString& PropertyName, ETclViewerPropertyType PropertyType) \
{ \
	Tentacle_ViewerProperties_eventOnViewerPropertyUpdated_Parms Parms; \
	Parms.Collection=Collection; \
	Parms.Viewer=Viewer; \
	Parms.PropertyName=PropertyName; \
	Parms.PropertyType=PropertyType; \
	OnViewerPropertyUpdated.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_26_DELEGATE \
struct Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms \
{ \
	const UTclViewerPropertyCollection* Collection; \
	bool bSuccess; \
}; \
static inline void FOnResetCollectionValuesComplete_DelegateWrapper(const FMulticastScriptDelegate& OnResetCollectionValuesComplete, const UTclViewerPropertyCollection* Collection, bool bSuccess) \
{ \
	Tentacle_ViewerProperties_eventOnResetCollectionValuesComplete_Parms Parms; \
	Parms.Collection=Collection; \
	Parms.bSuccess=bSuccess ? true : false; \
	OnResetCollectionValuesComplete.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_27_DELEGATE \
struct Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms \
{ \
	const UTclViewerPropertyCollection* Collection; \
	FString PropertyName; \
	bool bSuccess; \
}; \
static inline void FOnResetPropertyValuesComplete_DelegateWrapper(const FMulticastScriptDelegate& OnResetPropertyValuesComplete, const UTclViewerPropertyCollection* Collection, const FString& PropertyName, bool bSuccess) \
{ \
	Tentacle_ViewerProperties_eventOnResetPropertyValuesComplete_Parms Parms; \
	Parms.Collection=Collection; \
	Parms.PropertyName=PropertyName; \
	Parms.bSuccess=bSuccess ? true : false; \
	OnResetPropertyValuesComplete.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_RPC_WRAPPERS \
 \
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


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
 \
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


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTentacle_ViewerProperties(); \
	friend struct Z_Construct_UClass_UTentacle_ViewerProperties_Statics; \
public: \
	DECLARE_CLASS(UTentacle_ViewerProperties, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTentacle_ViewerProperties)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_INCLASS \
private: \
	static void StaticRegisterNativesUTentacle_ViewerProperties(); \
	friend struct Z_Construct_UClass_UTentacle_ViewerProperties_Statics; \
public: \
	DECLARE_CLASS(UTentacle_ViewerProperties, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTentacle_ViewerProperties)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_ViewerProperties(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_ViewerProperties) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_ViewerProperties); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_ViewerProperties); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTentacle_ViewerProperties(UTentacle_ViewerProperties&&); \
	NO_API UTentacle_ViewerProperties(const UTentacle_ViewerProperties&); \
public: \
	NO_API virtual ~UTentacle_ViewerProperties();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTentacle_ViewerProperties(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTentacle_ViewerProperties(UTentacle_ViewerProperties&&); \
	NO_API UTentacle_ViewerProperties(const UTentacle_ViewerProperties&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTentacle_ViewerProperties); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTentacle_ViewerProperties); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTentacle_ViewerProperties) \
	NO_API virtual ~UTentacle_ViewerProperties();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_17_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTentacle_ViewerProperties>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_ViewerProperties_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
