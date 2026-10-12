// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Utilities/TclStringUtils.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStringUtils() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStringUtils(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStringUtils(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclStringUtils Function CountOccurences *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics
struct UHT_STATICS
{
	struct TclStringUtils_eventCountOccurences_Parms
	{
		FString Haystack;
		FString Needle;
		bool bCaseSensitive;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|String Utils" },
		{ "Comment", "/**\n\x09 * Counts the number of times a substring occurs in a string.\n\x09 *\n\x09 * @param Haystack The string to search in.\n\x09 * @param Needle The substring to search for.\n\x09 * @return The number of times the substring occurs in the string.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Utilities/TclStringUtils.h" },
		{ "ToolTip", "Counts the number of times a substring occurs in a string.\n\n@param Haystack The string to search in.\n@param Needle The substring to search for.\n@return The number of times the substring occurs in the string." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Haystack_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Needle_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CountOccurences constinit property declarations ***********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Haystack;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Needle;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclStringUtils_eventCountOccurences_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CountOccurences constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CountOccurences Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Haystack = { "Haystack", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventCountOccurences_Parms, Haystack), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Haystack_MetaData), NewProp_Haystack_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Needle = { "Needle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventCountOccurences_Parms, Needle), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Needle_MetaData), NewProp_Needle_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStringUtils_eventCountOccurences_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventCountOccurences_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Haystack,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Needle,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function CountOccurences Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclStringUtils, nullptr, "CountOccurences", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclStringUtils_eventCountOccurences_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclStringUtils_eventCountOccurences_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStringUtils_CountOccurences(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclStringUtils::execCountOccurences)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Haystack);
	P_GET_PROPERTY(FStrProperty,Z_Param_Needle);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=UTclStringUtils::CountOccurences(Z_Param_Haystack,Z_Param_Needle,Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclStringUtils Function CountOccurences ***********************************

// ********** Begin Class UTclStringUtils Function FindClosestMatch ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics
struct UHT_STATICS
{
	struct TclStringUtils_eventFindClosestMatch_Parms
	{
		TArray<FString> Options;
		FString Input;
		bool bCaseSensitive;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|String Utils" },
		{ "Comment", "/**\n\x09 * Find the closest match among a list of strings.\n\x09 *\n\x09 * @param Options The list of strings to search in.\n\x09 * @param Input The string to search for.\n\x09 * @return The closest match among the options.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Utilities/TclStringUtils.h" },
		{ "ToolTip", "Find the closest match among a list of strings.\n\n@param Options The list of strings to search in.\n@param Input The string to search for.\n@return The closest match among the options." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Options_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Input_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function FindClosestMatch constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Options_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Options;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Input;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclStringUtils_eventFindClosestMatch_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FindClosestMatch constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FindClosestMatch Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Options_Inner = { "Options", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Options = { "Options", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventFindClosestMatch_Parms, Options), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Options_MetaData), NewProp_Options_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Input = { "Input", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventFindClosestMatch_Parms, Input), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Input_MetaData), NewProp_Input_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStringUtils_eventFindClosestMatch_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventFindClosestMatch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Options_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Options,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Input,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function FindClosestMatch Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclStringUtils, nullptr, "FindClosestMatch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclStringUtils_eventFindClosestMatch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclStringUtils_eventFindClosestMatch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStringUtils_FindClosestMatch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclStringUtils::execFindClosestMatch)
{
	P_GET_TARRAY_REF(FString,Z_Param_Out_Options);
	P_GET_PROPERTY(FStrProperty,Z_Param_Input);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UTclStringUtils::FindClosestMatch(Z_Param_Out_Options,Z_Param_Input,Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclStringUtils Function FindClosestMatch **********************************

// ********** Begin Class UTclStringUtils Function FindClosestMatchName ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics
struct UHT_STATICS
{
	struct TclStringUtils_eventFindClosestMatchName_Parms
	{
		TArray<FName> Options;
		FName Input;
		bool bCaseSensitive;
		FName ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|String Utils" },
		{ "Comment", "/**\n\x09 * Find the closest match among a list of names.\n\x09 *\n\x09 * @param Options The list of names to search in.\n\x09 * @param Input The name to search for.\n\x09 * @return The closest match among the options.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Utilities/TclStringUtils.h" },
		{ "ToolTip", "Find the closest match among a list of names.\n\n@param Options The list of names to search in.\n@param Input The name to search for.\n@return The closest match among the options." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Options_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function FindClosestMatchName constinit property declarations ******************
	static const UECodeGen_Private::FNamePropertyParams NewProp_Options_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Options;
	static const UECodeGen_Private::FNamePropertyParams NewProp_Input;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclStringUtils_eventFindClosestMatchName_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FindClosestMatchName constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FindClosestMatchName Property Definitions *****************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_Options_Inner = { "Options", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Options = { "Options", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventFindClosestMatchName_Parms, Options), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Options_MetaData), NewProp_Options_MetaData) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_Input = { "Input", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventFindClosestMatchName_Parms, Input), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStringUtils_eventFindClosestMatchName_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventFindClosestMatchName_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Options_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Options,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Input,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function FindClosestMatchName Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclStringUtils, nullptr, "FindClosestMatchName", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclStringUtils_eventFindClosestMatchName_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclStringUtils_eventFindClosestMatchName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclStringUtils::execFindClosestMatchName)
{
	P_GET_TARRAY_REF(FName,Z_Param_Out_Options);
	P_GET_PROPERTY(FNameProperty,Z_Param_Input);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FName*)Z_Param__Result=UTclStringUtils::FindClosestMatchName(Z_Param_Out_Options,Z_Param_Input,Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclStringUtils Function FindClosestMatchName ******************************

// ********** Begin Class UTclStringUtils Function LevenshteinDistance *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics
struct UHT_STATICS
{
	struct TclStringUtils_eventLevenshteinDistance_Parms
	{
		FString Source;
		FString Target;
		bool bCaseSensitive;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|String Utils" },
		{ "Comment", "/**\n\x09 * Calculate the Levenshtein distance between two strings (for finding matches).\n\x09 *\n\x09 * @param Source The source string.\n\x09 * @param Target The target string.\n\x09 * @return The Levenshtein distance between the two strings.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Utilities/TclStringUtils.h" },
		{ "ToolTip", "Calculate the Levenshtein distance between two strings (for finding matches).\n\n@param Source The source string.\n@param Target The target string.\n@return The Levenshtein distance between the two strings." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Source_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Target_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function LevenshteinDistance constinit property declarations *******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Source;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Target;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclStringUtils_eventLevenshteinDistance_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function LevenshteinDistance constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function LevenshteinDistance Property Definitions ******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Source = { "Source", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventLevenshteinDistance_Parms, Source), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Source_MetaData), NewProp_Source_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Target = { "Target", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventLevenshteinDistance_Parms, Target), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Target_MetaData), NewProp_Target_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStringUtils_eventLevenshteinDistance_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventLevenshteinDistance_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Source,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Target,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function LevenshteinDistance Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclStringUtils, nullptr, "LevenshteinDistance", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclStringUtils_eventLevenshteinDistance_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclStringUtils_eventLevenshteinDistance_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclStringUtils::execLevenshteinDistance)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Source);
	P_GET_PROPERTY(FStrProperty,Z_Param_Target);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=UTclStringUtils::LevenshteinDistance(Z_Param_Source,Z_Param_Target,Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclStringUtils Function LevenshteinDistance *******************************

// ********** Begin Class UTclStringUtils **********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclStringUtils_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/**\n * Utilities for working with strings.\n */" },
		{ "IncludePath", "Utilities/TclStringUtils.h" },
		{ "ModuleRelativePath", "Public/Utilities/TclStringUtils.h" },
		{ "ToolTip", "Utilities for working with strings." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStringUtils constinit property declarations **************************
// ********** End Class UTclStringUtils constinit property declarations ****************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CountOccurences"), .Pointer = &UTclStringUtils::execCountOccurences },
		{ .NameUTF8 = UTF8TEXT("FindClosestMatch"), .Pointer = &UTclStringUtils::execFindClosestMatch },
		{ .NameUTF8 = UTF8TEXT("FindClosestMatchName"), .Pointer = &UTclStringUtils::execFindClosestMatchName },
		{ .NameUTF8 = UTF8TEXT("LevenshteinDistance"), .Pointer = &UTclStringUtils::execLevenshteinDistance },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStringUtils_CountOccurences, "CountOccurences" }, // 544cdc1262c3a73b93e4c824c6154de8c1ae8e61
		{ &Z_Construct_UFunction_UTclStringUtils_FindClosestMatch, "FindClosestMatch" }, // 87f109b47fdbf1c804ed4076a0ada40fe1342c27
		{ &Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName, "FindClosestMatchName" }, // 7afb2560b3c185b1874bd218b60ff52504188814
		{ &Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance, "LevenshteinDistance" }, // a5566c5e76d836db80ab38fff4b7f4c7b7b26fc9
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStringUtils>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UBlueprintFunctionLibrary,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclStringUtils,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTclStringUtils_StaticRegisterNativesUTclStringUtils()
{
	UClass* Class = UTclStringUtils::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStringUtils;
UClass* Z_Construct_UClass_UTclStringUtils(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclStringUtils;
		if (!Z_Registration_Info_UClass_UTclStringUtils.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclStringUtils"),
				Z_Registration_Info_UClass_UTclStringUtils.InnerSingleton,
				UTclStringUtils_StaticRegisterNativesUTclStringUtils,
				DataSizeOf<TClass>(),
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
		return Z_Registration_Info_UClass_UTclStringUtils.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclStringUtils.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStringUtils.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStringUtils.OuterSingleton;
}
#undef UHT_STATICS
UTclStringUtils::UTclStringUtils(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStringUtils);
UTclStringUtils::~UTclStringUtils() {}
// ********** End Class UTclStringUtils ************************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclStringUtils_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStringUtils, TEXT("UTclStringUtils"), &Z_Registration_Info_UClass_UTclStringUtils, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStringUtils), 1431112992U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclStringUtils_h__Script_Tentacle_4f954b53aadd08f4d7a2038266fb21767825609d{
	TEXT("/Script/Tentacle"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
