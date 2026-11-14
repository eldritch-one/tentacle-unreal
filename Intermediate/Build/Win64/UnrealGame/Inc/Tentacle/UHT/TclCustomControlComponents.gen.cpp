// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/TclCustomControlComponents.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomControlComponents() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FColor();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector4();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Button();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Button_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Color();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Color_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Int();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Int_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Number();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Number_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Select();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Select_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Slider();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Slider_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Switch();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Switch_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Text();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Text_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector2();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector2_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector3();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector3_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector4();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector4_NoRegister();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueCommittedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueCommittedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueCommittedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueCommittedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueCommittedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueCommittedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueCommittedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueCommittedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueCommittedFromApp__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCustomControlComponent_Button ****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlComponent_Button;
UClass* UTclCustomControlComponent_Button::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlComponent_Button;
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Button.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControlComponent_Button"),
			Z_Registration_Info_UClass_UTclCustomControlComponent_Button.InnerSingleton,
			StaticRegisterNativesUTclCustomControlComponent_Button,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Button.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Button_NoRegister()
{
	return UTclCustomControlComponent_Button::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlComponent_Button_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Tentacle" },
		{ "Comment", "// ============================================================================\n// Button\n// ============================================================================\n" },
		{ "DisplayName", "Custom Control (Button)" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Base/TclCustomControlComponents.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Button" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControlComponent_Button constinit property declarations ********
// ********** End Class UTclCustomControlComponent_Button constinit property declarations **********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlComponent_Button>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControlComponent_Button_Statics
UObject* (*const Z_Construct_UClass_UTclCustomControlComponent_Button_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Button_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlComponent_Button_Statics::ClassParams = {
	&UTclCustomControlComponent_Button::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Button_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlComponent_Button_Statics::Class_MetaDataParams)
};
void UTclCustomControlComponent_Button::StaticRegisterNativesUTclCustomControlComponent_Button()
{
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Button()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Button.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlComponent_Button.OuterSingleton, Z_Construct_UClass_UTclCustomControlComponent_Button_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Button.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControlComponent_Button);
UTclCustomControlComponent_Button::~UTclCustomControlComponent_Button() {}
// ********** End Class UTclCustomControlComponent_Button ******************************************

// ********** Begin Delegate FOnColorValueChangedFromApp *******************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Color_eventOnColorValueChangedFromApp_Parms
	{
		FColor NewValue;
		FColor OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnColorValueChangedFromApp constinit property declarations ***********
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnColorValueChangedFromApp constinit property declarations *************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnColorValueChangedFromApp Property Definitions **********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Color_eventOnColorValueChangedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Color_eventOnColorValueChangedFromApp_Parms, OldValue), Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldValue_MetaData), NewProp_OldValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnColorValueChangedFromApp Property Definitions ************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Color, nullptr, "OnColorValueChangedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Color_eventOnColorValueChangedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00D30000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Color_eventOnColorValueChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Color::FOnColorValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnColorValueChangedFromApp, FColor const& NewValue, FColor const& OldValue)
{
	struct TclCustomControlComponent_Color_eventOnColorValueChangedFromApp_Parms
	{
		FColor NewValue;
		FColor OldValue;
	};
	TclCustomControlComponent_Color_eventOnColorValueChangedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	Parms.OldValue=OldValue;
	OnColorValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnColorValueChangedFromApp *********************************************

// ********** Begin Delegate FOnColorValueCommittedFromApp *****************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueCommittedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Color_eventOnColorValueCommittedFromApp_Parms
	{
		FColor NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnColorValueCommittedFromApp constinit property declarations *********
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnColorValueCommittedFromApp constinit property declarations ***********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnColorValueCommittedFromApp Property Definitions ********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Color_eventOnColorValueCommittedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueCommittedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueCommittedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnColorValueCommittedFromApp Property Definitions **********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueCommittedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Color, nullptr, "OnColorValueCommittedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueCommittedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueCommittedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Color_eventOnColorValueCommittedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00D30000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Color_eventOnColorValueCommittedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueCommittedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueCommittedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Color::FOnColorValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnColorValueCommittedFromApp, FColor const& NewValue)
{
	struct TclCustomControlComponent_Color_eventOnColorValueCommittedFromApp_Parms
	{
		FColor NewValue;
	};
	TclCustomControlComponent_Color_eventOnColorValueCommittedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	OnColorValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnColorValueCommittedFromApp *******************************************

// ********** Begin Class UTclCustomControlComponent_Color Function SetValue ***********************
struct Z_Construct_UFunction_UTclCustomControlComponent_Color_SetValue_Statics
{
	struct TclCustomControlComponent_Color_eventSetValue_Parms
	{
		FColor NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetValue constinit property declarations ******************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetValue constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetValue Property Definitions *****************************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Color_SetValue_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Color_eventSetValue_Parms, NewValue), Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Color_SetValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Color_SetValue_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Color_SetValue_Statics::PropPointers) < 2048);
// ********** End Function SetValue Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Color_SetValue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Color, nullptr, "SetValue", 	Z_Construct_UFunction_UTclCustomControlComponent_Color_SetValue_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Color_SetValue_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Color_SetValue_Statics::TclCustomControlComponent_Color_eventSetValue_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Color_SetValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Color_SetValue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Color_SetValue_Statics::TclCustomControlComponent_Color_eventSetValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Color_SetValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Color_SetValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Color::execSetValue)
{
	P_GET_STRUCT(FColor,Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetValue(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Color Function SetValue *************************

// ********** Begin Class UTclCustomControlComponent_Color Function ShouldReceiveValue_Color *******
struct TclCustomControlComponent_Color_eventShouldReceiveValue_Color_Parms
{
	FColor NewValue;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	TclCustomControlComponent_Color_eventShouldReceiveValue_Color_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UTclCustomControlComponent_Color_ShouldReceiveValue_Color = FName(TEXT("ShouldReceiveValue_Color"));
bool UTclCustomControlComponent_Color::ShouldReceiveValue_Color(FColor const& NewValue)
{
	UFunction* Func = FindFunctionChecked(NAME_UTclCustomControlComponent_Color_ShouldReceiveValue_Color);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		TclCustomControlComponent_Color_eventShouldReceiveValue_Color_Parms Parms;
		Parms.NewValue=NewValue;
	ProcessEvent(Func,&Parms);
		return !!Parms.ReturnValue;
	}
	else
	{
		return ShouldReceiveValue_Color_Implementation(NewValue);
	}
}
struct Z_Construct_UFunction_UTclCustomControlComponent_Color_ShouldReceiveValue_Color_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "Comment", "/**\n\x09 * Override to accept or refuse a color the streamer set in Tentacle, already\n\x09 * converted. Return false to refuse it: the control keeps its current value\n\x09 * and neither value event fires. Runs after Should Receive Value, and\n\x09 * accepts every value unless overridden.\n\x09 */" },
		{ "DisplayName", "Should Receive Value (Color)" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Override to accept or refuse a color the streamer set in Tentacle, already\nconverted. Return false to refuse it: the control keeps its current value\nand neither value event fires. Runs after Should Receive Value, and\naccepts every value unless overridden." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ShouldReceiveValue_Color constinit property declarations **************
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ShouldReceiveValue_Color constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ShouldReceiveValue_Color Property Definitions *************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Color_ShouldReceiveValue_Color_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Color_eventShouldReceiveValue_Color_Parms, NewValue), Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
void Z_Construct_UFunction_UTclCustomControlComponent_Color_ShouldReceiveValue_Color_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclCustomControlComponent_Color_eventShouldReceiveValue_Color_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Color_ShouldReceiveValue_Color_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclCustomControlComponent_Color_eventShouldReceiveValue_Color_Parms), &Z_Construct_UFunction_UTclCustomControlComponent_Color_ShouldReceiveValue_Color_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Color_ShouldReceiveValue_Color_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Color_ShouldReceiveValue_Color_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Color_ShouldReceiveValue_Color_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Color_ShouldReceiveValue_Color_Statics::PropPointers) < 2048);
// ********** End Function ShouldReceiveValue_Color Property Definitions ***************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Color_ShouldReceiveValue_Color_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Color, nullptr, "ShouldReceiveValue_Color", 	Z_Construct_UFunction_UTclCustomControlComponent_Color_ShouldReceiveValue_Color_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Color_ShouldReceiveValue_Color_Statics::PropPointers), 
sizeof(TclCustomControlComponent_Color_eventShouldReceiveValue_Color_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08C20C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Color_ShouldReceiveValue_Color_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Color_ShouldReceiveValue_Color_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(TclCustomControlComponent_Color_eventShouldReceiveValue_Color_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Color_ShouldReceiveValue_Color()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Color_ShouldReceiveValue_Color_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Color::execShouldReceiveValue_Color)
{
	P_GET_STRUCT_REF(FColor,Z_Param_Out_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ShouldReceiveValue_Color_Implementation(Z_Param_Out_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Color Function ShouldReceiveValue_Color *********

// ********** Begin Class UTclCustomControlComponent_Color *****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlComponent_Color;
UClass* UTclCustomControlComponent_Color::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlComponent_Color;
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Color.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControlComponent_Color"),
			Z_Registration_Info_UClass_UTclCustomControlComponent_Color.InnerSingleton,
			StaticRegisterNativesUTclCustomControlComponent_Color,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Color.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Color_NoRegister()
{
	return UTclCustomControlComponent_Color::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlComponent_Color_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Tentacle" },
		{ "Comment", "// ============================================================================\n// Color\n// ============================================================================\n" },
		{ "DisplayName", "Custom Control (Color)" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Base/TclCustomControlComponents.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Color" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueChangedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueCommittedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControlComponent_Color constinit property declarations *********
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueChangedFromApp;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueCommittedFromApp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomControlComponent_Color constinit property declarations ***********
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("SetValue"), .Pointer = &UTclCustomControlComponent_Color::execSetValue },
		{ .NameUTF8 = UTF8TEXT("ShouldReceiveValue_Color"), .Pointer = &UTclCustomControlComponent_Color::execShouldReceiveValue_Color },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature, "OnColorValueChangedFromApp__DelegateSignature" }, // 3928154917
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueCommittedFromApp__DelegateSignature, "OnColorValueCommittedFromApp__DelegateSignature" }, // 2845152236
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Color_SetValue, "SetValue" }, // 242234829
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Color_ShouldReceiveValue_Color, "ShouldReceiveValue_Color" }, // 4109736681
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlComponent_Color>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControlComponent_Color_Statics

// ********** Begin Class UTclCustomControlComponent_Color Property Definitions ********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Color_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Color, Value), Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Color_Statics::NewProp_OnValueChangedFromApp = { "OnValueChangedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Color, OnValueChangedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueChangedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueChangedFromApp_MetaData), NewProp_OnValueChangedFromApp_MetaData) }; // 3928154917
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Color_Statics::NewProp_OnValueCommittedFromApp = { "OnValueCommittedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Color, OnValueCommittedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Color_OnColorValueCommittedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueCommittedFromApp_MetaData), NewProp_OnValueCommittedFromApp_MetaData) }; // 2845152236
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControlComponent_Color_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Color_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Color_Statics::NewProp_OnValueChangedFromApp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Color_Statics::NewProp_OnValueCommittedFromApp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Color_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomControlComponent_Color Property Definitions **********************
UObject* (*const Z_Construct_UClass_UTclCustomControlComponent_Color_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Color_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlComponent_Color_Statics::ClassParams = {
	&UTclCustomControlComponent_Color::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclCustomControlComponent_Color_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Color_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Color_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlComponent_Color_Statics::Class_MetaDataParams)
};
void UTclCustomControlComponent_Color::StaticRegisterNativesUTclCustomControlComponent_Color()
{
	UClass* Class = UTclCustomControlComponent_Color::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclCustomControlComponent_Color_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Color()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Color.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlComponent_Color.OuterSingleton, Z_Construct_UClass_UTclCustomControlComponent_Color_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Color.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControlComponent_Color);
UTclCustomControlComponent_Color::~UTclCustomControlComponent_Color() {}
// ********** End Class UTclCustomControlComponent_Color *******************************************

// ********** Begin Delegate FOnIntValueChangedFromApp *********************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Int_eventOnIntValueChangedFromApp_Parms
	{
		int32 NewValue;
		int32 OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnIntValueChangedFromApp constinit property declarations *************
	static const UECodeGen_Private::FIntPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FIntPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnIntValueChangedFromApp constinit property declarations ***************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnIntValueChangedFromApp Property Definitions ************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Int_eventOnIntValueChangedFromApp_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Int_eventOnIntValueChangedFromApp_Parms, OldValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnIntValueChangedFromApp Property Definitions **************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Int, nullptr, "OnIntValueChangedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Int_eventOnIntValueChangedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Int_eventOnIntValueChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Int::FOnIntValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnIntValueChangedFromApp, int32 NewValue, int32 OldValue)
{
	struct TclCustomControlComponent_Int_eventOnIntValueChangedFromApp_Parms
	{
		int32 NewValue;
		int32 OldValue;
	};
	TclCustomControlComponent_Int_eventOnIntValueChangedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	Parms.OldValue=OldValue;
	OnIntValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnIntValueChangedFromApp ***********************************************

// ********** Begin Delegate FOnIntValueCommittedFromApp *******************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueCommittedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Int_eventOnIntValueCommittedFromApp_Parms
	{
		int32 NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnIntValueCommittedFromApp constinit property declarations ***********
	static const UECodeGen_Private::FIntPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnIntValueCommittedFromApp constinit property declarations *************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnIntValueCommittedFromApp Property Definitions **********************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Int_eventOnIntValueCommittedFromApp_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueCommittedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueCommittedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnIntValueCommittedFromApp Property Definitions ************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueCommittedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Int, nullptr, "OnIntValueCommittedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueCommittedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueCommittedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Int_eventOnIntValueCommittedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Int_eventOnIntValueCommittedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueCommittedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueCommittedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Int::FOnIntValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnIntValueCommittedFromApp, int32 NewValue)
{
	struct TclCustomControlComponent_Int_eventOnIntValueCommittedFromApp_Parms
	{
		int32 NewValue;
	};
	TclCustomControlComponent_Int_eventOnIntValueCommittedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	OnIntValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnIntValueCommittedFromApp *********************************************

// ********** Begin Class UTclCustomControlComponent_Int Function SetValue *************************
struct Z_Construct_UFunction_UTclCustomControlComponent_Int_SetValue_Statics
{
	struct TclCustomControlComponent_Int_eventSetValue_Parms
	{
		int32 NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetValue constinit property declarations ******************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetValue constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetValue Property Definitions *****************************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Int_SetValue_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Int_eventSetValue_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Int_SetValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Int_SetValue_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Int_SetValue_Statics::PropPointers) < 2048);
// ********** End Function SetValue Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Int_SetValue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Int, nullptr, "SetValue", 	Z_Construct_UFunction_UTclCustomControlComponent_Int_SetValue_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Int_SetValue_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Int_SetValue_Statics::TclCustomControlComponent_Int_eventSetValue_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Int_SetValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Int_SetValue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Int_SetValue_Statics::TclCustomControlComponent_Int_eventSetValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Int_SetValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Int_SetValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Int::execSetValue)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetValue(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Int Function SetValue ***************************

// ********** Begin Class UTclCustomControlComponent_Int Function ShouldReceiveValue_Int ***********
struct TclCustomControlComponent_Int_eventShouldReceiveValue_Int_Parms
{
	int32 NewValue;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	TclCustomControlComponent_Int_eventShouldReceiveValue_Int_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UTclCustomControlComponent_Int_ShouldReceiveValue_Int = FName(TEXT("ShouldReceiveValue_Int"));
bool UTclCustomControlComponent_Int::ShouldReceiveValue_Int(int32 NewValue)
{
	UFunction* Func = FindFunctionChecked(NAME_UTclCustomControlComponent_Int_ShouldReceiveValue_Int);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		TclCustomControlComponent_Int_eventShouldReceiveValue_Int_Parms Parms;
		Parms.NewValue=NewValue;
	ProcessEvent(Func,&Parms);
		return !!Parms.ReturnValue;
	}
	else
	{
		return ShouldReceiveValue_Int_Implementation(NewValue);
	}
}
struct Z_Construct_UFunction_UTclCustomControlComponent_Int_ShouldReceiveValue_Int_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "Comment", "/**\n\x09 * Override to accept or refuse a whole number the streamer set in Tentacle,\n\x09 * already converted. Return false to refuse it: the control keeps its\n\x09 * current value and neither value event fires. Runs after Should Receive\n\x09 * Value, and accepts every value unless overridden.\n\x09 */" },
		{ "DisplayName", "Should Receive Value (Int)" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Override to accept or refuse a whole number the streamer set in Tentacle,\nalready converted. Return false to refuse it: the control keeps its\ncurrent value and neither value event fires. Runs after Should Receive\nValue, and accepts every value unless overridden." },
	};
#endif // WITH_METADATA

// ********** Begin Function ShouldReceiveValue_Int constinit property declarations ****************
	static const UECodeGen_Private::FIntPropertyParams NewProp_NewValue;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ShouldReceiveValue_Int constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ShouldReceiveValue_Int Property Definitions ***************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Int_ShouldReceiveValue_Int_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Int_eventShouldReceiveValue_Int_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UTclCustomControlComponent_Int_ShouldReceiveValue_Int_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclCustomControlComponent_Int_eventShouldReceiveValue_Int_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Int_ShouldReceiveValue_Int_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclCustomControlComponent_Int_eventShouldReceiveValue_Int_Parms), &Z_Construct_UFunction_UTclCustomControlComponent_Int_ShouldReceiveValue_Int_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Int_ShouldReceiveValue_Int_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Int_ShouldReceiveValue_Int_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Int_ShouldReceiveValue_Int_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Int_ShouldReceiveValue_Int_Statics::PropPointers) < 2048);
// ********** End Function ShouldReceiveValue_Int Property Definitions *****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Int_ShouldReceiveValue_Int_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Int, nullptr, "ShouldReceiveValue_Int", 	Z_Construct_UFunction_UTclCustomControlComponent_Int_ShouldReceiveValue_Int_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Int_ShouldReceiveValue_Int_Statics::PropPointers), 
sizeof(TclCustomControlComponent_Int_eventShouldReceiveValue_Int_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Int_ShouldReceiveValue_Int_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Int_ShouldReceiveValue_Int_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(TclCustomControlComponent_Int_eventShouldReceiveValue_Int_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Int_ShouldReceiveValue_Int()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Int_ShouldReceiveValue_Int_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Int::execShouldReceiveValue_Int)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ShouldReceiveValue_Int_Implementation(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Int Function ShouldReceiveValue_Int *************

// ********** Begin Class UTclCustomControlComponent_Int *******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlComponent_Int;
UClass* UTclCustomControlComponent_Int::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlComponent_Int;
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Int.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControlComponent_Int"),
			Z_Registration_Info_UClass_UTclCustomControlComponent_Int.InnerSingleton,
			StaticRegisterNativesUTclCustomControlComponent_Int,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Int.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Int_NoRegister()
{
	return UTclCustomControlComponent_Int::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlComponent_Int_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Tentacle" },
		{ "Comment", "/**\n * A whole-number field in Tentacle's panel.\n *\n * The same shape as Number without the fractional part, for counts, indices and\n * anything a decimal would be wrong for. The value is int32 rather than int64\n * because it crosses the wire as a JSON number and the app parses it as a\n * 32-bit integer.\n */" },
		{ "DisplayName", "Custom Control (Int)" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Base/TclCustomControlComponents.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "A whole-number field in Tentacle's panel.\n\nThe same shape as Number without the fractional part, for counts, indices and\nanything a decimal would be wrong for. The value is int32 rather than int64\nbecause it crosses the wire as a JSON number and the app parses it as a\n32-bit integer." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueChangedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueCommittedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControlComponent_Int constinit property declarations ***********
	static const UECodeGen_Private::FIntPropertyParams NewProp_Value;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueChangedFromApp;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueCommittedFromApp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomControlComponent_Int constinit property declarations *************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("SetValue"), .Pointer = &UTclCustomControlComponent_Int::execSetValue },
		{ .NameUTF8 = UTF8TEXT("ShouldReceiveValue_Int"), .Pointer = &UTclCustomControlComponent_Int::execShouldReceiveValue_Int },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature, "OnIntValueChangedFromApp__DelegateSignature" }, // 968871401
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueCommittedFromApp__DelegateSignature, "OnIntValueCommittedFromApp__DelegateSignature" }, // 3415857130
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Int_SetValue, "SetValue" }, // 810265950
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Int_ShouldReceiveValue_Int, "ShouldReceiveValue_Int" }, // 3597396947
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlComponent_Int>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControlComponent_Int_Statics

// ********** Begin Class UTclCustomControlComponent_Int Property Definitions **********************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Int_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Int, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Int_Statics::NewProp_OnValueChangedFromApp = { "OnValueChangedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Int, OnValueChangedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueChangedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueChangedFromApp_MetaData), NewProp_OnValueChangedFromApp_MetaData) }; // 968871401
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Int_Statics::NewProp_OnValueCommittedFromApp = { "OnValueCommittedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Int, OnValueCommittedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Int_OnIntValueCommittedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueCommittedFromApp_MetaData), NewProp_OnValueCommittedFromApp_MetaData) }; // 3415857130
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControlComponent_Int_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Int_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Int_Statics::NewProp_OnValueChangedFromApp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Int_Statics::NewProp_OnValueCommittedFromApp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Int_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomControlComponent_Int Property Definitions ************************
UObject* (*const Z_Construct_UClass_UTclCustomControlComponent_Int_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Int_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlComponent_Int_Statics::ClassParams = {
	&UTclCustomControlComponent_Int::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclCustomControlComponent_Int_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Int_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Int_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlComponent_Int_Statics::Class_MetaDataParams)
};
void UTclCustomControlComponent_Int::StaticRegisterNativesUTclCustomControlComponent_Int()
{
	UClass* Class = UTclCustomControlComponent_Int::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclCustomControlComponent_Int_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Int()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Int.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlComponent_Int.OuterSingleton, Z_Construct_UClass_UTclCustomControlComponent_Int_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Int.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControlComponent_Int);
UTclCustomControlComponent_Int::~UTclCustomControlComponent_Int() {}
// ********** End Class UTclCustomControlComponent_Int *********************************************

// ********** Begin Delegate FOnNumberValueChangedFromApp ******************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Number_eventOnNumberValueChangedFromApp_Parms
	{
		float NewValue;
		float OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnNumberValueChangedFromApp constinit property declarations **********
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnNumberValueChangedFromApp constinit property declarations ************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnNumberValueChangedFromApp Property Definitions *********************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Number_eventOnNumberValueChangedFromApp_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Number_eventOnNumberValueChangedFromApp_Parms, OldValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnNumberValueChangedFromApp Property Definitions ***********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Number, nullptr, "OnNumberValueChangedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Number_eventOnNumberValueChangedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Number_eventOnNumberValueChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Number::FOnNumberValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnNumberValueChangedFromApp, float NewValue, float OldValue)
{
	struct TclCustomControlComponent_Number_eventOnNumberValueChangedFromApp_Parms
	{
		float NewValue;
		float OldValue;
	};
	TclCustomControlComponent_Number_eventOnNumberValueChangedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	Parms.OldValue=OldValue;
	OnNumberValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnNumberValueChangedFromApp ********************************************

// ********** Begin Delegate FOnNumberValueCommittedFromApp ****************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueCommittedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Number_eventOnNumberValueCommittedFromApp_Parms
	{
		float NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnNumberValueCommittedFromApp constinit property declarations ********
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnNumberValueCommittedFromApp constinit property declarations **********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnNumberValueCommittedFromApp Property Definitions *******************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Number_eventOnNumberValueCommittedFromApp_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueCommittedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueCommittedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnNumberValueCommittedFromApp Property Definitions *********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueCommittedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Number, nullptr, "OnNumberValueCommittedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueCommittedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueCommittedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Number_eventOnNumberValueCommittedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Number_eventOnNumberValueCommittedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueCommittedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueCommittedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Number::FOnNumberValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnNumberValueCommittedFromApp, float NewValue)
{
	struct TclCustomControlComponent_Number_eventOnNumberValueCommittedFromApp_Parms
	{
		float NewValue;
	};
	TclCustomControlComponent_Number_eventOnNumberValueCommittedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	OnNumberValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnNumberValueCommittedFromApp ******************************************

// ********** Begin Class UTclCustomControlComponent_Number Function SetValue **********************
struct Z_Construct_UFunction_UTclCustomControlComponent_Number_SetValue_Statics
{
	struct TclCustomControlComponent_Number_eventSetValue_Parms
	{
		float NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetValue constinit property declarations ******************************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetValue constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetValue Property Definitions *****************************************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Number_SetValue_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Number_eventSetValue_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Number_SetValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Number_SetValue_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Number_SetValue_Statics::PropPointers) < 2048);
// ********** End Function SetValue Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Number_SetValue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Number, nullptr, "SetValue", 	Z_Construct_UFunction_UTclCustomControlComponent_Number_SetValue_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Number_SetValue_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Number_SetValue_Statics::TclCustomControlComponent_Number_eventSetValue_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Number_SetValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Number_SetValue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Number_SetValue_Statics::TclCustomControlComponent_Number_eventSetValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Number_SetValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Number_SetValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Number::execSetValue)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetValue(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Number Function SetValue ************************

// ********** Begin Class UTclCustomControlComponent_Number Function ShouldReceiveValue_Float ******
struct TclCustomControlComponent_Number_eventShouldReceiveValue_Float_Parms
{
	float NewValue;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	TclCustomControlComponent_Number_eventShouldReceiveValue_Float_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UTclCustomControlComponent_Number_ShouldReceiveValue_Float = FName(TEXT("ShouldReceiveValue_Float"));
bool UTclCustomControlComponent_Number::ShouldReceiveValue_Float(float NewValue)
{
	UFunction* Func = FindFunctionChecked(NAME_UTclCustomControlComponent_Number_ShouldReceiveValue_Float);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		TclCustomControlComponent_Number_eventShouldReceiveValue_Float_Parms Parms;
		Parms.NewValue=NewValue;
	ProcessEvent(Func,&Parms);
		return !!Parms.ReturnValue;
	}
	else
	{
		return ShouldReceiveValue_Float_Implementation(NewValue);
	}
}
struct Z_Construct_UFunction_UTclCustomControlComponent_Number_ShouldReceiveValue_Float_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "Comment", "/**\n\x09 * Override to accept or refuse a number the streamer set in Tentacle,\n\x09 * already converted. Return false to refuse it: the control keeps its\n\x09 * current value and neither value event fires. Runs after Should Receive\n\x09 * Value, and accepts every value unless overridden.\n\x09 */" },
		{ "DisplayName", "Should Receive Value (Float)" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Override to accept or refuse a number the streamer set in Tentacle,\nalready converted. Return false to refuse it: the control keeps its\ncurrent value and neither value event fires. Runs after Should Receive\nValue, and accepts every value unless overridden." },
	};
#endif // WITH_METADATA

// ********** Begin Function ShouldReceiveValue_Float constinit property declarations **************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NewValue;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ShouldReceiveValue_Float constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ShouldReceiveValue_Float Property Definitions *************************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Number_ShouldReceiveValue_Float_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Number_eventShouldReceiveValue_Float_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UTclCustomControlComponent_Number_ShouldReceiveValue_Float_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclCustomControlComponent_Number_eventShouldReceiveValue_Float_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Number_ShouldReceiveValue_Float_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclCustomControlComponent_Number_eventShouldReceiveValue_Float_Parms), &Z_Construct_UFunction_UTclCustomControlComponent_Number_ShouldReceiveValue_Float_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Number_ShouldReceiveValue_Float_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Number_ShouldReceiveValue_Float_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Number_ShouldReceiveValue_Float_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Number_ShouldReceiveValue_Float_Statics::PropPointers) < 2048);
// ********** End Function ShouldReceiveValue_Float Property Definitions ***************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Number_ShouldReceiveValue_Float_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Number, nullptr, "ShouldReceiveValue_Float", 	Z_Construct_UFunction_UTclCustomControlComponent_Number_ShouldReceiveValue_Float_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Number_ShouldReceiveValue_Float_Statics::PropPointers), 
sizeof(TclCustomControlComponent_Number_eventShouldReceiveValue_Float_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Number_ShouldReceiveValue_Float_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Number_ShouldReceiveValue_Float_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(TclCustomControlComponent_Number_eventShouldReceiveValue_Float_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Number_ShouldReceiveValue_Float()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Number_ShouldReceiveValue_Float_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Number::execShouldReceiveValue_Float)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ShouldReceiveValue_Float_Implementation(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Number Function ShouldReceiveValue_Float ********

// ********** Begin Class UTclCustomControlComponent_Number ****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlComponent_Number;
UClass* UTclCustomControlComponent_Number::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlComponent_Number;
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Number.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControlComponent_Number"),
			Z_Registration_Info_UClass_UTclCustomControlComponent_Number.InnerSingleton,
			StaticRegisterNativesUTclCustomControlComponent_Number,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Number.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Number_NoRegister()
{
	return UTclCustomControlComponent_Number::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlComponent_Number_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Tentacle" },
		{ "Comment", "/**\n * A number field in Tentacle's panel.\n *\n * Carries the same range as a Slider; the difference is how the streamer drives\n * the value - a spinner field against a track - not what the game can constrain.\n */" },
		{ "DisplayName", "Custom Control (Number)" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Base/TclCustomControlComponents.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "A number field in Tentacle's panel.\n\nCarries the same range as a Slider; the difference is how the streamer drives\nthe value - a spinner field against a track - not what the game can constrain." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinValue_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxValue_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Step_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueChangedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueCommittedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControlComponent_Number constinit property declarations ********
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Value;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Step;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueChangedFromApp;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueCommittedFromApp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomControlComponent_Number constinit property declarations **********
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("SetValue"), .Pointer = &UTclCustomControlComponent_Number::execSetValue },
		{ .NameUTF8 = UTF8TEXT("ShouldReceiveValue_Float"), .Pointer = &UTclCustomControlComponent_Number::execShouldReceiveValue_Float },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature, "OnNumberValueChangedFromApp__DelegateSignature" }, // 4138631149
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueCommittedFromApp__DelegateSignature, "OnNumberValueCommittedFromApp__DelegateSignature" }, // 1804438970
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Number_SetValue, "SetValue" }, // 3569037788
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Number_ShouldReceiveValue_Float, "ShouldReceiveValue_Float" }, // 1006843555
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlComponent_Number>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControlComponent_Number_Statics

// ********** Begin Class UTclCustomControlComponent_Number Property Definitions *******************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Number, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::NewProp_MinValue = { "MinValue", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Number, MinValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinValue_MetaData), NewProp_MinValue_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::NewProp_MaxValue = { "MaxValue", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Number, MaxValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxValue_MetaData), NewProp_MaxValue_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::NewProp_Step = { "Step", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Number, Step), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Step_MetaData), NewProp_Step_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::NewProp_OnValueChangedFromApp = { "OnValueChangedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Number, OnValueChangedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueChangedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueChangedFromApp_MetaData), NewProp_OnValueChangedFromApp_MetaData) }; // 4138631149
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::NewProp_OnValueCommittedFromApp = { "OnValueCommittedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Number, OnValueCommittedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Number_OnNumberValueCommittedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueCommittedFromApp_MetaData), NewProp_OnValueCommittedFromApp_MetaData) }; // 1804438970
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::NewProp_MinValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::NewProp_MaxValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::NewProp_Step,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::NewProp_OnValueChangedFromApp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::NewProp_OnValueCommittedFromApp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomControlComponent_Number Property Definitions *********************
UObject* (*const Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::ClassParams = {
	&UTclCustomControlComponent_Number::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::Class_MetaDataParams)
};
void UTclCustomControlComponent_Number::StaticRegisterNativesUTclCustomControlComponent_Number()
{
	UClass* Class = UTclCustomControlComponent_Number::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Number()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Number.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlComponent_Number.OuterSingleton, Z_Construct_UClass_UTclCustomControlComponent_Number_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Number.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControlComponent_Number);
UTclCustomControlComponent_Number::~UTclCustomControlComponent_Number() {}
// ********** End Class UTclCustomControlComponent_Number ******************************************

// ********** Begin Delegate FOnStringValueChangedFromApp ******************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Select_eventOnStringValueChangedFromApp_Parms
	{
		FString NewValue;
		FString OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnStringValueChangedFromApp constinit property declarations **********
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnStringValueChangedFromApp constinit property declarations ************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnStringValueChangedFromApp Property Definitions *********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Select_eventOnStringValueChangedFromApp_Parms, NewValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Select_eventOnStringValueChangedFromApp_Parms, OldValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldValue_MetaData), NewProp_OldValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnStringValueChangedFromApp Property Definitions ***********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Select, nullptr, "OnStringValueChangedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Select_eventOnStringValueChangedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Select_eventOnStringValueChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Select::FOnStringValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnStringValueChangedFromApp, const FString& NewValue, const FString& OldValue)
{
	struct TclCustomControlComponent_Select_eventOnStringValueChangedFromApp_Parms
	{
		FString NewValue;
		FString OldValue;
	};
	TclCustomControlComponent_Select_eventOnStringValueChangedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	Parms.OldValue=OldValue;
	OnStringValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnStringValueChangedFromApp ********************************************

// ********** Begin Delegate FOnStringValueCommittedFromApp ****************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueCommittedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Select_eventOnStringValueCommittedFromApp_Parms
	{
		FString NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnStringValueCommittedFromApp constinit property declarations ********
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnStringValueCommittedFromApp constinit property declarations **********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnStringValueCommittedFromApp Property Definitions *******************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Select_eventOnStringValueCommittedFromApp_Parms, NewValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueCommittedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueCommittedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnStringValueCommittedFromApp Property Definitions *********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueCommittedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Select, nullptr, "OnStringValueCommittedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueCommittedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueCommittedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Select_eventOnStringValueCommittedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Select_eventOnStringValueCommittedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueCommittedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueCommittedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Select::FOnStringValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnStringValueCommittedFromApp, const FString& NewValue)
{
	struct TclCustomControlComponent_Select_eventOnStringValueCommittedFromApp_Parms
	{
		FString NewValue;
	};
	TclCustomControlComponent_Select_eventOnStringValueCommittedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	OnStringValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnStringValueCommittedFromApp ******************************************

// ********** Begin Class UTclCustomControlComponent_Select Function SetOptions ********************
struct Z_Construct_UFunction_UTclCustomControlComponent_Select_SetOptions_Statics
{
	struct TclCustomControlComponent_Select_eventSetOptions_Parms
	{
		TArray<FString> NewOptions;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewOptions_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetOptions constinit property declarations ****************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewOptions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_NewOptions;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetOptions constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetOptions Property Definitions ***************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Select_SetOptions_Statics::NewProp_NewOptions_Inner = { "NewOptions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Select_SetOptions_Statics::NewProp_NewOptions = { "NewOptions", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Select_eventSetOptions_Parms, NewOptions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewOptions_MetaData), NewProp_NewOptions_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Select_SetOptions_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Select_SetOptions_Statics::NewProp_NewOptions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Select_SetOptions_Statics::NewProp_NewOptions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Select_SetOptions_Statics::PropPointers) < 2048);
// ********** End Function SetOptions Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Select_SetOptions_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Select, nullptr, "SetOptions", 	Z_Construct_UFunction_UTclCustomControlComponent_Select_SetOptions_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Select_SetOptions_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Select_SetOptions_Statics::TclCustomControlComponent_Select_eventSetOptions_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Select_SetOptions_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Select_SetOptions_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Select_SetOptions_Statics::TclCustomControlComponent_Select_eventSetOptions_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Select_SetOptions()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Select_SetOptions_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Select::execSetOptions)
{
	P_GET_TARRAY_REF(FString,Z_Param_Out_NewOptions);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetOptions(Z_Param_Out_NewOptions);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Select Function SetOptions **********************

// ********** Begin Class UTclCustomControlComponent_Select Function SetValue **********************
struct Z_Construct_UFunction_UTclCustomControlComponent_Select_SetValue_Statics
{
	struct TclCustomControlComponent_Select_eventSetValue_Parms
	{
		FString NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetValue constinit property declarations ******************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetValue constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetValue Property Definitions *****************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Select_SetValue_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Select_eventSetValue_Parms, NewValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Select_SetValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Select_SetValue_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Select_SetValue_Statics::PropPointers) < 2048);
// ********** End Function SetValue Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Select_SetValue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Select, nullptr, "SetValue", 	Z_Construct_UFunction_UTclCustomControlComponent_Select_SetValue_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Select_SetValue_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Select_SetValue_Statics::TclCustomControlComponent_Select_eventSetValue_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Select_SetValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Select_SetValue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Select_SetValue_Statics::TclCustomControlComponent_Select_eventSetValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Select_SetValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Select_SetValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Select::execSetValue)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetValue(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Select Function SetValue ************************

// ********** Begin Class UTclCustomControlComponent_Select Function ShouldReceiveValue_String *****
struct TclCustomControlComponent_Select_eventShouldReceiveValue_String_Parms
{
	FString NewValue;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	TclCustomControlComponent_Select_eventShouldReceiveValue_String_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UTclCustomControlComponent_Select_ShouldReceiveValue_String = FName(TEXT("ShouldReceiveValue_String"));
bool UTclCustomControlComponent_Select::ShouldReceiveValue_String(const FString& NewValue)
{
	UFunction* Func = FindFunctionChecked(NAME_UTclCustomControlComponent_Select_ShouldReceiveValue_String);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		TclCustomControlComponent_Select_eventShouldReceiveValue_String_Parms Parms;
		Parms.NewValue=NewValue;
	ProcessEvent(Func,&Parms);
		return !!Parms.ReturnValue;
	}
	else
	{
		return ShouldReceiveValue_String_Implementation(NewValue);
	}
}
struct Z_Construct_UFunction_UTclCustomControlComponent_Select_ShouldReceiveValue_String_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "Comment", "/**\n\x09 * Override to accept or refuse an option the streamer picked in Tentacle.\n\x09 * Return false to refuse it: the control keeps its current value and\n\x09 * neither value event fires. Runs after Should Receive Value, and accepts\n\x09 * every value unless overridden.\n\x09 */" },
		{ "DisplayName", "Should Receive Value (String)" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Override to accept or refuse an option the streamer picked in Tentacle.\nReturn false to refuse it: the control keeps its current value and\nneither value event fires. Runs after Should Receive Value, and accepts\nevery value unless overridden." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ShouldReceiveValue_String constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewValue;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ShouldReceiveValue_String constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ShouldReceiveValue_String Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Select_ShouldReceiveValue_String_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Select_eventShouldReceiveValue_String_Parms, NewValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
void Z_Construct_UFunction_UTclCustomControlComponent_Select_ShouldReceiveValue_String_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclCustomControlComponent_Select_eventShouldReceiveValue_String_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Select_ShouldReceiveValue_String_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclCustomControlComponent_Select_eventShouldReceiveValue_String_Parms), &Z_Construct_UFunction_UTclCustomControlComponent_Select_ShouldReceiveValue_String_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Select_ShouldReceiveValue_String_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Select_ShouldReceiveValue_String_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Select_ShouldReceiveValue_String_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Select_ShouldReceiveValue_String_Statics::PropPointers) < 2048);
// ********** End Function ShouldReceiveValue_String Property Definitions **************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Select_ShouldReceiveValue_String_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Select, nullptr, "ShouldReceiveValue_String", 	Z_Construct_UFunction_UTclCustomControlComponent_Select_ShouldReceiveValue_String_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Select_ShouldReceiveValue_String_Statics::PropPointers), 
sizeof(TclCustomControlComponent_Select_eventShouldReceiveValue_String_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Select_ShouldReceiveValue_String_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Select_ShouldReceiveValue_String_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(TclCustomControlComponent_Select_eventShouldReceiveValue_String_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Select_ShouldReceiveValue_String()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Select_ShouldReceiveValue_String_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Select::execShouldReceiveValue_String)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ShouldReceiveValue_String_Implementation(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Select Function ShouldReceiveValue_String *******

// ********** Begin Class UTclCustomControlComponent_Select ****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlComponent_Select;
UClass* UTclCustomControlComponent_Select::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlComponent_Select;
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Select.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControlComponent_Select"),
			Z_Registration_Info_UClass_UTclCustomControlComponent_Select.InnerSingleton,
			StaticRegisterNativesUTclCustomControlComponent_Select,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Select.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Select_NoRegister()
{
	return UTclCustomControlComponent_Select::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlComponent_Select_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Tentacle" },
		{ "Comment", "// ============================================================================\n// Select\n// ============================================================================\n" },
		{ "DisplayName", "Custom Control (Select)" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Base/TclCustomControlComponents.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Select" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Options_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Placeholder_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueChangedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueCommittedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControlComponent_Select constinit property declarations ********
	static const UECodeGen_Private::FStrPropertyParams NewProp_Value;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Options_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Options;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Placeholder;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueChangedFromApp;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueCommittedFromApp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomControlComponent_Select constinit property declarations **********
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("SetOptions"), .Pointer = &UTclCustomControlComponent_Select::execSetOptions },
		{ .NameUTF8 = UTF8TEXT("SetValue"), .Pointer = &UTclCustomControlComponent_Select::execSetValue },
		{ .NameUTF8 = UTF8TEXT("ShouldReceiveValue_String"), .Pointer = &UTclCustomControlComponent_Select::execShouldReceiveValue_String },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature, "OnStringValueChangedFromApp__DelegateSignature" }, // 1193493088
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueCommittedFromApp__DelegateSignature, "OnStringValueCommittedFromApp__DelegateSignature" }, // 2068181555
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Select_SetOptions, "SetOptions" }, // 1211987894
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Select_SetValue, "SetValue" }, // 2393088735
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Select_ShouldReceiveValue_String, "ShouldReceiveValue_String" }, // 3901366896
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlComponent_Select>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControlComponent_Select_Statics

// ********** Begin Class UTclCustomControlComponent_Select Property Definitions *******************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Select, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::NewProp_Options_Inner = { "Options", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::NewProp_Options = { "Options", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Select, Options), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Options_MetaData), NewProp_Options_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::NewProp_Placeholder = { "Placeholder", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Select, Placeholder), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Placeholder_MetaData), NewProp_Placeholder_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::NewProp_OnValueChangedFromApp = { "OnValueChangedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Select, OnValueChangedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueChangedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueChangedFromApp_MetaData), NewProp_OnValueChangedFromApp_MetaData) }; // 1193493088
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::NewProp_OnValueCommittedFromApp = { "OnValueCommittedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Select, OnValueCommittedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Select_OnStringValueCommittedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueCommittedFromApp_MetaData), NewProp_OnValueCommittedFromApp_MetaData) }; // 2068181555
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::NewProp_Options_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::NewProp_Options,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::NewProp_Placeholder,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::NewProp_OnValueChangedFromApp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::NewProp_OnValueCommittedFromApp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomControlComponent_Select Property Definitions *********************
UObject* (*const Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::ClassParams = {
	&UTclCustomControlComponent_Select::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::Class_MetaDataParams)
};
void UTclCustomControlComponent_Select::StaticRegisterNativesUTclCustomControlComponent_Select()
{
	UClass* Class = UTclCustomControlComponent_Select::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Select()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Select.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlComponent_Select.OuterSingleton, Z_Construct_UClass_UTclCustomControlComponent_Select_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Select.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControlComponent_Select);
UTclCustomControlComponent_Select::~UTclCustomControlComponent_Select() {}
// ********** End Class UTclCustomControlComponent_Select ******************************************

// ********** Begin Delegate FOnSliderValueChangedFromApp ******************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Slider_eventOnSliderValueChangedFromApp_Parms
	{
		float NewValue;
		float OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnSliderValueChangedFromApp constinit property declarations **********
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnSliderValueChangedFromApp constinit property declarations ************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnSliderValueChangedFromApp Property Definitions *********************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Slider_eventOnSliderValueChangedFromApp_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Slider_eventOnSliderValueChangedFromApp_Parms, OldValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnSliderValueChangedFromApp Property Definitions ***********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Slider, nullptr, "OnSliderValueChangedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Slider_eventOnSliderValueChangedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Slider_eventOnSliderValueChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Slider::FOnSliderValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnSliderValueChangedFromApp, float NewValue, float OldValue)
{
	struct TclCustomControlComponent_Slider_eventOnSliderValueChangedFromApp_Parms
	{
		float NewValue;
		float OldValue;
	};
	TclCustomControlComponent_Slider_eventOnSliderValueChangedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	Parms.OldValue=OldValue;
	OnSliderValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnSliderValueChangedFromApp ********************************************

// ********** Begin Delegate FOnSliderValueCommittedFromApp ****************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueCommittedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Slider_eventOnSliderValueCommittedFromApp_Parms
	{
		float NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnSliderValueCommittedFromApp constinit property declarations ********
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnSliderValueCommittedFromApp constinit property declarations **********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnSliderValueCommittedFromApp Property Definitions *******************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Slider_eventOnSliderValueCommittedFromApp_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueCommittedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueCommittedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnSliderValueCommittedFromApp Property Definitions *********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueCommittedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Slider, nullptr, "OnSliderValueCommittedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueCommittedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueCommittedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Slider_eventOnSliderValueCommittedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Slider_eventOnSliderValueCommittedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueCommittedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueCommittedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Slider::FOnSliderValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnSliderValueCommittedFromApp, float NewValue)
{
	struct TclCustomControlComponent_Slider_eventOnSliderValueCommittedFromApp_Parms
	{
		float NewValue;
	};
	TclCustomControlComponent_Slider_eventOnSliderValueCommittedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	OnSliderValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnSliderValueCommittedFromApp ******************************************

// ********** Begin Class UTclCustomControlComponent_Slider Function SetValue **********************
struct Z_Construct_UFunction_UTclCustomControlComponent_Slider_SetValue_Statics
{
	struct TclCustomControlComponent_Slider_eventSetValue_Parms
	{
		float NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetValue constinit property declarations ******************************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetValue constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetValue Property Definitions *****************************************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Slider_SetValue_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Slider_eventSetValue_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Slider_SetValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Slider_SetValue_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Slider_SetValue_Statics::PropPointers) < 2048);
// ********** End Function SetValue Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Slider_SetValue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Slider, nullptr, "SetValue", 	Z_Construct_UFunction_UTclCustomControlComponent_Slider_SetValue_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Slider_SetValue_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Slider_SetValue_Statics::TclCustomControlComponent_Slider_eventSetValue_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Slider_SetValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Slider_SetValue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Slider_SetValue_Statics::TclCustomControlComponent_Slider_eventSetValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Slider_SetValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Slider_SetValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Slider::execSetValue)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetValue(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Slider Function SetValue ************************

// ********** Begin Class UTclCustomControlComponent_Slider Function ShouldReceiveValue_Float ******
struct TclCustomControlComponent_Slider_eventShouldReceiveValue_Float_Parms
{
	float NewValue;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	TclCustomControlComponent_Slider_eventShouldReceiveValue_Float_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float = FName(TEXT("ShouldReceiveValue_Float"));
bool UTclCustomControlComponent_Slider::ShouldReceiveValue_Float(float NewValue)
{
	UFunction* Func = FindFunctionChecked(NAME_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		TclCustomControlComponent_Slider_eventShouldReceiveValue_Float_Parms Parms;
		Parms.NewValue=NewValue;
	ProcessEvent(Func,&Parms);
		return !!Parms.ReturnValue;
	}
	else
	{
		return ShouldReceiveValue_Float_Implementation(NewValue);
	}
}
struct Z_Construct_UFunction_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "Comment", "/**\n\x09 * Override to accept or refuse a number the streamer set in Tentacle,\n\x09 * already converted. Return false to refuse it: the control keeps its\n\x09 * current value and neither value event fires. Runs after Should Receive\n\x09 * Value, and accepts every value unless overridden.\n\x09 */" },
		{ "DisplayName", "Should Receive Value (Float)" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Override to accept or refuse a number the streamer set in Tentacle,\nalready converted. Return false to refuse it: the control keeps its\ncurrent value and neither value event fires. Runs after Should Receive\nValue, and accepts every value unless overridden." },
	};
#endif // WITH_METADATA

// ********** Begin Function ShouldReceiveValue_Float constinit property declarations **************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NewValue;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ShouldReceiveValue_Float constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ShouldReceiveValue_Float Property Definitions *************************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Slider_eventShouldReceiveValue_Float_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclCustomControlComponent_Slider_eventShouldReceiveValue_Float_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclCustomControlComponent_Slider_eventShouldReceiveValue_Float_Parms), &Z_Construct_UFunction_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float_Statics::PropPointers) < 2048);
// ********** End Function ShouldReceiveValue_Float Property Definitions ***************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Slider, nullptr, "ShouldReceiveValue_Float", 	Z_Construct_UFunction_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float_Statics::PropPointers), 
sizeof(TclCustomControlComponent_Slider_eventShouldReceiveValue_Float_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(TclCustomControlComponent_Slider_eventShouldReceiveValue_Float_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Slider::execShouldReceiveValue_Float)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ShouldReceiveValue_Float_Implementation(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Slider Function ShouldReceiveValue_Float ********

// ********** Begin Class UTclCustomControlComponent_Slider ****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlComponent_Slider;
UClass* UTclCustomControlComponent_Slider::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlComponent_Slider;
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Slider.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControlComponent_Slider"),
			Z_Registration_Info_UClass_UTclCustomControlComponent_Slider.InnerSingleton,
			StaticRegisterNativesUTclCustomControlComponent_Slider,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Slider.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Slider_NoRegister()
{
	return UTclCustomControlComponent_Slider::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Tentacle" },
		{ "Comment", "// ============================================================================\n// Slider\n// ============================================================================\n" },
		{ "DisplayName", "Custom Control (Slider)" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Base/TclCustomControlComponents.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Slider" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinValue_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxValue_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Step_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueChangedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueCommittedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControlComponent_Slider constinit property declarations ********
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Value;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Step;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueChangedFromApp;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueCommittedFromApp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomControlComponent_Slider constinit property declarations **********
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("SetValue"), .Pointer = &UTclCustomControlComponent_Slider::execSetValue },
		{ .NameUTF8 = UTF8TEXT("ShouldReceiveValue_Float"), .Pointer = &UTclCustomControlComponent_Slider::execShouldReceiveValue_Float },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature, "OnSliderValueChangedFromApp__DelegateSignature" }, // 436526563
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueCommittedFromApp__DelegateSignature, "OnSliderValueCommittedFromApp__DelegateSignature" }, // 3511507726
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Slider_SetValue, "SetValue" }, // 2934755646
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Slider_ShouldReceiveValue_Float, "ShouldReceiveValue_Float" }, // 1460902241
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlComponent_Slider>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics

// ********** Begin Class UTclCustomControlComponent_Slider Property Definitions *******************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Slider, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::NewProp_MinValue = { "MinValue", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Slider, MinValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinValue_MetaData), NewProp_MinValue_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::NewProp_MaxValue = { "MaxValue", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Slider, MaxValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxValue_MetaData), NewProp_MaxValue_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::NewProp_Step = { "Step", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Slider, Step), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Step_MetaData), NewProp_Step_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::NewProp_OnValueChangedFromApp = { "OnValueChangedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Slider, OnValueChangedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueChangedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueChangedFromApp_MetaData), NewProp_OnValueChangedFromApp_MetaData) }; // 436526563
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::NewProp_OnValueCommittedFromApp = { "OnValueCommittedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Slider, OnValueCommittedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Slider_OnSliderValueCommittedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueCommittedFromApp_MetaData), NewProp_OnValueCommittedFromApp_MetaData) }; // 3511507726
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::NewProp_MinValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::NewProp_MaxValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::NewProp_Step,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::NewProp_OnValueChangedFromApp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::NewProp_OnValueCommittedFromApp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomControlComponent_Slider Property Definitions *********************
UObject* (*const Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::ClassParams = {
	&UTclCustomControlComponent_Slider::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::Class_MetaDataParams)
};
void UTclCustomControlComponent_Slider::StaticRegisterNativesUTclCustomControlComponent_Slider()
{
	UClass* Class = UTclCustomControlComponent_Slider::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Slider()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Slider.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlComponent_Slider.OuterSingleton, Z_Construct_UClass_UTclCustomControlComponent_Slider_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Slider.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControlComponent_Slider);
UTclCustomControlComponent_Slider::~UTclCustomControlComponent_Slider() {}
// ********** End Class UTclCustomControlComponent_Slider ******************************************

// ********** Begin Delegate FOnBoolValueChangedFromApp ********************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Switch_eventOnBoolValueChangedFromApp_Parms
	{
		bool NewValue;
		bool OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnBoolValueChangedFromApp constinit property declarations ************
	static void NewProp_NewValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_NewValue;
	static void NewProp_OldValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnBoolValueChangedFromApp constinit property declarations **************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnBoolValueChangedFromApp Property Definitions ***********************
void Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue_SetBit(void* Obj)
{
	((TclCustomControlComponent_Switch_eventOnBoolValueChangedFromApp_Parms*)Obj)->NewValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclCustomControlComponent_Switch_eventOnBoolValueChangedFromApp_Parms), &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue_SetBit(void* Obj)
{
	((TclCustomControlComponent_Switch_eventOnBoolValueChangedFromApp_Parms*)Obj)->OldValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclCustomControlComponent_Switch_eventOnBoolValueChangedFromApp_Parms), &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnBoolValueChangedFromApp Property Definitions *************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Switch, nullptr, "OnBoolValueChangedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Switch_eventOnBoolValueChangedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Switch_eventOnBoolValueChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Switch::FOnBoolValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnBoolValueChangedFromApp, bool NewValue, bool OldValue)
{
	struct TclCustomControlComponent_Switch_eventOnBoolValueChangedFromApp_Parms
	{
		bool NewValue;
		bool OldValue;
	};
	TclCustomControlComponent_Switch_eventOnBoolValueChangedFromApp_Parms Parms;
	Parms.NewValue=NewValue ? true : false;
	Parms.OldValue=OldValue ? true : false;
	OnBoolValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnBoolValueChangedFromApp **********************************************

// ********** Begin Delegate FOnBoolValueCommittedFromApp ******************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Switch_eventOnBoolValueCommittedFromApp_Parms
	{
		bool NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnBoolValueCommittedFromApp constinit property declarations **********
	static void NewProp_NewValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnBoolValueCommittedFromApp constinit property declarations ************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnBoolValueCommittedFromApp Property Definitions *********************
void Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue_SetBit(void* Obj)
{
	((TclCustomControlComponent_Switch_eventOnBoolValueCommittedFromApp_Parms*)Obj)->NewValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclCustomControlComponent_Switch_eventOnBoolValueCommittedFromApp_Parms), &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnBoolValueCommittedFromApp Property Definitions ***********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Switch, nullptr, "OnBoolValueCommittedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Switch_eventOnBoolValueCommittedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Switch_eventOnBoolValueCommittedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Switch::FOnBoolValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnBoolValueCommittedFromApp, bool NewValue)
{
	struct TclCustomControlComponent_Switch_eventOnBoolValueCommittedFromApp_Parms
	{
		bool NewValue;
	};
	TclCustomControlComponent_Switch_eventOnBoolValueCommittedFromApp_Parms Parms;
	Parms.NewValue=NewValue ? true : false;
	OnBoolValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnBoolValueCommittedFromApp ********************************************

// ********** Begin Class UTclCustomControlComponent_Switch Function SetValue **********************
struct Z_Construct_UFunction_UTclCustomControlComponent_Switch_SetValue_Statics
{
	struct TclCustomControlComponent_Switch_eventSetValue_Parms
	{
		bool NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetValue constinit property declarations ******************************
	static void NewProp_NewValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetValue constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetValue Property Definitions *****************************************
void Z_Construct_UFunction_UTclCustomControlComponent_Switch_SetValue_Statics::NewProp_NewValue_SetBit(void* Obj)
{
	((TclCustomControlComponent_Switch_eventSetValue_Parms*)Obj)->NewValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Switch_SetValue_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclCustomControlComponent_Switch_eventSetValue_Parms), &Z_Construct_UFunction_UTclCustomControlComponent_Switch_SetValue_Statics::NewProp_NewValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Switch_SetValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Switch_SetValue_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Switch_SetValue_Statics::PropPointers) < 2048);
// ********** End Function SetValue Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Switch_SetValue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Switch, nullptr, "SetValue", 	Z_Construct_UFunction_UTclCustomControlComponent_Switch_SetValue_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Switch_SetValue_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Switch_SetValue_Statics::TclCustomControlComponent_Switch_eventSetValue_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Switch_SetValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Switch_SetValue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Switch_SetValue_Statics::TclCustomControlComponent_Switch_eventSetValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Switch_SetValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Switch_SetValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Switch::execSetValue)
{
	P_GET_UBOOL(Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetValue(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Switch Function SetValue ************************

// ********** Begin Class UTclCustomControlComponent_Switch Function ShouldReceiveValue_Bool *******
struct TclCustomControlComponent_Switch_eventShouldReceiveValue_Bool_Parms
{
	bool NewValue;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	TclCustomControlComponent_Switch_eventShouldReceiveValue_Bool_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool = FName(TEXT("ShouldReceiveValue_Bool"));
bool UTclCustomControlComponent_Switch::ShouldReceiveValue_Bool(bool NewValue)
{
	UFunction* Func = FindFunctionChecked(NAME_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		TclCustomControlComponent_Switch_eventShouldReceiveValue_Bool_Parms Parms;
		Parms.NewValue=NewValue ? true : false;
	ProcessEvent(Func,&Parms);
		return !!Parms.ReturnValue;
	}
	else
	{
		return ShouldReceiveValue_Bool_Implementation(NewValue);
	}
}
struct Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "Comment", "/**\n\x09 * Override to accept or refuse a switch the streamer flipped in Tentacle.\n\x09 * Return false to refuse it: the control keeps its current value and\n\x09 * neither value event fires. Runs after Should Receive Value, and accepts\n\x09 * every value unless overridden.\n\x09 */" },
		{ "DisplayName", "Should Receive Value (Bool)" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Override to accept or refuse a switch the streamer flipped in Tentacle.\nReturn false to refuse it: the control keeps its current value and\nneither value event fires. Runs after Should Receive Value, and accepts\nevery value unless overridden." },
	};
#endif // WITH_METADATA

// ********** Begin Function ShouldReceiveValue_Bool constinit property declarations ***************
	static void NewProp_NewValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_NewValue;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ShouldReceiveValue_Bool constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ShouldReceiveValue_Bool Property Definitions **************************
void Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool_Statics::NewProp_NewValue_SetBit(void* Obj)
{
	((TclCustomControlComponent_Switch_eventShouldReceiveValue_Bool_Parms*)Obj)->NewValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclCustomControlComponent_Switch_eventShouldReceiveValue_Bool_Parms), &Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool_Statics::NewProp_NewValue_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclCustomControlComponent_Switch_eventShouldReceiveValue_Bool_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclCustomControlComponent_Switch_eventShouldReceiveValue_Bool_Parms), &Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool_Statics::PropPointers) < 2048);
// ********** End Function ShouldReceiveValue_Bool Property Definitions ****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Switch, nullptr, "ShouldReceiveValue_Bool", 	Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool_Statics::PropPointers), 
sizeof(TclCustomControlComponent_Switch_eventShouldReceiveValue_Bool_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(TclCustomControlComponent_Switch_eventShouldReceiveValue_Bool_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Switch::execShouldReceiveValue_Bool)
{
	P_GET_UBOOL(Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ShouldReceiveValue_Bool_Implementation(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Switch Function ShouldReceiveValue_Bool *********

// ********** Begin Class UTclCustomControlComponent_Switch ****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlComponent_Switch;
UClass* UTclCustomControlComponent_Switch::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlComponent_Switch;
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Switch.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControlComponent_Switch"),
			Z_Registration_Info_UClass_UTclCustomControlComponent_Switch.InnerSingleton,
			StaticRegisterNativesUTclCustomControlComponent_Switch,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Switch.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Switch_NoRegister()
{
	return UTclCustomControlComponent_Switch::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Tentacle" },
		{ "Comment", "// ============================================================================\n// Switch\n// ============================================================================\n" },
		{ "DisplayName", "Custom Control (Switch)" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Base/TclCustomControlComponents.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Switch" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueChangedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueCommittedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControlComponent_Switch constinit property declarations ********
	static void NewProp_Value_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Value;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueChangedFromApp;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueCommittedFromApp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomControlComponent_Switch constinit property declarations **********
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("SetValue"), .Pointer = &UTclCustomControlComponent_Switch::execSetValue },
		{ .NameUTF8 = UTF8TEXT("ShouldReceiveValue_Bool"), .Pointer = &UTclCustomControlComponent_Switch::execShouldReceiveValue_Bool },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature, "OnBoolValueChangedFromApp__DelegateSignature" }, // 2627203246
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature, "OnBoolValueCommittedFromApp__DelegateSignature" }, // 1049900842
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Switch_SetValue, "SetValue" }, // 1981370468
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Switch_ShouldReceiveValue_Bool, "ShouldReceiveValue_Bool" }, // 3841333315
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlComponent_Switch>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics

// ********** Begin Class UTclCustomControlComponent_Switch Property Definitions *******************
void Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::NewProp_Value_SetBit(void* Obj)
{
	((UTclCustomControlComponent_Switch*)Obj)->Value = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclCustomControlComponent_Switch), &Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::NewProp_Value_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::NewProp_OnValueChangedFromApp = { "OnValueChangedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Switch, OnValueChangedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueChangedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueChangedFromApp_MetaData), NewProp_OnValueChangedFromApp_MetaData) }; // 2627203246
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::NewProp_OnValueCommittedFromApp = { "OnValueCommittedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Switch, OnValueCommittedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Switch_OnBoolValueCommittedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueCommittedFromApp_MetaData), NewProp_OnValueCommittedFromApp_MetaData) }; // 1049900842
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::NewProp_OnValueChangedFromApp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::NewProp_OnValueCommittedFromApp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomControlComponent_Switch Property Definitions *********************
UObject* (*const Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::ClassParams = {
	&UTclCustomControlComponent_Switch::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::Class_MetaDataParams)
};
void UTclCustomControlComponent_Switch::StaticRegisterNativesUTclCustomControlComponent_Switch()
{
	UClass* Class = UTclCustomControlComponent_Switch::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Switch()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Switch.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlComponent_Switch.OuterSingleton, Z_Construct_UClass_UTclCustomControlComponent_Switch_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Switch.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControlComponent_Switch);
UTclCustomControlComponent_Switch::~UTclCustomControlComponent_Switch() {}
// ********** End Class UTclCustomControlComponent_Switch ******************************************

// ********** Begin Delegate FOnTextValueChangedFromApp ********************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Text_eventOnTextValueChangedFromApp_Parms
	{
		FString NewValue;
		FString OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnTextValueChangedFromApp constinit property declarations ************
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnTextValueChangedFromApp constinit property declarations **************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnTextValueChangedFromApp Property Definitions ***********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Text_eventOnTextValueChangedFromApp_Parms, NewValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Text_eventOnTextValueChangedFromApp_Parms, OldValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldValue_MetaData), NewProp_OldValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnTextValueChangedFromApp Property Definitions *************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Text, nullptr, "OnTextValueChangedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Text_eventOnTextValueChangedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Text_eventOnTextValueChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Text::FOnTextValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnTextValueChangedFromApp, const FString& NewValue, const FString& OldValue)
{
	struct TclCustomControlComponent_Text_eventOnTextValueChangedFromApp_Parms
	{
		FString NewValue;
		FString OldValue;
	};
	TclCustomControlComponent_Text_eventOnTextValueChangedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	Parms.OldValue=OldValue;
	OnTextValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnTextValueChangedFromApp **********************************************

// ********** Begin Delegate FOnTextValueCommittedFromApp ******************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueCommittedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Text_eventOnTextValueCommittedFromApp_Parms
	{
		FString NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnTextValueCommittedFromApp constinit property declarations **********
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnTextValueCommittedFromApp constinit property declarations ************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnTextValueCommittedFromApp Property Definitions *********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Text_eventOnTextValueCommittedFromApp_Parms, NewValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueCommittedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueCommittedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnTextValueCommittedFromApp Property Definitions ***********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueCommittedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Text, nullptr, "OnTextValueCommittedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueCommittedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueCommittedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Text_eventOnTextValueCommittedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Text_eventOnTextValueCommittedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueCommittedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueCommittedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Text::FOnTextValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnTextValueCommittedFromApp, const FString& NewValue)
{
	struct TclCustomControlComponent_Text_eventOnTextValueCommittedFromApp_Parms
	{
		FString NewValue;
	};
	TclCustomControlComponent_Text_eventOnTextValueCommittedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	OnTextValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnTextValueCommittedFromApp ********************************************

// ********** Begin Class UTclCustomControlComponent_Text Function SetPlaceholder ******************
struct Z_Construct_UFunction_UTclCustomControlComponent_Text_SetPlaceholder_Statics
{
	struct TclCustomControlComponent_Text_eventSetPlaceholder_Parms
	{
		FString NewPlaceholder;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewPlaceholder_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetPlaceholder constinit property declarations ************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewPlaceholder;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetPlaceholder constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetPlaceholder Property Definitions ***********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Text_SetPlaceholder_Statics::NewProp_NewPlaceholder = { "NewPlaceholder", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Text_eventSetPlaceholder_Parms, NewPlaceholder), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewPlaceholder_MetaData), NewProp_NewPlaceholder_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Text_SetPlaceholder_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Text_SetPlaceholder_Statics::NewProp_NewPlaceholder,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Text_SetPlaceholder_Statics::PropPointers) < 2048);
// ********** End Function SetPlaceholder Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Text_SetPlaceholder_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Text, nullptr, "SetPlaceholder", 	Z_Construct_UFunction_UTclCustomControlComponent_Text_SetPlaceholder_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Text_SetPlaceholder_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Text_SetPlaceholder_Statics::TclCustomControlComponent_Text_eventSetPlaceholder_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Text_SetPlaceholder_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Text_SetPlaceholder_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Text_SetPlaceholder_Statics::TclCustomControlComponent_Text_eventSetPlaceholder_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Text_SetPlaceholder()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Text_SetPlaceholder_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Text::execSetPlaceholder)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_NewPlaceholder);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetPlaceholder(Z_Param_NewPlaceholder);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Text Function SetPlaceholder ********************

// ********** Begin Class UTclCustomControlComponent_Text Function SetValue ************************
struct Z_Construct_UFunction_UTclCustomControlComponent_Text_SetValue_Statics
{
	struct TclCustomControlComponent_Text_eventSetValue_Parms
	{
		FString NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetValue constinit property declarations ******************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetValue constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetValue Property Definitions *****************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Text_SetValue_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Text_eventSetValue_Parms, NewValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Text_SetValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Text_SetValue_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Text_SetValue_Statics::PropPointers) < 2048);
// ********** End Function SetValue Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Text_SetValue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Text, nullptr, "SetValue", 	Z_Construct_UFunction_UTclCustomControlComponent_Text_SetValue_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Text_SetValue_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Text_SetValue_Statics::TclCustomControlComponent_Text_eventSetValue_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Text_SetValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Text_SetValue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Text_SetValue_Statics::TclCustomControlComponent_Text_eventSetValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Text_SetValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Text_SetValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Text::execSetValue)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetValue(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Text Function SetValue **************************

// ********** Begin Class UTclCustomControlComponent_Text Function ShouldReceiveValue_String *******
struct TclCustomControlComponent_Text_eventShouldReceiveValue_String_Parms
{
	FString NewValue;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	TclCustomControlComponent_Text_eventShouldReceiveValue_String_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UTclCustomControlComponent_Text_ShouldReceiveValue_String = FName(TEXT("ShouldReceiveValue_String"));
bool UTclCustomControlComponent_Text::ShouldReceiveValue_String(const FString& NewValue)
{
	UFunction* Func = FindFunctionChecked(NAME_UTclCustomControlComponent_Text_ShouldReceiveValue_String);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		TclCustomControlComponent_Text_eventShouldReceiveValue_String_Parms Parms;
		Parms.NewValue=NewValue;
	ProcessEvent(Func,&Parms);
		return !!Parms.ReturnValue;
	}
	else
	{
		return ShouldReceiveValue_String_Implementation(NewValue);
	}
}
struct Z_Construct_UFunction_UTclCustomControlComponent_Text_ShouldReceiveValue_String_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "Comment", "/**\n\x09 * Override to accept or refuse text the streamer entered in Tentacle.\n\x09 * Return false to refuse it: the control keeps its current value and\n\x09 * neither value event fires. Runs after Should Receive Value, and accepts\n\x09 * every value unless overridden.\n\x09 */" },
		{ "DisplayName", "Should Receive Value (String)" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Override to accept or refuse text the streamer entered in Tentacle.\nReturn false to refuse it: the control keeps its current value and\nneither value event fires. Runs after Should Receive Value, and accepts\nevery value unless overridden." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ShouldReceiveValue_String constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewValue;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ShouldReceiveValue_String constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ShouldReceiveValue_String Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Text_ShouldReceiveValue_String_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Text_eventShouldReceiveValue_String_Parms, NewValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
void Z_Construct_UFunction_UTclCustomControlComponent_Text_ShouldReceiveValue_String_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclCustomControlComponent_Text_eventShouldReceiveValue_String_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Text_ShouldReceiveValue_String_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclCustomControlComponent_Text_eventShouldReceiveValue_String_Parms), &Z_Construct_UFunction_UTclCustomControlComponent_Text_ShouldReceiveValue_String_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Text_ShouldReceiveValue_String_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Text_ShouldReceiveValue_String_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Text_ShouldReceiveValue_String_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Text_ShouldReceiveValue_String_Statics::PropPointers) < 2048);
// ********** End Function ShouldReceiveValue_String Property Definitions **************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Text_ShouldReceiveValue_String_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Text, nullptr, "ShouldReceiveValue_String", 	Z_Construct_UFunction_UTclCustomControlComponent_Text_ShouldReceiveValue_String_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Text_ShouldReceiveValue_String_Statics::PropPointers), 
sizeof(TclCustomControlComponent_Text_eventShouldReceiveValue_String_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Text_ShouldReceiveValue_String_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Text_ShouldReceiveValue_String_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(TclCustomControlComponent_Text_eventShouldReceiveValue_String_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Text_ShouldReceiveValue_String()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Text_ShouldReceiveValue_String_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Text::execShouldReceiveValue_String)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ShouldReceiveValue_String_Implementation(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Text Function ShouldReceiveValue_String *********

// ********** Begin Class UTclCustomControlComponent_Text ******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlComponent_Text;
UClass* UTclCustomControlComponent_Text::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlComponent_Text;
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Text.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControlComponent_Text"),
			Z_Registration_Info_UClass_UTclCustomControlComponent_Text.InnerSingleton,
			StaticRegisterNativesUTclCustomControlComponent_Text,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Text.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Text_NoRegister()
{
	return UTclCustomControlComponent_Text::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlComponent_Text_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Tentacle" },
		{ "Comment", "// ============================================================================\n// Text\n// ============================================================================\n" },
		{ "DisplayName", "Custom Control (Text)" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Base/TclCustomControlComponents.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Text" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Placeholder_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueChangedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueCommittedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControlComponent_Text constinit property declarations **********
	static const UECodeGen_Private::FStrPropertyParams NewProp_Value;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Placeholder;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueChangedFromApp;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueCommittedFromApp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomControlComponent_Text constinit property declarations ************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("SetPlaceholder"), .Pointer = &UTclCustomControlComponent_Text::execSetPlaceholder },
		{ .NameUTF8 = UTF8TEXT("SetValue"), .Pointer = &UTclCustomControlComponent_Text::execSetValue },
		{ .NameUTF8 = UTF8TEXT("ShouldReceiveValue_String"), .Pointer = &UTclCustomControlComponent_Text::execShouldReceiveValue_String },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature, "OnTextValueChangedFromApp__DelegateSignature" }, // 1075877407
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueCommittedFromApp__DelegateSignature, "OnTextValueCommittedFromApp__DelegateSignature" }, // 273315398
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Text_SetPlaceholder, "SetPlaceholder" }, // 2359686551
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Text_SetValue, "SetValue" }, // 1595620992
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Text_ShouldReceiveValue_String, "ShouldReceiveValue_String" }, // 3789452612
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlComponent_Text>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControlComponent_Text_Statics

// ********** Begin Class UTclCustomControlComponent_Text Property Definitions *********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Text, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::NewProp_Placeholder = { "Placeholder", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Text, Placeholder), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Placeholder_MetaData), NewProp_Placeholder_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::NewProp_OnValueChangedFromApp = { "OnValueChangedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Text, OnValueChangedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueChangedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueChangedFromApp_MetaData), NewProp_OnValueChangedFromApp_MetaData) }; // 1075877407
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::NewProp_OnValueCommittedFromApp = { "OnValueCommittedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Text, OnValueCommittedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Text_OnTextValueCommittedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueCommittedFromApp_MetaData), NewProp_OnValueCommittedFromApp_MetaData) }; // 273315398
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::NewProp_Placeholder,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::NewProp_OnValueChangedFromApp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::NewProp_OnValueCommittedFromApp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomControlComponent_Text Property Definitions ***********************
UObject* (*const Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::ClassParams = {
	&UTclCustomControlComponent_Text::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::Class_MetaDataParams)
};
void UTclCustomControlComponent_Text::StaticRegisterNativesUTclCustomControlComponent_Text()
{
	UClass* Class = UTclCustomControlComponent_Text::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Text()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Text.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlComponent_Text.OuterSingleton, Z_Construct_UClass_UTclCustomControlComponent_Text_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Text.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControlComponent_Text);
UTclCustomControlComponent_Text::~UTclCustomControlComponent_Text() {}
// ********** End Class UTclCustomControlComponent_Text ********************************************

// ********** Begin Delegate FOnVector2ValueChangedFromApp *****************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Vector2_eventOnVector2ValueChangedFromApp_Parms
	{
		FVector2D NewValue;
		FVector2D OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnVector2ValueChangedFromApp constinit property declarations *********
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnVector2ValueChangedFromApp constinit property declarations ***********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnVector2ValueChangedFromApp Property Definitions ********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Vector2_eventOnVector2ValueChangedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Vector2_eventOnVector2ValueChangedFromApp_Parms, OldValue), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldValue_MetaData), NewProp_OldValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnVector2ValueChangedFromApp Property Definitions **********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Vector2, nullptr, "OnVector2ValueChangedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Vector2_eventOnVector2ValueChangedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00D30000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Vector2_eventOnVector2ValueChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Vector2::FOnVector2ValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnVector2ValueChangedFromApp, FVector2D const& NewValue, FVector2D const& OldValue)
{
	struct TclCustomControlComponent_Vector2_eventOnVector2ValueChangedFromApp_Parms
	{
		FVector2D NewValue;
		FVector2D OldValue;
	};
	TclCustomControlComponent_Vector2_eventOnVector2ValueChangedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	Parms.OldValue=OldValue;
	OnVector2ValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnVector2ValueChangedFromApp *******************************************

// ********** Begin Delegate FOnVector2ValueCommittedFromApp ***************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueCommittedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Vector2_eventOnVector2ValueCommittedFromApp_Parms
	{
		FVector2D NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnVector2ValueCommittedFromApp constinit property declarations *******
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnVector2ValueCommittedFromApp constinit property declarations *********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnVector2ValueCommittedFromApp Property Definitions ******************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Vector2_eventOnVector2ValueCommittedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueCommittedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueCommittedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnVector2ValueCommittedFromApp Property Definitions ********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueCommittedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Vector2, nullptr, "OnVector2ValueCommittedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueCommittedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueCommittedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Vector2_eventOnVector2ValueCommittedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00D30000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Vector2_eventOnVector2ValueCommittedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueCommittedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueCommittedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Vector2::FOnVector2ValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnVector2ValueCommittedFromApp, FVector2D const& NewValue)
{
	struct TclCustomControlComponent_Vector2_eventOnVector2ValueCommittedFromApp_Parms
	{
		FVector2D NewValue;
	};
	TclCustomControlComponent_Vector2_eventOnVector2ValueCommittedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	OnVector2ValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnVector2ValueCommittedFromApp *****************************************

// ********** Begin Class UTclCustomControlComponent_Vector2 Function SetValue *********************
struct Z_Construct_UFunction_UTclCustomControlComponent_Vector2_SetValue_Statics
{
	struct TclCustomControlComponent_Vector2_eventSetValue_Parms
	{
		FVector2D NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetValue constinit property declarations ******************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetValue constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetValue Property Definitions *****************************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Vector2_SetValue_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Vector2_eventSetValue_Parms, NewValue), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Vector2_SetValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Vector2_SetValue_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector2_SetValue_Statics::PropPointers) < 2048);
// ********** End Function SetValue Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Vector2_SetValue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Vector2, nullptr, "SetValue", 	Z_Construct_UFunction_UTclCustomControlComponent_Vector2_SetValue_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector2_SetValue_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Vector2_SetValue_Statics::TclCustomControlComponent_Vector2_eventSetValue_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector2_SetValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Vector2_SetValue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Vector2_SetValue_Statics::TclCustomControlComponent_Vector2_eventSetValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Vector2_SetValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Vector2_SetValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Vector2::execSetValue)
{
	P_GET_STRUCT(FVector2D,Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetValue(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Vector2 Function SetValue ***********************

// ********** Begin Class UTclCustomControlComponent_Vector2 Function ShouldReceiveValue_Vector2 ***
struct TclCustomControlComponent_Vector2_eventShouldReceiveValue_Vector2_Parms
{
	FVector2D NewValue;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	TclCustomControlComponent_Vector2_eventShouldReceiveValue_Vector2_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2 = FName(TEXT("ShouldReceiveValue_Vector2"));
bool UTclCustomControlComponent_Vector2::ShouldReceiveValue_Vector2(FVector2D const& NewValue)
{
	UFunction* Func = FindFunctionChecked(NAME_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		TclCustomControlComponent_Vector2_eventShouldReceiveValue_Vector2_Parms Parms;
		Parms.NewValue=NewValue;
	ProcessEvent(Func,&Parms);
		return !!Parms.ReturnValue;
	}
	else
	{
		return ShouldReceiveValue_Vector2_Implementation(NewValue);
	}
}
struct Z_Construct_UFunction_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "Comment", "/**\n\x09 * Override to accept or refuse a vector the streamer set in Tentacle,\n\x09 * already converted. Return false to refuse it: the control keeps its\n\x09 * current value and neither value event fires. Runs after Should Receive\n\x09 * Value, and accepts every value unless overridden.\n\x09 */" },
		{ "DisplayName", "Should Receive Value (Vector2)" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Override to accept or refuse a vector the streamer set in Tentacle,\nalready converted. Return false to refuse it: the control keeps its\ncurrent value and neither value event fires. Runs after Should Receive\nValue, and accepts every value unless overridden." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ShouldReceiveValue_Vector2 constinit property declarations ************
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ShouldReceiveValue_Vector2 constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ShouldReceiveValue_Vector2 Property Definitions ***********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Vector2_eventShouldReceiveValue_Vector2_Parms, NewValue), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
void Z_Construct_UFunction_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclCustomControlComponent_Vector2_eventShouldReceiveValue_Vector2_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclCustomControlComponent_Vector2_eventShouldReceiveValue_Vector2_Parms), &Z_Construct_UFunction_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2_Statics::PropPointers) < 2048);
// ********** End Function ShouldReceiveValue_Vector2 Property Definitions *************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Vector2, nullptr, "ShouldReceiveValue_Vector2", 	Z_Construct_UFunction_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2_Statics::PropPointers), 
sizeof(TclCustomControlComponent_Vector2_eventShouldReceiveValue_Vector2_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08C20C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(TclCustomControlComponent_Vector2_eventShouldReceiveValue_Vector2_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Vector2::execShouldReceiveValue_Vector2)
{
	P_GET_STRUCT_REF(FVector2D,Z_Param_Out_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ShouldReceiveValue_Vector2_Implementation(Z_Param_Out_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Vector2 Function ShouldReceiveValue_Vector2 *****

// ********** Begin Class UTclCustomControlComponent_Vector2 ***************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlComponent_Vector2;
UClass* UTclCustomControlComponent_Vector2::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlComponent_Vector2;
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Vector2.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControlComponent_Vector2"),
			Z_Registration_Info_UClass_UTclCustomControlComponent_Vector2.InnerSingleton,
			StaticRegisterNativesUTclCustomControlComponent_Vector2,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Vector2.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector2_NoRegister()
{
	return UTclCustomControlComponent_Vector2::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Tentacle" },
		{ "Comment", "// ============================================================================\n// Vector2\n// ============================================================================\n" },
		{ "DisplayName", "Custom Control (Vector2)" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Base/TclCustomControlComponents.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Vector2" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueChangedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueCommittedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControlComponent_Vector2 constinit property declarations *******
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueChangedFromApp;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueCommittedFromApp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomControlComponent_Vector2 constinit property declarations *********
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("SetValue"), .Pointer = &UTclCustomControlComponent_Vector2::execSetValue },
		{ .NameUTF8 = UTF8TEXT("ShouldReceiveValue_Vector2"), .Pointer = &UTclCustomControlComponent_Vector2::execShouldReceiveValue_Vector2 },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature, "OnVector2ValueChangedFromApp__DelegateSignature" }, // 192425215
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueCommittedFromApp__DelegateSignature, "OnVector2ValueCommittedFromApp__DelegateSignature" }, // 3459277304
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Vector2_SetValue, "SetValue" }, // 254670117
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Vector2_ShouldReceiveValue_Vector2, "ShouldReceiveValue_Vector2" }, // 3697909208
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlComponent_Vector2>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics

// ********** Begin Class UTclCustomControlComponent_Vector2 Property Definitions ******************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Vector2, Value), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics::NewProp_OnValueChangedFromApp = { "OnValueChangedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Vector2, OnValueChangedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueChangedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueChangedFromApp_MetaData), NewProp_OnValueChangedFromApp_MetaData) }; // 192425215
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics::NewProp_OnValueCommittedFromApp = { "OnValueCommittedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Vector2, OnValueCommittedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector2_OnVector2ValueCommittedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueCommittedFromApp_MetaData), NewProp_OnValueCommittedFromApp_MetaData) }; // 3459277304
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics::NewProp_OnValueChangedFromApp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics::NewProp_OnValueCommittedFromApp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomControlComponent_Vector2 Property Definitions ********************
UObject* (*const Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics::ClassParams = {
	&UTclCustomControlComponent_Vector2::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics::Class_MetaDataParams)
};
void UTclCustomControlComponent_Vector2::StaticRegisterNativesUTclCustomControlComponent_Vector2()
{
	UClass* Class = UTclCustomControlComponent_Vector2::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector2()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Vector2.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlComponent_Vector2.OuterSingleton, Z_Construct_UClass_UTclCustomControlComponent_Vector2_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Vector2.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControlComponent_Vector2);
UTclCustomControlComponent_Vector2::~UTclCustomControlComponent_Vector2() {}
// ********** End Class UTclCustomControlComponent_Vector2 *****************************************

// ********** Begin Delegate FOnVector3ValueChangedFromApp *****************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Vector3_eventOnVector3ValueChangedFromApp_Parms
	{
		FVector NewValue;
		FVector OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnVector3ValueChangedFromApp constinit property declarations *********
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnVector3ValueChangedFromApp constinit property declarations ***********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnVector3ValueChangedFromApp Property Definitions ********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Vector3_eventOnVector3ValueChangedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Vector3_eventOnVector3ValueChangedFromApp_Parms, OldValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldValue_MetaData), NewProp_OldValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnVector3ValueChangedFromApp Property Definitions **********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Vector3, nullptr, "OnVector3ValueChangedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Vector3_eventOnVector3ValueChangedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00D30000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Vector3_eventOnVector3ValueChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Vector3::FOnVector3ValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnVector3ValueChangedFromApp, FVector const& NewValue, FVector const& OldValue)
{
	struct TclCustomControlComponent_Vector3_eventOnVector3ValueChangedFromApp_Parms
	{
		FVector NewValue;
		FVector OldValue;
	};
	TclCustomControlComponent_Vector3_eventOnVector3ValueChangedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	Parms.OldValue=OldValue;
	OnVector3ValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnVector3ValueChangedFromApp *******************************************

// ********** Begin Delegate FOnVector3ValueCommittedFromApp ***************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueCommittedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Vector3_eventOnVector3ValueCommittedFromApp_Parms
	{
		FVector NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnVector3ValueCommittedFromApp constinit property declarations *******
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnVector3ValueCommittedFromApp constinit property declarations *********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnVector3ValueCommittedFromApp Property Definitions ******************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Vector3_eventOnVector3ValueCommittedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueCommittedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueCommittedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnVector3ValueCommittedFromApp Property Definitions ********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueCommittedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Vector3, nullptr, "OnVector3ValueCommittedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueCommittedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueCommittedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Vector3_eventOnVector3ValueCommittedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00D30000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Vector3_eventOnVector3ValueCommittedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueCommittedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueCommittedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Vector3::FOnVector3ValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnVector3ValueCommittedFromApp, FVector const& NewValue)
{
	struct TclCustomControlComponent_Vector3_eventOnVector3ValueCommittedFromApp_Parms
	{
		FVector NewValue;
	};
	TclCustomControlComponent_Vector3_eventOnVector3ValueCommittedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	OnVector3ValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnVector3ValueCommittedFromApp *****************************************

// ********** Begin Class UTclCustomControlComponent_Vector3 Function SetValue *********************
struct Z_Construct_UFunction_UTclCustomControlComponent_Vector3_SetValue_Statics
{
	struct TclCustomControlComponent_Vector3_eventSetValue_Parms
	{
		FVector NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetValue constinit property declarations ******************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetValue constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetValue Property Definitions *****************************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Vector3_SetValue_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Vector3_eventSetValue_Parms, NewValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Vector3_SetValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Vector3_SetValue_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector3_SetValue_Statics::PropPointers) < 2048);
// ********** End Function SetValue Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Vector3_SetValue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Vector3, nullptr, "SetValue", 	Z_Construct_UFunction_UTclCustomControlComponent_Vector3_SetValue_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector3_SetValue_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Vector3_SetValue_Statics::TclCustomControlComponent_Vector3_eventSetValue_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector3_SetValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Vector3_SetValue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Vector3_SetValue_Statics::TclCustomControlComponent_Vector3_eventSetValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Vector3_SetValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Vector3_SetValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Vector3::execSetValue)
{
	P_GET_STRUCT(FVector,Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetValue(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Vector3 Function SetValue ***********************

// ********** Begin Class UTclCustomControlComponent_Vector3 Function ShouldReceiveValue_Vector3 ***
struct TclCustomControlComponent_Vector3_eventShouldReceiveValue_Vector3_Parms
{
	FVector NewValue;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	TclCustomControlComponent_Vector3_eventShouldReceiveValue_Vector3_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3 = FName(TEXT("ShouldReceiveValue_Vector3"));
bool UTclCustomControlComponent_Vector3::ShouldReceiveValue_Vector3(FVector const& NewValue)
{
	UFunction* Func = FindFunctionChecked(NAME_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		TclCustomControlComponent_Vector3_eventShouldReceiveValue_Vector3_Parms Parms;
		Parms.NewValue=NewValue;
	ProcessEvent(Func,&Parms);
		return !!Parms.ReturnValue;
	}
	else
	{
		return ShouldReceiveValue_Vector3_Implementation(NewValue);
	}
}
struct Z_Construct_UFunction_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "Comment", "/**\n\x09 * Override to accept or refuse a vector the streamer set in Tentacle,\n\x09 * already converted. Return false to refuse it: the control keeps its\n\x09 * current value and neither value event fires. Runs after Should Receive\n\x09 * Value, and accepts every value unless overridden.\n\x09 */" },
		{ "DisplayName", "Should Receive Value (Vector3)" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Override to accept or refuse a vector the streamer set in Tentacle,\nalready converted. Return false to refuse it: the control keeps its\ncurrent value and neither value event fires. Runs after Should Receive\nValue, and accepts every value unless overridden." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ShouldReceiveValue_Vector3 constinit property declarations ************
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ShouldReceiveValue_Vector3 constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ShouldReceiveValue_Vector3 Property Definitions ***********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Vector3_eventShouldReceiveValue_Vector3_Parms, NewValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
void Z_Construct_UFunction_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclCustomControlComponent_Vector3_eventShouldReceiveValue_Vector3_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclCustomControlComponent_Vector3_eventShouldReceiveValue_Vector3_Parms), &Z_Construct_UFunction_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3_Statics::PropPointers) < 2048);
// ********** End Function ShouldReceiveValue_Vector3 Property Definitions *************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Vector3, nullptr, "ShouldReceiveValue_Vector3", 	Z_Construct_UFunction_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3_Statics::PropPointers), 
sizeof(TclCustomControlComponent_Vector3_eventShouldReceiveValue_Vector3_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08C20C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(TclCustomControlComponent_Vector3_eventShouldReceiveValue_Vector3_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Vector3::execShouldReceiveValue_Vector3)
{
	P_GET_STRUCT_REF(FVector,Z_Param_Out_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ShouldReceiveValue_Vector3_Implementation(Z_Param_Out_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Vector3 Function ShouldReceiveValue_Vector3 *****

// ********** Begin Class UTclCustomControlComponent_Vector3 ***************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlComponent_Vector3;
UClass* UTclCustomControlComponent_Vector3::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlComponent_Vector3;
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Vector3.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControlComponent_Vector3"),
			Z_Registration_Info_UClass_UTclCustomControlComponent_Vector3.InnerSingleton,
			StaticRegisterNativesUTclCustomControlComponent_Vector3,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Vector3.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector3_NoRegister()
{
	return UTclCustomControlComponent_Vector3::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Tentacle" },
		{ "Comment", "// ============================================================================\n// Vector3\n// ============================================================================\n" },
		{ "DisplayName", "Custom Control (Vector3)" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Base/TclCustomControlComponents.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Vector3" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueChangedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueCommittedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControlComponent_Vector3 constinit property declarations *******
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueChangedFromApp;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueCommittedFromApp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomControlComponent_Vector3 constinit property declarations *********
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("SetValue"), .Pointer = &UTclCustomControlComponent_Vector3::execSetValue },
		{ .NameUTF8 = UTF8TEXT("ShouldReceiveValue_Vector3"), .Pointer = &UTclCustomControlComponent_Vector3::execShouldReceiveValue_Vector3 },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature, "OnVector3ValueChangedFromApp__DelegateSignature" }, // 967680158
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueCommittedFromApp__DelegateSignature, "OnVector3ValueCommittedFromApp__DelegateSignature" }, // 3207750479
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Vector3_SetValue, "SetValue" }, // 649547689
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Vector3_ShouldReceiveValue_Vector3, "ShouldReceiveValue_Vector3" }, // 497107909
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlComponent_Vector3>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics

// ********** Begin Class UTclCustomControlComponent_Vector3 Property Definitions ******************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Vector3, Value), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics::NewProp_OnValueChangedFromApp = { "OnValueChangedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Vector3, OnValueChangedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueChangedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueChangedFromApp_MetaData), NewProp_OnValueChangedFromApp_MetaData) }; // 967680158
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics::NewProp_OnValueCommittedFromApp = { "OnValueCommittedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Vector3, OnValueCommittedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector3_OnVector3ValueCommittedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueCommittedFromApp_MetaData), NewProp_OnValueCommittedFromApp_MetaData) }; // 3207750479
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics::NewProp_OnValueChangedFromApp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics::NewProp_OnValueCommittedFromApp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomControlComponent_Vector3 Property Definitions ********************
UObject* (*const Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics::ClassParams = {
	&UTclCustomControlComponent_Vector3::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics::Class_MetaDataParams)
};
void UTclCustomControlComponent_Vector3::StaticRegisterNativesUTclCustomControlComponent_Vector3()
{
	UClass* Class = UTclCustomControlComponent_Vector3::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector3()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Vector3.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlComponent_Vector3.OuterSingleton, Z_Construct_UClass_UTclCustomControlComponent_Vector3_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Vector3.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControlComponent_Vector3);
UTclCustomControlComponent_Vector3::~UTclCustomControlComponent_Vector3() {}
// ********** End Class UTclCustomControlComponent_Vector3 *****************************************

// ********** Begin Delegate FOnVector4ValueChangedFromApp *****************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Vector4_eventOnVector4ValueChangedFromApp_Parms
	{
		FVector4 NewValue;
		FVector4 OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnVector4ValueChangedFromApp constinit property declarations *********
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnVector4ValueChangedFromApp constinit property declarations ***********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnVector4ValueChangedFromApp Property Definitions ********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Vector4_eventOnVector4ValueChangedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FVector4, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Vector4_eventOnVector4ValueChangedFromApp_Parms, OldValue), Z_Construct_UScriptStruct_FVector4, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldValue_MetaData), NewProp_OldValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature_Statics::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnVector4ValueChangedFromApp Property Definitions **********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Vector4, nullptr, "OnVector4ValueChangedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Vector4_eventOnVector4ValueChangedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00D30000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Vector4_eventOnVector4ValueChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Vector4::FOnVector4ValueChangedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnVector4ValueChangedFromApp, FVector4 const& NewValue, FVector4 const& OldValue)
{
	struct TclCustomControlComponent_Vector4_eventOnVector4ValueChangedFromApp_Parms
	{
		FVector4 NewValue;
		FVector4 OldValue;
	};
	TclCustomControlComponent_Vector4_eventOnVector4ValueChangedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	Parms.OldValue=OldValue;
	OnVector4ValueChangedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnVector4ValueChangedFromApp *******************************************

// ********** Begin Delegate FOnVector4ValueCommittedFromApp ***************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueCommittedFromApp__DelegateSignature_Statics
{
	struct TclCustomControlComponent_Vector4_eventOnVector4ValueCommittedFromApp_Parms
	{
		FVector4 NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnVector4ValueCommittedFromApp constinit property declarations *******
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnVector4ValueCommittedFromApp constinit property declarations *********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnVector4ValueCommittedFromApp Property Definitions ******************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Vector4_eventOnVector4ValueCommittedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FVector4, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueCommittedFromApp__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueCommittedFromApp__DelegateSignature_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueCommittedFromApp__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnVector4ValueCommittedFromApp Property Definitions ********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueCommittedFromApp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Vector4, nullptr, "OnVector4ValueCommittedFromApp__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueCommittedFromApp__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueCommittedFromApp__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Vector4_eventOnVector4ValueCommittedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00D30000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueCommittedFromApp__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueCommittedFromApp__DelegateSignature_Statics::TclCustomControlComponent_Vector4_eventOnVector4ValueCommittedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueCommittedFromApp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueCommittedFromApp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent_Vector4::FOnVector4ValueCommittedFromApp_DelegateWrapper(const FMulticastScriptDelegate& OnVector4ValueCommittedFromApp, FVector4 const& NewValue)
{
	struct TclCustomControlComponent_Vector4_eventOnVector4ValueCommittedFromApp_Parms
	{
		FVector4 NewValue;
	};
	TclCustomControlComponent_Vector4_eventOnVector4ValueCommittedFromApp_Parms Parms;
	Parms.NewValue=NewValue;
	OnVector4ValueCommittedFromApp.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnVector4ValueCommittedFromApp *****************************************

// ********** Begin Class UTclCustomControlComponent_Vector4 Function SetValue *********************
struct Z_Construct_UFunction_UTclCustomControlComponent_Vector4_SetValue_Statics
{
	struct TclCustomControlComponent_Vector4_eventSetValue_Parms
	{
		FVector4 NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetValue constinit property declarations ******************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetValue constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetValue Property Definitions *****************************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Vector4_SetValue_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Vector4_eventSetValue_Parms, NewValue), Z_Construct_UScriptStruct_FVector4, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Vector4_SetValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Vector4_SetValue_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector4_SetValue_Statics::PropPointers) < 2048);
// ********** End Function SetValue Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Vector4_SetValue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Vector4, nullptr, "SetValue", 	Z_Construct_UFunction_UTclCustomControlComponent_Vector4_SetValue_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector4_SetValue_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Vector4_SetValue_Statics::TclCustomControlComponent_Vector4_eventSetValue_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector4_SetValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Vector4_SetValue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCustomControlComponent_Vector4_SetValue_Statics::TclCustomControlComponent_Vector4_eventSetValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Vector4_SetValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Vector4_SetValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Vector4::execSetValue)
{
	P_GET_STRUCT(FVector4,Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetValue(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Vector4 Function SetValue ***********************

// ********** Begin Class UTclCustomControlComponent_Vector4 Function ShouldReceiveValue_Vector4 ***
struct TclCustomControlComponent_Vector4_eventShouldReceiveValue_Vector4_Parms
{
	FVector4 NewValue;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	TclCustomControlComponent_Vector4_eventShouldReceiveValue_Vector4_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4 = FName(TEXT("ShouldReceiveValue_Vector4"));
bool UTclCustomControlComponent_Vector4::ShouldReceiveValue_Vector4(FVector4 const& NewValue)
{
	UFunction* Func = FindFunctionChecked(NAME_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		TclCustomControlComponent_Vector4_eventShouldReceiveValue_Vector4_Parms Parms;
		Parms.NewValue=NewValue;
	ProcessEvent(Func,&Parms);
		return !!Parms.ReturnValue;
	}
	else
	{
		return ShouldReceiveValue_Vector4_Implementation(NewValue);
	}
}
struct Z_Construct_UFunction_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "Comment", "/**\n\x09 * Override to accept or refuse a vector the streamer set in Tentacle,\n\x09 * already converted. Return false to refuse it: the control keeps its\n\x09 * current value and neither value event fires. Runs after Should Receive\n\x09 * Value, and accepts every value unless overridden.\n\x09 */" },
		{ "DisplayName", "Should Receive Value (Vector4)" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Override to accept or refuse a vector the streamer set in Tentacle,\nalready converted. Return false to refuse it: the control keeps its\ncurrent value and neither value event fires. Runs after Should Receive\nValue, and accepts every value unless overridden." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ShouldReceiveValue_Vector4 constinit property declarations ************
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ShouldReceiveValue_Vector4 constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ShouldReceiveValue_Vector4 Property Definitions ***********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_Vector4_eventShouldReceiveValue_Vector4_Parms, NewValue), Z_Construct_UScriptStruct_FVector4, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
void Z_Construct_UFunction_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclCustomControlComponent_Vector4_eventShouldReceiveValue_Vector4_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclCustomControlComponent_Vector4_eventShouldReceiveValue_Vector4_Parms), &Z_Construct_UFunction_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4_Statics::PropPointers) < 2048);
// ********** End Function ShouldReceiveValue_Vector4 Property Definitions *************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent_Vector4, nullptr, "ShouldReceiveValue_Vector4", 	Z_Construct_UFunction_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4_Statics::PropPointers), 
sizeof(TclCustomControlComponent_Vector4_eventShouldReceiveValue_Vector4_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08C20C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(TclCustomControlComponent_Vector4_eventShouldReceiveValue_Vector4_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent_Vector4::execShouldReceiveValue_Vector4)
{
	P_GET_STRUCT_REF(FVector4,Z_Param_Out_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ShouldReceiveValue_Vector4_Implementation(Z_Param_Out_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent_Vector4 Function ShouldReceiveValue_Vector4 *****

// ********** Begin Class UTclCustomControlComponent_Vector4 ***************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlComponent_Vector4;
UClass* UTclCustomControlComponent_Vector4::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlComponent_Vector4;
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Vector4.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControlComponent_Vector4"),
			Z_Registration_Info_UClass_UTclCustomControlComponent_Vector4.InnerSingleton,
			StaticRegisterNativesUTclCustomControlComponent_Vector4,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Vector4.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector4_NoRegister()
{
	return UTclCustomControlComponent_Vector4::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Tentacle" },
		{ "Comment", "// ============================================================================\n// Vector4\n// ============================================================================\n" },
		{ "DisplayName", "Custom Control (Vector4)" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Base/TclCustomControlComponents.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
		{ "ToolTip", "Vector4" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueChangedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnValueCommittedFromApp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControlComponent_Vector4 constinit property declarations *******
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueChangedFromApp;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnValueCommittedFromApp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomControlComponent_Vector4 constinit property declarations *********
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("SetValue"), .Pointer = &UTclCustomControlComponent_Vector4::execSetValue },
		{ .NameUTF8 = UTF8TEXT("ShouldReceiveValue_Vector4"), .Pointer = &UTclCustomControlComponent_Vector4::execShouldReceiveValue_Vector4 },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature, "OnVector4ValueChangedFromApp__DelegateSignature" }, // 1255916104
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueCommittedFromApp__DelegateSignature, "OnVector4ValueCommittedFromApp__DelegateSignature" }, // 3092866415
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Vector4_SetValue, "SetValue" }, // 1239035230
		{ &Z_Construct_UFunction_UTclCustomControlComponent_Vector4_ShouldReceiveValue_Vector4, "ShouldReceiveValue_Vector4" }, // 510201274
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlComponent_Vector4>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics

// ********** Begin Class UTclCustomControlComponent_Vector4 Property Definitions ******************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Vector4, Value), Z_Construct_UScriptStruct_FVector4, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics::NewProp_OnValueChangedFromApp = { "OnValueChangedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Vector4, OnValueChangedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueChangedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueChangedFromApp_MetaData), NewProp_OnValueChangedFromApp_MetaData) }; // 1255916104
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics::NewProp_OnValueCommittedFromApp = { "OnValueCommittedFromApp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent_Vector4, OnValueCommittedFromApp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_Vector4_OnVector4ValueCommittedFromApp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnValueCommittedFromApp_MetaData), NewProp_OnValueCommittedFromApp_MetaData) }; // 3092866415
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics::NewProp_OnValueChangedFromApp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics::NewProp_OnValueCommittedFromApp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomControlComponent_Vector4 Property Definitions ********************
UObject* (*const Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics::ClassParams = {
	&UTclCustomControlComponent_Vector4::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics::Class_MetaDataParams)
};
void UTclCustomControlComponent_Vector4::StaticRegisterNativesUTclCustomControlComponent_Vector4()
{
	UClass* Class = UTclCustomControlComponent_Vector4::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector4()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent_Vector4.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlComponent_Vector4.OuterSingleton, Z_Construct_UClass_UTclCustomControlComponent_Vector4_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent_Vector4.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControlComponent_Vector4);
UTclCustomControlComponent_Vector4::~UTclCustomControlComponent_Vector4() {}
// ********** End Class UTclCustomControlComponent_Vector4 *****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControlComponent_Button, UTclCustomControlComponent_Button::StaticClass, TEXT("UTclCustomControlComponent_Button"), &Z_Registration_Info_UClass_UTclCustomControlComponent_Button, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlComponent_Button), 238264953U) },
		{ Z_Construct_UClass_UTclCustomControlComponent_Color, UTclCustomControlComponent_Color::StaticClass, TEXT("UTclCustomControlComponent_Color"), &Z_Registration_Info_UClass_UTclCustomControlComponent_Color, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlComponent_Color), 3019527583U) },
		{ Z_Construct_UClass_UTclCustomControlComponent_Int, UTclCustomControlComponent_Int::StaticClass, TEXT("UTclCustomControlComponent_Int"), &Z_Registration_Info_UClass_UTclCustomControlComponent_Int, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlComponent_Int), 3110012594U) },
		{ Z_Construct_UClass_UTclCustomControlComponent_Number, UTclCustomControlComponent_Number::StaticClass, TEXT("UTclCustomControlComponent_Number"), &Z_Registration_Info_UClass_UTclCustomControlComponent_Number, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlComponent_Number), 1961802438U) },
		{ Z_Construct_UClass_UTclCustomControlComponent_Select, UTclCustomControlComponent_Select::StaticClass, TEXT("UTclCustomControlComponent_Select"), &Z_Registration_Info_UClass_UTclCustomControlComponent_Select, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlComponent_Select), 2940529157U) },
		{ Z_Construct_UClass_UTclCustomControlComponent_Slider, UTclCustomControlComponent_Slider::StaticClass, TEXT("UTclCustomControlComponent_Slider"), &Z_Registration_Info_UClass_UTclCustomControlComponent_Slider, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlComponent_Slider), 3321543493U) },
		{ Z_Construct_UClass_UTclCustomControlComponent_Switch, UTclCustomControlComponent_Switch::StaticClass, TEXT("UTclCustomControlComponent_Switch"), &Z_Registration_Info_UClass_UTclCustomControlComponent_Switch, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlComponent_Switch), 1570303364U) },
		{ Z_Construct_UClass_UTclCustomControlComponent_Text, UTclCustomControlComponent_Text::StaticClass, TEXT("UTclCustomControlComponent_Text"), &Z_Registration_Info_UClass_UTclCustomControlComponent_Text, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlComponent_Text), 2790310996U) },
		{ Z_Construct_UClass_UTclCustomControlComponent_Vector2, UTclCustomControlComponent_Vector2::StaticClass, TEXT("UTclCustomControlComponent_Vector2"), &Z_Registration_Info_UClass_UTclCustomControlComponent_Vector2, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlComponent_Vector2), 4155868811U) },
		{ Z_Construct_UClass_UTclCustomControlComponent_Vector3, UTclCustomControlComponent_Vector3::StaticClass, TEXT("UTclCustomControlComponent_Vector3"), &Z_Registration_Info_UClass_UTclCustomControlComponent_Vector3, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlComponent_Vector3), 1812125231U) },
		{ Z_Construct_UClass_UTclCustomControlComponent_Vector4, UTclCustomControlComponent_Vector4::StaticClass, TEXT("UTclCustomControlComponent_Vector4"), &Z_Registration_Info_UClass_UTclCustomControlComponent_Vector4, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlComponent_Vector4), 3393883704U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h__Script_Tentacle_4196238236{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponents_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
