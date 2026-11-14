// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/TclDefinitionChange.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclDefinitionChange() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclDefinitionResult(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FTclOnDefinitionComplete **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature_Statics
struct UHT_STATICS
{
	struct _Script_Tentacle_eventTclOnDefinitionComplete_Parms
	{
		ETclDefinitionResult Result;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Result_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclOnDefinitionComplete_Parms, Result), Z_Construct_UEnum_Tentacle_ETclDefinitionResult, METADATA_PARAMS(0, nullptr) }; // 8bce649b009b00f2e0f5cbc773d2b10529e57a3f
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Result_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Result,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FTclOnDefinitionComplete Property Definitions ***************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle, nullptr, "TclOnDefinitionComplete__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::_Script_Tentacle_eventTclOnDefinitionComplete_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::_Script_Tentacle_eventTclOnDefinitionComplete_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FTclOnDefinitionComplete ************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
