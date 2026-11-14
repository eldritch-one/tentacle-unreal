// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/TclDefinitionChange.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclDefinitionChange() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclDefinitionResult();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FTclOnDefinitionComplete **********************************************
struct Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature_Statics
{
	struct _Script_Tentacle_eventTclOnDefinitionComplete_Parms
	{
		ETclDefinitionResult Result;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/**\n * Runs once when a change to the streamer's definitions is done, such as\n * creating or starting a timer, with what it came to: Success, Not Found when\n * nothing has the name it named, Name Taken when another already has the name\n * it asked for, or Failed when Tentacle is not running or refused the change\n * (the reason is logged).\n */" },
		{ "ModuleRelativePath", "Public/Base/TclDefinitionChange.h" },
		{ "ToolTip", "Runs once when a change to the streamer's definitions is done, such as\ncreating or starting a timer, with what it came to: Success, Not Found when\nnothing has the name it named, Name Taken when another already has the name\nit asked for, or Failed when Tentacle is not running or refused the change\n(the reason is logged)." },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FTclOnDefinitionComplete constinit property declarations **************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Result_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Result;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FTclOnDefinitionComplete constinit property declarations ****************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FTclOnDefinitionComplete Property Definitions *************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature_Statics::NewProp_Result_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature_Statics::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclOnDefinitionComplete_Parms, Result), Z_Construct_UEnum_Tentacle_ETclDefinitionResult, METADATA_PARAMS(0, nullptr) }; // 76671945
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature_Statics::NewProp_Result_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature_Statics::NewProp_Result,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FTclOnDefinitionComplete Property Definitions ***************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_Tentacle, nullptr, "TclOnDefinitionComplete__DelegateSignature", 	Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature_Statics::_Script_Tentacle_eventTclOnDefinitionComplete_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature_Statics::_Script_Tentacle_eventTclOnDefinitionComplete_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FTclOnDefinitionComplete_DelegateWrapper(const FScriptDelegate& TclOnDefinitionComplete, ETclDefinitionResult Result)
{
	struct _Script_Tentacle_eventTclOnDefinitionComplete_Parms
	{
		ETclDefinitionResult Result;
	};
	_Script_Tentacle_eventTclOnDefinitionComplete_Parms Parms;
	Parms.Result=Result;
	TclOnDefinitionComplete.ProcessDelegate<UObject>(&Parms);
}
// ********** End Delegate FTclOnDefinitionComplete ************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
