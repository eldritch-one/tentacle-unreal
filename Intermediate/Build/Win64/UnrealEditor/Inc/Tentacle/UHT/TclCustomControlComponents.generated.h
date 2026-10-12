// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Base/TclCustomControlComponents.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FColor;
#ifdef TENTACLE_TclCustomControlComponents_generated_h
#error "TclCustomControlComponents.generated.h already included, missing '#pragma once' in TclCustomControlComponents.h"
#endif
#define TENTACLE_TclCustomControlComponents_generated_h

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_RPC_WRAPPERS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_RPC_WRAPPERS_NO_PURE_DECLS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Button(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Button_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Button, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Button)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_INCLASS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Button(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Button_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Button, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Button)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclCustomControlComponent_Button(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclCustomControlComponent_Button) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Button); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Button); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Button(UTclCustomControlComponent_Button&&); \
	NO_API UTclCustomControlComponent_Button(const UTclCustomControlComponent_Button&); \
public: \
	NO_API virtual ~UTclCustomControlComponent_Button();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Button(UTclCustomControlComponent_Button&&); \
	NO_API UTclCustomControlComponent_Button(const UTclCustomControlComponent_Button&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Button); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Button); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclCustomControlComponent_Button) \
	NO_API virtual ~UTclCustomControlComponent_Button();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_14_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclCustomControlComponent_Button>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_32_DELEGATE \
struct TclCustomControlComponent_Color_eventOnColorValueChangedFromApp_Parms \
{ \
	FColor NewValue; \
	FColor OldValue; \
}; \
static inline void FOnColorValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnColorValueChangedFromApp, FColor const& NewValue, FColor const& OldValue) \
{ \
	TclCustomControlComponent_Color_eventOnColorValueChangedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	Parms.OldValue=OldValue; \
	OnColorValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_33_DELEGATE \
struct TclCustomControlComponent_Color_eventOnColorValueCommittedFromApp_Parms \
{ \
	FColor NewValue; \
}; \
static inline void FOnColorValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnColorValueCommittedFromApp, FColor const& NewValue) \
{ \
	TclCustomControlComponent_Color_eventOnColorValueCommittedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	OnColorValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_RPC_WRAPPERS \
	virtual bool ShouldReceiveValue_Color_Implementation(FColor const& NewValue); \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_Color); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_Color); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_CALLBACK_WRAPPERS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Color(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Color_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Color, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Color)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_INCLASS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Color(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Color_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Color, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Color)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclCustomControlComponent_Color(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclCustomControlComponent_Color) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Color); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Color); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Color(UTclCustomControlComponent_Color&&); \
	NO_API UTclCustomControlComponent_Color(const UTclCustomControlComponent_Color&); \
public: \
	NO_API virtual ~UTclCustomControlComponent_Color();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Color(UTclCustomControlComponent_Color&&); \
	NO_API UTclCustomControlComponent_Color(const UTclCustomControlComponent_Color&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Color); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Color); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclCustomControlComponent_Color) \
	NO_API virtual ~UTclCustomControlComponent_Color();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_27_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_30_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclCustomControlComponent_Color>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_83_DELEGATE \
struct TclCustomControlComponent_Int_eventOnIntValueChangedFromApp_Parms \
{ \
	int32 NewValue; \
	int32 OldValue; \
}; \
static inline void FOnIntValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnIntValueChangedFromApp, int32 NewValue, int32 OldValue) \
{ \
	TclCustomControlComponent_Int_eventOnIntValueChangedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	Parms.OldValue=OldValue; \
	OnIntValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_84_DELEGATE \
struct TclCustomControlComponent_Int_eventOnIntValueCommittedFromApp_Parms \
{ \
	int32 NewValue; \
}; \
static inline void FOnIntValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnIntValueCommittedFromApp, int32 NewValue) \
{ \
	TclCustomControlComponent_Int_eventOnIntValueCommittedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	OnIntValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_RPC_WRAPPERS \
	virtual bool ShouldReceiveValue_Int_Implementation(int32 NewValue); \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_Int); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_Int); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_CALLBACK_WRAPPERS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Int(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Int_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Int, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Int)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_INCLASS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Int(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Int_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Int, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Int)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclCustomControlComponent_Int(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclCustomControlComponent_Int) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Int); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Int); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Int(UTclCustomControlComponent_Int&&); \
	NO_API UTclCustomControlComponent_Int(const UTclCustomControlComponent_Int&); \
public: \
	NO_API virtual ~UTclCustomControlComponent_Int();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Int(UTclCustomControlComponent_Int&&); \
	NO_API UTclCustomControlComponent_Int(const UTclCustomControlComponent_Int&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Int); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Int); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclCustomControlComponent_Int) \
	NO_API virtual ~UTclCustomControlComponent_Int();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_78_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_81_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclCustomControlComponent_Int>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_132_DELEGATE \
struct TclCustomControlComponent_Number_eventOnNumberValueChangedFromApp_Parms \
{ \
	float NewValue; \
	float OldValue; \
}; \
static inline void FOnNumberValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnNumberValueChangedFromApp, float NewValue, float OldValue) \
{ \
	TclCustomControlComponent_Number_eventOnNumberValueChangedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	Parms.OldValue=OldValue; \
	OnNumberValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_133_DELEGATE \
struct TclCustomControlComponent_Number_eventOnNumberValueCommittedFromApp_Parms \
{ \
	float NewValue; \
}; \
static inline void FOnNumberValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnNumberValueCommittedFromApp, float NewValue) \
{ \
	TclCustomControlComponent_Number_eventOnNumberValueCommittedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	OnNumberValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_RPC_WRAPPERS \
	virtual bool ShouldReceiveValue_Float_Implementation(float NewValue); \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_Float); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_Float); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_CALLBACK_WRAPPERS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Number(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Number_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Number, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Number)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_INCLASS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Number(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Number_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Number, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Number)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclCustomControlComponent_Number(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclCustomControlComponent_Number) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Number); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Number); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Number(UTclCustomControlComponent_Number&&); \
	NO_API UTclCustomControlComponent_Number(const UTclCustomControlComponent_Number&); \
public: \
	NO_API virtual ~UTclCustomControlComponent_Number();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Number(UTclCustomControlComponent_Number&&); \
	NO_API UTclCustomControlComponent_Number(const UTclCustomControlComponent_Number&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Number); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Number); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclCustomControlComponent_Number) \
	NO_API virtual ~UTclCustomControlComponent_Number();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_127_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_130_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclCustomControlComponent_Number>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_184_DELEGATE \
struct TclCustomControlComponent_Select_eventOnStringValueChangedFromApp_Parms \
{ \
	FString NewValue; \
	FString OldValue; \
}; \
static inline void FOnStringValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnStringValueChangedFromApp, const FString& NewValue, const FString& OldValue) \
{ \
	TclCustomControlComponent_Select_eventOnStringValueChangedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	Parms.OldValue=OldValue; \
	OnStringValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_185_DELEGATE \
struct TclCustomControlComponent_Select_eventOnStringValueCommittedFromApp_Parms \
{ \
	FString NewValue; \
}; \
static inline void FOnStringValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnStringValueCommittedFromApp, const FString& NewValue) \
{ \
	TclCustomControlComponent_Select_eventOnStringValueCommittedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	OnStringValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_RPC_WRAPPERS \
	virtual bool ShouldReceiveValue_String_Implementation(const FString& NewValue); \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_String); \
	DECLARE_FUNCTION(execSetOptions); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_String); \
	DECLARE_FUNCTION(execSetOptions); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_CALLBACK_WRAPPERS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Select(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Select_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Select, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Select)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_INCLASS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Select(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Select_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Select, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Select)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclCustomControlComponent_Select(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclCustomControlComponent_Select) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Select); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Select); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Select(UTclCustomControlComponent_Select&&); \
	NO_API UTclCustomControlComponent_Select(const UTclCustomControlComponent_Select&); \
public: \
	NO_API virtual ~UTclCustomControlComponent_Select();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Select(UTclCustomControlComponent_Select&&); \
	NO_API UTclCustomControlComponent_Select(const UTclCustomControlComponent_Select&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Select); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Select); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclCustomControlComponent_Select) \
	NO_API virtual ~UTclCustomControlComponent_Select();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_179_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_182_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclCustomControlComponent_Select>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_242_DELEGATE \
struct TclCustomControlComponent_Slider_eventOnSliderValueChangedFromApp_Parms \
{ \
	float NewValue; \
	float OldValue; \
}; \
static inline void FOnSliderValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnSliderValueChangedFromApp, float NewValue, float OldValue) \
{ \
	TclCustomControlComponent_Slider_eventOnSliderValueChangedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	Parms.OldValue=OldValue; \
	OnSliderValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_243_DELEGATE \
struct TclCustomControlComponent_Slider_eventOnSliderValueCommittedFromApp_Parms \
{ \
	float NewValue; \
}; \
static inline void FOnSliderValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnSliderValueCommittedFromApp, float NewValue) \
{ \
	TclCustomControlComponent_Slider_eventOnSliderValueCommittedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	OnSliderValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_RPC_WRAPPERS \
	virtual bool ShouldReceiveValue_Float_Implementation(float NewValue); \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_Float); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_Float); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_CALLBACK_WRAPPERS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Slider(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Slider, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Slider)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_INCLASS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Slider(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Slider, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Slider)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclCustomControlComponent_Slider(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclCustomControlComponent_Slider) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Slider); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Slider); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Slider(UTclCustomControlComponent_Slider&&); \
	NO_API UTclCustomControlComponent_Slider(const UTclCustomControlComponent_Slider&); \
public: \
	NO_API virtual ~UTclCustomControlComponent_Slider();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Slider(UTclCustomControlComponent_Slider&&); \
	NO_API UTclCustomControlComponent_Slider(const UTclCustomControlComponent_Slider&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Slider); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Slider); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclCustomControlComponent_Slider) \
	NO_API virtual ~UTclCustomControlComponent_Slider();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_237_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_240_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclCustomControlComponent_Slider>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_294_DELEGATE \
struct TclCustomControlComponent_Switch_eventOnBoolValueChangedFromApp_Parms \
{ \
	bool NewValue; \
	bool OldValue; \
}; \
static inline void FOnBoolValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnBoolValueChangedFromApp, bool NewValue, bool OldValue) \
{ \
	TclCustomControlComponent_Switch_eventOnBoolValueChangedFromApp_Parms Parms; \
	Parms.NewValue=NewValue ? true : false; \
	Parms.OldValue=OldValue ? true : false; \
	OnBoolValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_295_DELEGATE \
struct TclCustomControlComponent_Switch_eventOnBoolValueCommittedFromApp_Parms \
{ \
	bool NewValue; \
}; \
static inline void FOnBoolValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnBoolValueCommittedFromApp, bool NewValue) \
{ \
	TclCustomControlComponent_Switch_eventOnBoolValueCommittedFromApp_Parms Parms; \
	Parms.NewValue=NewValue ? true : false; \
	OnBoolValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_RPC_WRAPPERS \
	virtual bool ShouldReceiveValue_Bool_Implementation(bool NewValue); \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_Bool); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_Bool); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_CALLBACK_WRAPPERS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Switch(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Switch, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Switch)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_INCLASS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Switch(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Switch, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Switch)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclCustomControlComponent_Switch(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclCustomControlComponent_Switch) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Switch); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Switch); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Switch(UTclCustomControlComponent_Switch&&); \
	NO_API UTclCustomControlComponent_Switch(const UTclCustomControlComponent_Switch&); \
public: \
	NO_API virtual ~UTclCustomControlComponent_Switch();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Switch(UTclCustomControlComponent_Switch&&); \
	NO_API UTclCustomControlComponent_Switch(const UTclCustomControlComponent_Switch&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Switch); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Switch); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclCustomControlComponent_Switch) \
	NO_API virtual ~UTclCustomControlComponent_Switch();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_289_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_292_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclCustomControlComponent_Switch>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_337_DELEGATE \
struct TclCustomControlComponent_Text_eventOnTextValueChangedFromApp_Parms \
{ \
	FString NewValue; \
	FString OldValue; \
}; \
static inline void FOnTextValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnTextValueChangedFromApp, const FString& NewValue, const FString& OldValue) \
{ \
	TclCustomControlComponent_Text_eventOnTextValueChangedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	Parms.OldValue=OldValue; \
	OnTextValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_338_DELEGATE \
struct TclCustomControlComponent_Text_eventOnTextValueCommittedFromApp_Parms \
{ \
	FString NewValue; \
}; \
static inline void FOnTextValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnTextValueCommittedFromApp, const FString& NewValue) \
{ \
	TclCustomControlComponent_Text_eventOnTextValueCommittedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	OnTextValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_RPC_WRAPPERS \
	virtual bool ShouldReceiveValue_String_Implementation(const FString& NewValue); \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_String); \
	DECLARE_FUNCTION(execSetPlaceholder); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_String); \
	DECLARE_FUNCTION(execSetPlaceholder); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_CALLBACK_WRAPPERS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Text(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Text_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Text, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Text)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_INCLASS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Text(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Text_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Text, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Text)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclCustomControlComponent_Text(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclCustomControlComponent_Text) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Text); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Text); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Text(UTclCustomControlComponent_Text&&); \
	NO_API UTclCustomControlComponent_Text(const UTclCustomControlComponent_Text&); \
public: \
	NO_API virtual ~UTclCustomControlComponent_Text();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Text(UTclCustomControlComponent_Text&&); \
	NO_API UTclCustomControlComponent_Text(const UTclCustomControlComponent_Text&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Text); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Text); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclCustomControlComponent_Text) \
	NO_API virtual ~UTclCustomControlComponent_Text();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_332_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_335_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclCustomControlComponent_Text>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_390_DELEGATE \
struct TclCustomControlComponent_Vector2_eventOnVector2ValueChangedFromApp_Parms \
{ \
	FVector2D NewValue; \
	FVector2D OldValue; \
}; \
static inline void FOnVector2ValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnVector2ValueChangedFromApp, FVector2D const& NewValue, FVector2D const& OldValue) \
{ \
	TclCustomControlComponent_Vector2_eventOnVector2ValueChangedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	Parms.OldValue=OldValue; \
	OnVector2ValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_391_DELEGATE \
struct TclCustomControlComponent_Vector2_eventOnVector2ValueCommittedFromApp_Parms \
{ \
	FVector2D NewValue; \
}; \
static inline void FOnVector2ValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnVector2ValueCommittedFromApp, FVector2D const& NewValue) \
{ \
	TclCustomControlComponent_Vector2_eventOnVector2ValueCommittedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	OnVector2ValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_RPC_WRAPPERS \
	virtual bool ShouldReceiveValue_Vector2_Implementation(FVector2D const& NewValue); \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_Vector2); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_Vector2); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_CALLBACK_WRAPPERS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Vector2(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Vector2, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Vector2)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_INCLASS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Vector2(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Vector2, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Vector2)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclCustomControlComponent_Vector2(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclCustomControlComponent_Vector2) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Vector2); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Vector2); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Vector2(UTclCustomControlComponent_Vector2&&); \
	NO_API UTclCustomControlComponent_Vector2(const UTclCustomControlComponent_Vector2&); \
public: \
	NO_API virtual ~UTclCustomControlComponent_Vector2();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Vector2(UTclCustomControlComponent_Vector2&&); \
	NO_API UTclCustomControlComponent_Vector2(const UTclCustomControlComponent_Vector2&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Vector2); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Vector2); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclCustomControlComponent_Vector2) \
	NO_API virtual ~UTclCustomControlComponent_Vector2();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_385_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_388_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclCustomControlComponent_Vector2>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_433_DELEGATE \
struct TclCustomControlComponent_Vector3_eventOnVector3ValueChangedFromApp_Parms \
{ \
	FVector NewValue; \
	FVector OldValue; \
}; \
static inline void FOnVector3ValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnVector3ValueChangedFromApp, FVector const& NewValue, FVector const& OldValue) \
{ \
	TclCustomControlComponent_Vector3_eventOnVector3ValueChangedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	Parms.OldValue=OldValue; \
	OnVector3ValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_434_DELEGATE \
struct TclCustomControlComponent_Vector3_eventOnVector3ValueCommittedFromApp_Parms \
{ \
	FVector NewValue; \
}; \
static inline void FOnVector3ValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnVector3ValueCommittedFromApp, FVector const& NewValue) \
{ \
	TclCustomControlComponent_Vector3_eventOnVector3ValueCommittedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	OnVector3ValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_RPC_WRAPPERS \
	virtual bool ShouldReceiveValue_Vector3_Implementation(FVector const& NewValue); \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_Vector3); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_Vector3); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_CALLBACK_WRAPPERS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Vector3(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Vector3, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Vector3)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_INCLASS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Vector3(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Vector3, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Vector3)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclCustomControlComponent_Vector3(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclCustomControlComponent_Vector3) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Vector3); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Vector3); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Vector3(UTclCustomControlComponent_Vector3&&); \
	NO_API UTclCustomControlComponent_Vector3(const UTclCustomControlComponent_Vector3&); \
public: \
	NO_API virtual ~UTclCustomControlComponent_Vector3();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Vector3(UTclCustomControlComponent_Vector3&&); \
	NO_API UTclCustomControlComponent_Vector3(const UTclCustomControlComponent_Vector3&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Vector3); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Vector3); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclCustomControlComponent_Vector3) \
	NO_API virtual ~UTclCustomControlComponent_Vector3();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_428_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_431_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclCustomControlComponent_Vector3>();

#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_476_DELEGATE \
struct TclCustomControlComponent_Vector4_eventOnVector4ValueChangedFromApp_Parms \
{ \
	FVector4 NewValue; \
	FVector4 OldValue; \
}; \
static inline void FOnVector4ValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnVector4ValueChangedFromApp, FVector4 const& NewValue, FVector4 const& OldValue) \
{ \
	TclCustomControlComponent_Vector4_eventOnVector4ValueChangedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	Parms.OldValue=OldValue; \
	OnVector4ValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_477_DELEGATE \
struct TclCustomControlComponent_Vector4_eventOnVector4ValueCommittedFromApp_Parms \
{ \
	FVector4 NewValue; \
}; \
static inline void FOnVector4ValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnVector4ValueCommittedFromApp, FVector4 const& NewValue) \
{ \
	TclCustomControlComponent_Vector4_eventOnVector4ValueCommittedFromApp_Parms Parms; \
	Parms.NewValue=NewValue; \
	OnVector4ValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_SPARSE_DATA
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_RPC_WRAPPERS \
	virtual bool ShouldReceiveValue_Vector4_Implementation(FVector4 const& NewValue); \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_Vector4); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execShouldReceiveValue_Vector4); \
	DECLARE_FUNCTION(execSetValue);


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_ACCESSORS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_CALLBACK_WRAPPERS
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Vector4(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Vector4, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Vector4)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_INCLASS \
private: \
	static void StaticRegisterNativesUTclCustomControlComponent_Vector4(); \
	friend struct Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics; \
public: \
	DECLARE_CLASS(UTclCustomControlComponent_Vector4, UTclCustomControlComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Tentacle"), NO_API) \
	DECLARE_SERIALIZER(UTclCustomControlComponent_Vector4)


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclCustomControlComponent_Vector4(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclCustomControlComponent_Vector4) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Vector4); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Vector4); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Vector4(UTclCustomControlComponent_Vector4&&); \
	NO_API UTclCustomControlComponent_Vector4(const UTclCustomControlComponent_Vector4&); \
public: \
	NO_API virtual ~UTclCustomControlComponent_Vector4();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTclCustomControlComponent_Vector4(UTclCustomControlComponent_Vector4&&); \
	NO_API UTclCustomControlComponent_Vector4(const UTclCustomControlComponent_Vector4&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclCustomControlComponent_Vector4); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclCustomControlComponent_Vector4); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTclCustomControlComponent_Vector4) \
	NO_API virtual ~UTclCustomControlComponent_Vector4();


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_471_PROLOG
#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_RPC_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_INCLASS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_SPARSE_DATA \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_ACCESSORS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_CALLBACK_WRAPPERS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h_474_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TENTACLE_API UClass* StaticClass<class UTclCustomControlComponent_Vector4>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
