// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/TclCustomControlComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomControlComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_USceneComponent();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_NoRegister();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnClick__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnInitialize__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseDown__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseUp__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FOnInitialize *********************************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnInitialize__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnInitialize constinit property declarations *************************
// ********** End Delegate FOnInitialize constinit property declarations ***************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnInitialize__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent, nullptr, "OnInitialize__DelegateSignature", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnInitialize__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnInitialize__DelegateSignature_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnInitialize__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnInitialize__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent::FOnInitialize_DelegateWrapper(const FMulticastScriptDelegate& OnInitialize)
{
	OnInitialize.ProcessMulticastDelegate<UObject>(NULL);
}
// ********** End Delegate FOnInitialize ***********************************************************

// ********** Begin Delegate FOnClick **************************************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnClick__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnClick constinit property declarations ******************************
// ********** End Delegate FOnClick constinit property declarations ********************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnClick__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent, nullptr, "OnClick__DelegateSignature", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnClick__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnClick__DelegateSignature_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnClick__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnClick__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent::FOnClick_DelegateWrapper(const FMulticastScriptDelegate& OnClick)
{
	OnClick.ProcessMulticastDelegate<UObject>(NULL);
}
// ********** End Delegate FOnClick ****************************************************************

// ********** Begin Delegate FOnMouseDown **********************************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseDown__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnMouseDown constinit property declarations **************************
// ********** End Delegate FOnMouseDown constinit property declarations ****************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseDown__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent, nullptr, "OnMouseDown__DelegateSignature", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseDown__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseDown__DelegateSignature_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseDown__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseDown__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent::FOnMouseDown_DelegateWrapper(const FMulticastScriptDelegate& OnMouseDown)
{
	OnMouseDown.ProcessMulticastDelegate<UObject>(NULL);
}
// ********** End Delegate FOnMouseDown ************************************************************

// ********** Begin Delegate FOnMouseUp ************************************************************
struct Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseUp__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnMouseUp constinit property declarations ****************************
// ********** End Delegate FOnMouseUp constinit property declarations ******************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseUp__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent, nullptr, "OnMouseUp__DelegateSignature", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseUp__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseUp__DelegateSignature_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseUp__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseUp__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclCustomControlComponent::FOnMouseUp_DelegateWrapper(const FMulticastScriptDelegate& OnMouseUp)
{
	OnMouseUp.ProcessMulticastDelegate<UObject>(NULL);
}
// ********** End Delegate FOnMouseUp **************************************************************

// ********** Begin Class UTclCustomControlComponent Function GetControlType ***********************
struct Z_Construct_UFunction_UTclCustomControlComponent_GetControlType_Statics
{
	struct TclCustomControlComponent_eventGetControlType_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetControlType constinit property declarations ************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetControlType constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetControlType Property Definitions ***********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_GetControlType_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_eventGetControlType_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_GetControlType_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_GetControlType_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_GetControlType_Statics::PropPointers) < 2048);
// ********** End Function GetControlType Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_GetControlType_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent, nullptr, "GetControlType", 	Z_Construct_UFunction_UTclCustomControlComponent_GetControlType_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_GetControlType_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCustomControlComponent_GetControlType_Statics::TclCustomControlComponent_eventGetControlType_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_GetControlType_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_GetControlType_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCustomControlComponent_GetControlType_Statics::TclCustomControlComponent_eventGetControlType_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_GetControlType()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_GetControlType_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent::execGetControlType)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetControlType();
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent Function GetControlType *************************

// ********** Begin Class UTclCustomControlComponent Function GetId ********************************
struct Z_Construct_UFunction_UTclCustomControlComponent_GetId_Statics
{
	struct TclCustomControlComponent_eventGetId_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetId constinit property declarations *********************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetId constinit property declarations ***********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetId Property Definitions ********************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_GetId_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_eventGetId_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_GetId_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_GetId_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_GetId_Statics::PropPointers) < 2048);
// ********** End Function GetId Property Definitions **********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_GetId_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent, nullptr, "GetId", 	Z_Construct_UFunction_UTclCustomControlComponent_GetId_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_GetId_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCustomControlComponent_GetId_Statics::TclCustomControlComponent_eventGetId_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_GetId_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_GetId_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCustomControlComponent_GetId_Statics::TclCustomControlComponent_eventGetId_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_GetId()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_GetId_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent::execGetId)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetId();
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent Function GetId **********************************

// ********** Begin Class UTclCustomControlComponent Function SetLabel *****************************
struct Z_Construct_UFunction_UTclCustomControlComponent_SetLabel_Statics
{
	struct TclCustomControlComponent_eventSetLabel_Parms
	{
		FString NewLabel;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewLabel_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetLabel constinit property declarations ******************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewLabel;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetLabel constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetLabel Property Definitions *****************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_SetLabel_Statics::NewProp_NewLabel = { "NewLabel", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_eventSetLabel_Parms, NewLabel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewLabel_MetaData), NewProp_NewLabel_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_SetLabel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_SetLabel_Statics::NewProp_NewLabel,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_SetLabel_Statics::PropPointers) < 2048);
// ********** End Function SetLabel Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_SetLabel_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent, nullptr, "SetLabel", 	Z_Construct_UFunction_UTclCustomControlComponent_SetLabel_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_SetLabel_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCustomControlComponent_SetLabel_Statics::TclCustomControlComponent_eventSetLabel_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_SetLabel_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_SetLabel_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCustomControlComponent_SetLabel_Statics::TclCustomControlComponent_eventSetLabel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_SetLabel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_SetLabel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent::execSetLabel)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_NewLabel);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetLabel(Z_Param_NewLabel);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent Function SetLabel *******************************

// ********** Begin Class UTclCustomControlComponent Function SetSortIndex *************************
struct Z_Construct_UFunction_UTclCustomControlComponent_SetSortIndex_Statics
{
	struct TclCustomControlComponent_eventSetSortIndex_Parms
	{
		int32 NewSortIndex;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetSortIndex constinit property declarations **************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_NewSortIndex;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetSortIndex constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetSortIndex Property Definitions *************************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_SetSortIndex_Statics::NewProp_NewSortIndex = { "NewSortIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_eventSetSortIndex_Parms, NewSortIndex), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_SetSortIndex_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_SetSortIndex_Statics::NewProp_NewSortIndex,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_SetSortIndex_Statics::PropPointers) < 2048);
// ********** End Function SetSortIndex Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_SetSortIndex_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent, nullptr, "SetSortIndex", 	Z_Construct_UFunction_UTclCustomControlComponent_SetSortIndex_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_SetSortIndex_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCustomControlComponent_SetSortIndex_Statics::TclCustomControlComponent_eventSetSortIndex_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_SetSortIndex_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_SetSortIndex_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCustomControlComponent_SetSortIndex_Statics::TclCustomControlComponent_eventSetSortIndex_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_SetSortIndex()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_SetSortIndex_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent::execSetSortIndex)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_NewSortIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSortIndex(Z_Param_NewSortIndex);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent Function SetSortIndex ***************************

// ********** Begin Class UTclCustomControlComponent Function ShouldReceiveValue *******************
struct TclCustomControlComponent_eventShouldReceiveValue_Parms
{
	FString NewValue;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	TclCustomControlComponent_eventShouldReceiveValue_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UTclCustomControlComponent_ShouldReceiveValue = FName(TEXT("ShouldReceiveValue"));
bool UTclCustomControlComponent::ShouldReceiveValue(const FString& NewValue)
{
	UFunction* Func = FindFunctionChecked(NAME_UTclCustomControlComponent_ShouldReceiveValue);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
		TclCustomControlComponent_eventShouldReceiveValue_Parms Parms;
		Parms.NewValue=NewValue;
	ProcessEvent(Func,&Parms);
		return !!Parms.ReturnValue;
	}
	else
	{
		return ShouldReceiveValue_Implementation(NewValue);
	}
}
struct Z_Construct_UFunction_UTclCustomControlComponent_ShouldReceiveValue_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "Comment", "/**\n\x09 * Override to conditionally reject incoming value changes. Return false to\n\x09 * reject. NewValue is the value as Tentacle sent it, as text. It runs before\n\x09 * the typed check each value control has (for example Should Receive Value\n\x09 * (Float) on a slider), which receives the value already converted.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponent.h" },
		{ "ToolTip", "Override to conditionally reject incoming value changes. Return false to\nreject. NewValue is the value as Tentacle sent it, as text. It runs before\nthe typed check each value control has (for example Should Receive Value\n(Float) on a slider), which receives the value already converted." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ShouldReceiveValue constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewValue;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ShouldReceiveValue constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ShouldReceiveValue Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_ShouldReceiveValue_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlComponent_eventShouldReceiveValue_Parms, NewValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
void Z_Construct_UFunction_UTclCustomControlComponent_ShouldReceiveValue_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclCustomControlComponent_eventShouldReceiveValue_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclCustomControlComponent_ShouldReceiveValue_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclCustomControlComponent_eventShouldReceiveValue_Parms), &Z_Construct_UFunction_UTclCustomControlComponent_ShouldReceiveValue_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlComponent_ShouldReceiveValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_ShouldReceiveValue_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlComponent_ShouldReceiveValue_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_ShouldReceiveValue_Statics::PropPointers) < 2048);
// ********** End Function ShouldReceiveValue Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlComponent_ShouldReceiveValue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlComponent, nullptr, "ShouldReceiveValue", 	Z_Construct_UFunction_UTclCustomControlComponent_ShouldReceiveValue_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_ShouldReceiveValue_Statics::PropPointers), 
sizeof(TclCustomControlComponent_eventShouldReceiveValue_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlComponent_ShouldReceiveValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlComponent_ShouldReceiveValue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(TclCustomControlComponent_eventShouldReceiveValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCustomControlComponent_ShouldReceiveValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlComponent_ShouldReceiveValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCustomControlComponent::execShouldReceiveValue)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ShouldReceiveValue_Implementation(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlComponent Function ShouldReceiveValue *********************

// ********** Begin Class UTclCustomControlComponent ***********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlComponent;
UClass* UTclCustomControlComponent::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlComponent;
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomControlComponent"),
			Z_Registration_Info_UClass_UTclCustomControlComponent.InnerSingleton,
			StaticRegisterNativesUTclCustomControlComponent,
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
	return Z_Registration_Info_UClass_UTclCustomControlComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlComponent_NoRegister()
{
	return UTclCustomControlComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Tentacle" },
		{ "DisplayName", "Custom Control Component" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Base/TclCustomControlComponent.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Label_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SortIndex_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ControlId_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnInitialize_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "Comment", "/**\n\x09 * Fires once, when the control begins play: after it has registered with\n\x09 * Tentacle, so its id exists. A value, label or option assigned here reaches\n\x09 * Tentacle even when it is set directly rather than through a setter.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponent.h" },
		{ "ToolTip", "Fires once, when the control begins play: after it has registered with\nTentacle, so its id exists. A value, label or option assigned here reaches\nTentacle even when it is set directly rather than through a setter." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnClick_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnMouseDown_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnMouseUp_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControlComponent constinit property declarations ***************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Label;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SortIndex;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ControlId;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnInitialize;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnClick;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnMouseDown;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnMouseUp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomControlComponent constinit property declarations *****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetControlType"), .Pointer = &UTclCustomControlComponent::execGetControlType },
		{ .NameUTF8 = UTF8TEXT("GetId"), .Pointer = &UTclCustomControlComponent::execGetId },
		{ .NameUTF8 = UTF8TEXT("SetLabel"), .Pointer = &UTclCustomControlComponent::execSetLabel },
		{ .NameUTF8 = UTF8TEXT("SetSortIndex"), .Pointer = &UTclCustomControlComponent::execSetSortIndex },
		{ .NameUTF8 = UTF8TEXT("ShouldReceiveValue"), .Pointer = &UTclCustomControlComponent::execShouldReceiveValue },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclCustomControlComponent_GetControlType, "GetControlType" }, // 1774916189
		{ &Z_Construct_UFunction_UTclCustomControlComponent_GetId, "GetId" }, // 2031748018
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnClick__DelegateSignature, "OnClick__DelegateSignature" }, // 3432441773
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnInitialize__DelegateSignature, "OnInitialize__DelegateSignature" }, // 1158670962
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseDown__DelegateSignature, "OnMouseDown__DelegateSignature" }, // 1606084756
		{ &Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseUp__DelegateSignature, "OnMouseUp__DelegateSignature" }, // 3919822981
		{ &Z_Construct_UFunction_UTclCustomControlComponent_SetLabel, "SetLabel" }, // 824369692
		{ &Z_Construct_UFunction_UTclCustomControlComponent_SetSortIndex, "SetSortIndex" }, // 1438689279
		{ &Z_Construct_UFunction_UTclCustomControlComponent_ShouldReceiveValue, "ShouldReceiveValue" }, // 255706632
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomControlComponent_Statics

// ********** Begin Class UTclCustomControlComponent Property Definitions **************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Statics::NewProp_Label = { "Label", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent, Label), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Label_MetaData), NewProp_Label_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Statics::NewProp_SortIndex = { "SortIndex", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent, SortIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SortIndex_MetaData), NewProp_SortIndex_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomControlComponent_Statics::NewProp_ControlId = { "ControlId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent, ControlId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ControlId_MetaData), NewProp_ControlId_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Statics::NewProp_OnInitialize = { "OnInitialize", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent, OnInitialize), Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnInitialize__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnInitialize_MetaData), NewProp_OnInitialize_MetaData) }; // 1158670962
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Statics::NewProp_OnClick = { "OnClick", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent, OnClick), Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnClick__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnClick_MetaData), NewProp_OnClick_MetaData) }; // 3432441773
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Statics::NewProp_OnMouseDown = { "OnMouseDown", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent, OnMouseDown), Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseDown__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnMouseDown_MetaData), NewProp_OnMouseDown_MetaData) }; // 1606084756
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomControlComponent_Statics::NewProp_OnMouseUp = { "OnMouseUp", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlComponent, OnMouseUp), Z_Construct_UDelegateFunction_UTclCustomControlComponent_OnMouseUp__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnMouseUp_MetaData), NewProp_OnMouseUp_MetaData) }; // 3919822981
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControlComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Statics::NewProp_Label,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Statics::NewProp_SortIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Statics::NewProp_ControlId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Statics::NewProp_OnInitialize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Statics::NewProp_OnClick,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Statics::NewProp_OnMouseDown,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlComponent_Statics::NewProp_OnMouseUp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomControlComponent Property Definitions ****************************
UObject* (*const Z_Construct_UClass_UTclCustomControlComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_USceneComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlComponent_Statics::ClassParams = {
	&UTclCustomControlComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclCustomControlComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Statics::PropPointers),
	0,
	0x00B000A5u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlComponent_Statics::Class_MetaDataParams)
};
void UTclCustomControlComponent::StaticRegisterNativesUTclCustomControlComponent()
{
	UClass* Class = UTclCustomControlComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclCustomControlComponent_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclCustomControlComponent()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlComponent.OuterSingleton, Z_Construct_UClass_UTclCustomControlComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlComponent.OuterSingleton;
}
UTclCustomControlComponent::UTclCustomControlComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControlComponent);
UTclCustomControlComponent::~UTclCustomControlComponent() {}
// ********** End Class UTclCustomControlComponent *************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControlComponent, UTclCustomControlComponent::StaticClass, TEXT("UTclCustomControlComponent"), &Z_Registration_Info_UClass_UTclCustomControlComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlComponent), 141834203U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h__Script_Tentacle_4218635799{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlComponent_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
