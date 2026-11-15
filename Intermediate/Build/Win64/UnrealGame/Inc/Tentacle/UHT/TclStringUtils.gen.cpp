// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Utilities/TclStringUtils.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclStringUtils() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStringUtils();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStringUtils_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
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
	void UTclStringUtils::StaticRegisterNativesUTclStringUtils()
	{
		UClass* Class = UTclStringUtils::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "CountOccurences", &UTclStringUtils::execCountOccurences },
			{ "FindClosestMatch", &UTclStringUtils::execFindClosestMatch },
			{ "FindClosestMatchName", &UTclStringUtils::execFindClosestMatchName },
			{ "LevenshteinDistance", &UTclStringUtils::execLevenshteinDistance },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics
	{
		struct TclStringUtils_eventCountOccurences_Parms
		{
			FString Haystack;
			FString Needle;
			bool bCaseSensitive;
			int32 ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Haystack_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Haystack;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Needle_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Needle;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::NewProp_Haystack_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::NewProp_Haystack = { "Haystack", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventCountOccurences_Parms, Haystack), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::NewProp_Haystack_MetaData), Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::NewProp_Haystack_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::NewProp_Needle_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::NewProp_Needle = { "Needle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventCountOccurences_Parms, Needle), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::NewProp_Needle_MetaData), Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::NewProp_Needle_MetaData) };
	void Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclStringUtils_eventCountOccurences_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStringUtils_eventCountOccurences_Parms), &Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventCountOccurences_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::NewProp_Haystack,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::NewProp_Needle,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|String Utils" },
		{ "Comment", "/**\n\x09 * Counts the number of times a substring occurs in a string.\n\x09 *\n\x09 * @param Haystack The string to search in.\n\x09 * @param Needle The substring to search for.\n\x09 * @return The number of times the substring occurs in the string.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Utilities/TclStringUtils.h" },
		{ "ToolTip", "Counts the number of times a substring occurs in a string.\n\n@param Haystack The string to search in.\n@param Needle The substring to search for.\n@return The number of times the substring occurs in the string." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclStringUtils, nullptr, "CountOccurences", nullptr, nullptr, Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::TclStringUtils_eventCountOccurences_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::TclStringUtils_eventCountOccurences_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclStringUtils_CountOccurences()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStringUtils_CountOccurences_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics
	{
		struct TclStringUtils_eventFindClosestMatch_Parms
		{
			TArray<FString> Options;
			FString Input;
			bool bCaseSensitive;
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_Options_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Options_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Options;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Input_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Input;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_Options_Inner = { "Options", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_Options_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_Options = { "Options", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventFindClosestMatch_Parms, Options), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_Options_MetaData), Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_Options_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_Input_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_Input = { "Input", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventFindClosestMatch_Parms, Input), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_Input_MetaData), Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_Input_MetaData) };
	void Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclStringUtils_eventFindClosestMatch_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStringUtils_eventFindClosestMatch_Parms), &Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventFindClosestMatch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_Options_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_Options,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_Input,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|String Utils" },
		{ "Comment", "/**\n\x09 * Find the closest match among a list of strings.\n\x09 *\n\x09 * @param Options The list of strings to search in.\n\x09 * @param Input The string to search for.\n\x09 * @return The closest match among the options.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Utilities/TclStringUtils.h" },
		{ "ToolTip", "Find the closest match among a list of strings.\n\n@param Options The list of strings to search in.\n@param Input The string to search for.\n@return The closest match among the options." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclStringUtils, nullptr, "FindClosestMatch", nullptr, nullptr, Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::TclStringUtils_eventFindClosestMatch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::TclStringUtils_eventFindClosestMatch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclStringUtils_FindClosestMatch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStringUtils_FindClosestMatch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics
	{
		struct TclStringUtils_eventFindClosestMatchName_Parms
		{
			TArray<FName> Options;
			FName Input;
			bool bCaseSensitive;
			FName ReturnValue;
		};
		static const UECodeGen_Private::FNamePropertyParams NewProp_Options_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Options_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Options;
		static const UECodeGen_Private::FNamePropertyParams NewProp_Input;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::NewProp_Options_Inner = { "Options", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::NewProp_Options_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::NewProp_Options = { "Options", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventFindClosestMatchName_Parms, Options), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::NewProp_Options_MetaData), Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::NewProp_Options_MetaData) };
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::NewProp_Input = { "Input", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventFindClosestMatchName_Parms, Input), METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclStringUtils_eventFindClosestMatchName_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStringUtils_eventFindClosestMatchName_Parms), &Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventFindClosestMatchName_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::NewProp_Options_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::NewProp_Options,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::NewProp_Input,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|String Utils" },
		{ "Comment", "/**\n\x09 * Find the closest match among a list of names.\n\x09 *\n\x09 * @param Options The list of names to search in.\n\x09 * @param Input The name to search for.\n\x09 * @return The closest match among the options.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Utilities/TclStringUtils.h" },
		{ "ToolTip", "Find the closest match among a list of names.\n\n@param Options The list of names to search in.\n@param Input The name to search for.\n@return The closest match among the options." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclStringUtils, nullptr, "FindClosestMatchName", nullptr, nullptr, Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::TclStringUtils_eventFindClosestMatchName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::TclStringUtils_eventFindClosestMatchName_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics
	{
		struct TclStringUtils_eventLevenshteinDistance_Parms
		{
			FString Source;
			FString Target;
			bool bCaseSensitive;
			int32 ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Source_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Source;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Target_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Target;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::NewProp_Source_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::NewProp_Source = { "Source", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventLevenshteinDistance_Parms, Source), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::NewProp_Source_MetaData), Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::NewProp_Source_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::NewProp_Target_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::NewProp_Target = { "Target", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventLevenshteinDistance_Parms, Target), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::NewProp_Target_MetaData), Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::NewProp_Target_MetaData) };
	void Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclStringUtils_eventLevenshteinDistance_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStringUtils_eventLevenshteinDistance_Parms), &Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStringUtils_eventLevenshteinDistance_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::NewProp_Source,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::NewProp_Target,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|String Utils" },
		{ "Comment", "/**\n\x09 * Calculate the Levenshtein distance between two strings (for finding matches).\n\x09 *\n\x09 * @param Source The source string.\n\x09 * @param Target The target string.\n\x09 * @return The Levenshtein distance between the two strings.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Utilities/TclStringUtils.h" },
		{ "ToolTip", "Calculate the Levenshtein distance between two strings (for finding matches).\n\n@param Source The source string.\n@param Target The target string.\n@return The Levenshtein distance between the two strings." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclStringUtils, nullptr, "LevenshteinDistance", nullptr, nullptr, Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::TclStringUtils_eventLevenshteinDistance_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::TclStringUtils_eventLevenshteinDistance_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclStringUtils);
	UClass* Z_Construct_UClass_UTclStringUtils_NoRegister()
	{
		return UTclStringUtils::StaticClass();
	}
	struct Z_Construct_UClass_UTclStringUtils_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclStringUtils_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStringUtils_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclStringUtils_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStringUtils_CountOccurences, "CountOccurences" }, // 786035583
		{ &Z_Construct_UFunction_UTclStringUtils_FindClosestMatch, "FindClosestMatch" }, // 1749566726
		{ &Z_Construct_UFunction_UTclStringUtils_FindClosestMatchName, "FindClosestMatchName" }, // 1035129144
		{ &Z_Construct_UFunction_UTclStringUtils_LevenshteinDistance, "LevenshteinDistance" }, // 2013197795
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStringUtils_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStringUtils_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Utilities for working with strings.\n */" },
		{ "IncludePath", "Utilities/TclStringUtils.h" },
		{ "ModuleRelativePath", "Public/Utilities/TclStringUtils.h" },
		{ "ToolTip", "Utilities for working with strings." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclStringUtils_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStringUtils>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStringUtils_Statics::ClassParams = {
		&UTclStringUtils::StaticClass,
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
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStringUtils_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStringUtils_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UTclStringUtils()
	{
		if (!Z_Registration_Info_UClass_UTclStringUtils.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStringUtils.OuterSingleton, Z_Construct_UClass_UTclStringUtils_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclStringUtils.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclStringUtils>()
	{
		return UTclStringUtils::StaticClass();
	}
	UTclStringUtils::UTclStringUtils(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStringUtils);
	UTclStringUtils::~UTclStringUtils() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclStringUtils_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclStringUtils_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclStringUtils, UTclStringUtils::StaticClass, TEXT("UTclStringUtils"), &Z_Registration_Info_UClass_UTclStringUtils, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStringUtils), 818463943U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclStringUtils_h_481069787(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclStringUtils_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclStringUtils_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
