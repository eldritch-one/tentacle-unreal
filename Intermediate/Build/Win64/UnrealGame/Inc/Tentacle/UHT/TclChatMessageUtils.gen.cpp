// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Utilities/TclChatMessageUtils.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclChatMessageUtils() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
TENTACLE_API UClass* Z_Construct_UClass_UTclChatMessageEmoji_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclChatMessageUtils();
TENTACLE_API UClass* Z_Construct_UClass_UTclChatMessageUtils_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChatMessage_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclEmojiImageSet();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclChatMessageUtils Function GetEmojiCodePoints *************************
struct Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints_Statics
{
	struct TclChatMessageUtils_eventGetEmojiCodePoints_Parms
	{
		FString Emoji;
		TArray<FString> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Chat Message Utils" },
		{ "Comment", "/**\n\x09 * Get the Unicode code points of an emoji string, formatted \"U+1F600\"\n\x09 * (uppercase hex, min width 4, \"U+\" prefix). Correctly handles multi-code-point\n\x09 * emoji (ZWJ sequences, skin-tone modifiers) and UTF-16 surrogate pairs.\n\x09 * Empty input returns an empty array.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Utilities/TclChatMessageUtils.h" },
		{ "ToolTip", "Get the Unicode code points of an emoji string, formatted \"U+1F600\"\n(uppercase hex, min width 4, \"U+\" prefix). Correctly handles multi-code-point\nemoji (ZWJ sequences, skin-tone modifiers) and UTF-16 surrogate pairs.\nEmpty input returns an empty array." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Emoji_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetEmojiCodePoints constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Emoji;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetEmojiCodePoints constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetEmojiCodePoints Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints_Statics::NewProp_Emoji = { "Emoji", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmojiCodePoints_Parms, Emoji), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Emoji_MetaData), NewProp_Emoji_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmojiCodePoints_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints_Statics::NewProp_Emoji,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints_Statics::PropPointers) < 2048);
// ********** End Function GetEmojiCodePoints Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclChatMessageUtils, nullptr, "GetEmojiCodePoints", 	Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints_Statics::TclChatMessageUtils_eventGetEmojiCodePoints_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints_Statics::TclChatMessageUtils_eventGetEmojiCodePoints_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclChatMessageUtils::execGetEmojiCodePoints)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Emoji);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FString>*)Z_Param__Result=UTclChatMessageUtils::GetEmojiCodePoints(Z_Param_Emoji);
	P_NATIVE_END;
}
// ********** End Class UTclChatMessageUtils Function GetEmojiCodePoints ***************************

// ********** Begin Class UTclChatMessageUtils Function GetEmojiCount ******************************
struct Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics
{
	struct TclChatMessageUtils_eventGetEmojiCount_Parms
	{
		const UTclStreamEvent_Anywhere_ChatMessage* Message;
		FString Name;
		bool bCaseSensitive;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Chat Message Utils" },
		{ "Comment", "/**\n\x09 * Get the count of a specific emoji by exact name. Returns 0 if not found.\n\x09 *\n\x09 * The plain name (\"thumbs_up\") counts every skin tone of that emoji, and so\n\x09 * does any of its aliases (\"+1\"); a tone-qualified key (\"thumbs_up-light\")\n\x09 * counts just that one tone.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Utilities/TclChatMessageUtils.h" },
		{ "ToolTip", "Get the count of a specific emoji by exact name. Returns 0 if not found.\n\nThe plain name (\"thumbs_up\") counts every skin tone of that emoji, and so\ndoes any of its aliases (\"+1\"); a tone-qualified key (\"thumbs_up-light\")\ncounts just that one tone." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetEmojiCount constinit property declarations *************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Message;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetEmojiCount constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetEmojiCount Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmojiCount_Parms, Message), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmojiCount_Parms, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
void Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((TclChatMessageUtils_eventGetEmojiCount_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclChatMessageUtils_eventGetEmojiCount_Parms), &Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmojiCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::PropPointers) < 2048);
// ********** End Function GetEmojiCount Property Definitions **************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclChatMessageUtils, nullptr, "GetEmojiCount", 	Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::TclChatMessageUtils_eventGetEmojiCount_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::TclChatMessageUtils_eventGetEmojiCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclChatMessageUtils::execGetEmojiCount)
{
	P_GET_OBJECT(UTclStreamEvent_Anywhere_ChatMessage,Z_Param_Message);
	P_GET_PROPERTY(FStrProperty,Z_Param_Name);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=UTclChatMessageUtils::GetEmojiCount(Z_Param_Message,Z_Param_Name,Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclChatMessageUtils Function GetEmojiCount ********************************

// ********** Begin Class UTclChatMessageUtils Function GetEmojiCountContaining ********************
struct Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics
{
	struct TclChatMessageUtils_eventGetEmojiCountContaining_Parms
	{
		const UTclStreamEvent_Anywhere_ChatMessage* Message;
		FString Substring;
		bool bCaseSensitive;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Chat Message Utils" },
		{ "Comment", "/** Sum counts of all emojis whose name contains the given substring. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Utilities/TclChatMessageUtils.h" },
		{ "ToolTip", "Sum counts of all emojis whose name contains the given substring." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Substring_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetEmojiCountContaining constinit property declarations ***************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Message;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Substring;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetEmojiCountContaining constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetEmojiCountContaining Property Definitions **************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmojiCountContaining_Parms, Message), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::NewProp_Substring = { "Substring", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmojiCountContaining_Parms, Substring), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Substring_MetaData), NewProp_Substring_MetaData) };
void Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((TclChatMessageUtils_eventGetEmojiCountContaining_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclChatMessageUtils_eventGetEmojiCountContaining_Parms), &Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmojiCountContaining_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::NewProp_Substring,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::PropPointers) < 2048);
// ********** End Function GetEmojiCountContaining Property Definitions ****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclChatMessageUtils, nullptr, "GetEmojiCountContaining", 	Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::TclChatMessageUtils_eventGetEmojiCountContaining_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::TclChatMessageUtils_eventGetEmojiCountContaining_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclChatMessageUtils::execGetEmojiCountContaining)
{
	P_GET_OBJECT(UTclStreamEvent_Anywhere_ChatMessage,Z_Param_Message);
	P_GET_PROPERTY(FStrProperty,Z_Param_Substring);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=UTclChatMessageUtils::GetEmojiCountContaining(Z_Param_Message,Z_Param_Substring,Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclChatMessageUtils Function GetEmojiCountContaining **********************

// ********** Begin Class UTclChatMessageUtils Function GetEmojiHexValues **************************
struct Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues_Statics
{
	struct TclChatMessageUtils_eventGetEmojiHexValues_Parms
	{
		FString Emoji;
		TArray<FString> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Chat Message Utils" },
		{ "Comment", "/**\n\x09 * Get the Unicode code points of an emoji string, formatted \"1f600\"\n\x09 * (lowercase hex, min width 4, no prefix). Correctly handles\n\x09 * multi-code-point emoji (ZWJ sequences, skin-tone modifiers) and UTF-16\n\x09 * surrogate pairs. Empty input returns an empty array. To name an emoji's\n\x09 * image file, use Get Emoji Image File Name, which follows each image set's\n\x09 * own naming rules.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Utilities/TclChatMessageUtils.h" },
		{ "ToolTip", "Get the Unicode code points of an emoji string, formatted \"1f600\"\n(lowercase hex, min width 4, no prefix). Correctly handles\nmulti-code-point emoji (ZWJ sequences, skin-tone modifiers) and UTF-16\nsurrogate pairs. Empty input returns an empty array. To name an emoji's\nimage file, use Get Emoji Image File Name, which follows each image set's\nown naming rules." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Emoji_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetEmojiHexValues constinit property declarations *********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Emoji;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetEmojiHexValues constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetEmojiHexValues Property Definitions ********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues_Statics::NewProp_Emoji = { "Emoji", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmojiHexValues_Parms, Emoji), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Emoji_MetaData), NewProp_Emoji_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmojiHexValues_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues_Statics::NewProp_Emoji,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues_Statics::PropPointers) < 2048);
// ********** End Function GetEmojiHexValues Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclChatMessageUtils, nullptr, "GetEmojiHexValues", 	Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues_Statics::TclChatMessageUtils_eventGetEmojiHexValues_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues_Statics::TclChatMessageUtils_eventGetEmojiHexValues_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclChatMessageUtils::execGetEmojiHexValues)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Emoji);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FString>*)Z_Param__Result=UTclChatMessageUtils::GetEmojiHexValues(Z_Param_Emoji);
	P_NATIVE_END;
}
// ********** End Class UTclChatMessageUtils Function GetEmojiHexValues ****************************

// ********** Begin Class UTclChatMessageUtils Function GetEmojiImageFileName **********************
struct Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics
{
	struct TclChatMessageUtils_eventGetEmojiImageFileName_Parms
	{
		const UTclChatMessageEmoji* Emoji;
		ETclEmojiImageSet ImageSet;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Chat Message Utils" },
		{ "Comment", "/**\n\x09 * Get the file name of an emoji's PNG image in a copy of one of the open\n\x09 * emoji image sets you ship or host yourself: \"emoji_u2764.png\" in Noto's\n\x09 * own download, \"2764.png\" in Twemoji and OpenMoji.\n\x09 *\n\x09 * Each set names its files its own way, down to how it treats the invisible\n\x09 * variation selector, so the name comes from here rather than from the code\n\x09 * points joined together. Noto's download names flags by region code\n\x09 * (\"US.png\", \"GB-ENG.png\") and keeps them in a folder of their own. To load\n\x09 * an image straight from the set, use Get Emoji Image Url. Returns an empty\n\x09 * string for an invalid emoji.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Utilities/TclChatMessageUtils.h" },
		{ "ToolTip", "Get the file name of an emoji's PNG image in a copy of one of the open\nemoji image sets you ship or host yourself: \"emoji_u2764.png\" in Noto's\nown download, \"2764.png\" in Twemoji and OpenMoji.\n\nEach set names its files its own way, down to how it treats the invisible\nvariation selector, so the name comes from here rather than from the code\npoints joined together. Noto's download names flags by region code\n(\"US.png\", \"GB-ENG.png\") and keeps them in a folder of their own. To load\nan image straight from the set, use Get Emoji Image Url. Returns an empty\nstring for an invalid emoji." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Emoji_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetEmojiImageFileName constinit property declarations *****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Emoji;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ImageSet_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ImageSet;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetEmojiImageFileName constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetEmojiImageFileName Property Definitions ****************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::NewProp_Emoji = { "Emoji", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmojiImageFileName_Parms, Emoji), Z_Construct_UClass_UTclChatMessageEmoji_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Emoji_MetaData), NewProp_Emoji_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::NewProp_ImageSet_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::NewProp_ImageSet = { "ImageSet", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmojiImageFileName_Parms, ImageSet), Z_Construct_UEnum_Tentacle_ETclEmojiImageSet, METADATA_PARAMS(0, nullptr) }; // 1530798510
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmojiImageFileName_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::NewProp_Emoji,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::NewProp_ImageSet_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::NewProp_ImageSet,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::PropPointers) < 2048);
// ********** End Function GetEmojiImageFileName Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclChatMessageUtils, nullptr, "GetEmojiImageFileName", 	Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::TclChatMessageUtils_eventGetEmojiImageFileName_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::TclChatMessageUtils_eventGetEmojiImageFileName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclChatMessageUtils::execGetEmojiImageFileName)
{
	P_GET_OBJECT(UTclChatMessageEmoji,Z_Param_Emoji);
	P_GET_ENUM(ETclEmojiImageSet,Z_Param_ImageSet);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UTclChatMessageUtils::GetEmojiImageFileName(Z_Param_Emoji,ETclEmojiImageSet(Z_Param_ImageSet));
	P_NATIVE_END;
}
// ********** End Class UTclChatMessageUtils Function GetEmojiImageFileName ************************

// ********** Begin Class UTclChatMessageUtils Function GetEmojiImageUrl ***************************
struct Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics
{
	struct TclChatMessageUtils_eventGetEmojiImageUrl_Parms
	{
		const UTclChatMessageEmoji* Emoji;
		ETclEmojiImageSet ImageSet;
		int32 Size;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Chat Message Utils" },
		{ "Comment", "/**\n\x09 * Get the address of an emoji's PNG image in one of the open emoji image\n\x09 * sets.\n\x09 *\n\x09 * Size asks for an image at least that many pixels across: the address is\n\x09 * for the smallest size the set ships that is as big, or its largest when\n\x09 * none is. Noto ships 32, 72, 128, and 512 pixels, Twemoji 72, and OpenMoji\n\x09 * 72 and 618.\n\x09 *\n\x09 * Noto's images come from Google's own Noto CDN, the rest from the set's\n\x09 * release on jsDelivr. Each address names a release of the set, so it does\n\x09 * not move. A set may not have drawn the newest emoji yet, so treat an image\n\x09 * that fails to download as normal. Returns an empty string for an invalid\n\x09 * emoji.\n\x09 */" },
		{ "CPP_Default_Size", "512" },
		{ "ModuleRelativePath", "Public/Utilities/TclChatMessageUtils.h" },
		{ "ToolTip", "Get the address of an emoji's PNG image in one of the open emoji image\nsets.\n\nSize asks for an image at least that many pixels across: the address is\nfor the smallest size the set ships that is as big, or its largest when\nnone is. Noto ships 32, 72, 128, and 512 pixels, Twemoji 72, and OpenMoji\n72 and 618.\n\nNoto's images come from Google's own Noto CDN, the rest from the set's\nrelease on jsDelivr. Each address names a release of the set, so it does\nnot move. A set may not have drawn the newest emoji yet, so treat an image\nthat fails to download as normal. Returns an empty string for an invalid\nemoji." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Emoji_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetEmojiImageUrl constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Emoji;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ImageSet_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ImageSet;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Size;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetEmojiImageUrl constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetEmojiImageUrl Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::NewProp_Emoji = { "Emoji", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmojiImageUrl_Parms, Emoji), Z_Construct_UClass_UTclChatMessageEmoji_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Emoji_MetaData), NewProp_Emoji_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::NewProp_ImageSet_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::NewProp_ImageSet = { "ImageSet", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmojiImageUrl_Parms, ImageSet), Z_Construct_UEnum_Tentacle_ETclEmojiImageSet, METADATA_PARAMS(0, nullptr) }; // 1530798510
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::NewProp_Size = { "Size", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmojiImageUrl_Parms, Size), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmojiImageUrl_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::NewProp_Emoji,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::NewProp_ImageSet_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::NewProp_ImageSet,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::NewProp_Size,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::PropPointers) < 2048);
// ********** End Function GetEmojiImageUrl Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclChatMessageUtils, nullptr, "GetEmojiImageUrl", 	Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::TclChatMessageUtils_eventGetEmojiImageUrl_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::TclChatMessageUtils_eventGetEmojiImageUrl_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclChatMessageUtils::execGetEmojiImageUrl)
{
	P_GET_OBJECT(UTclChatMessageEmoji,Z_Param_Emoji);
	P_GET_ENUM(ETclEmojiImageSet,Z_Param_ImageSet);
	P_GET_PROPERTY(FIntProperty,Z_Param_Size);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UTclChatMessageUtils::GetEmojiImageUrl(Z_Param_Emoji,ETclEmojiImageSet(Z_Param_ImageSet),Z_Param_Size);
	P_NATIVE_END;
}
// ********** End Class UTclChatMessageUtils Function GetEmojiImageUrl *****************************

// ********** Begin Class UTclChatMessageUtils Function GetEmoteCount ******************************
struct Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics
{
	struct TclChatMessageUtils_eventGetEmoteCount_Parms
	{
		const UTclStreamEvent_Anywhere_ChatMessage* Message;
		FString Name;
		bool bCaseSensitive;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Chat Message Utils" },
		{ "Comment", "/** Get the count of a specific emote by exact name. Returns 0 if not found. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Utilities/TclChatMessageUtils.h" },
		{ "ToolTip", "Get the count of a specific emote by exact name. Returns 0 if not found." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetEmoteCount constinit property declarations *************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Message;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetEmoteCount constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetEmoteCount Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmoteCount_Parms, Message), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmoteCount_Parms, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
void Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((TclChatMessageUtils_eventGetEmoteCount_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclChatMessageUtils_eventGetEmoteCount_Parms), &Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmoteCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::PropPointers) < 2048);
// ********** End Function GetEmoteCount Property Definitions **************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclChatMessageUtils, nullptr, "GetEmoteCount", 	Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::TclChatMessageUtils_eventGetEmoteCount_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::TclChatMessageUtils_eventGetEmoteCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclChatMessageUtils::execGetEmoteCount)
{
	P_GET_OBJECT(UTclStreamEvent_Anywhere_ChatMessage,Z_Param_Message);
	P_GET_PROPERTY(FStrProperty,Z_Param_Name);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=UTclChatMessageUtils::GetEmoteCount(Z_Param_Message,Z_Param_Name,Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclChatMessageUtils Function GetEmoteCount ********************************

// ********** Begin Class UTclChatMessageUtils Function GetEmoteCountContaining ********************
struct Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics
{
	struct TclChatMessageUtils_eventGetEmoteCountContaining_Parms
	{
		const UTclStreamEvent_Anywhere_ChatMessage* Message;
		FString Substring;
		bool bCaseSensitive;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Chat Message Utils" },
		{ "Comment", "/** Sum counts of all emotes whose name contains the given substring. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Utilities/TclChatMessageUtils.h" },
		{ "ToolTip", "Sum counts of all emotes whose name contains the given substring." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Substring_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetEmoteCountContaining constinit property declarations ***************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Message;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Substring;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetEmoteCountContaining constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetEmoteCountContaining Property Definitions **************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmoteCountContaining_Parms, Message), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::NewProp_Substring = { "Substring", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmoteCountContaining_Parms, Substring), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Substring_MetaData), NewProp_Substring_MetaData) };
void Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((TclChatMessageUtils_eventGetEmoteCountContaining_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclChatMessageUtils_eventGetEmoteCountContaining_Parms), &Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventGetEmoteCountContaining_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::NewProp_Substring,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::PropPointers) < 2048);
// ********** End Function GetEmoteCountContaining Property Definitions ****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclChatMessageUtils, nullptr, "GetEmoteCountContaining", 	Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::TclChatMessageUtils_eventGetEmoteCountContaining_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::TclChatMessageUtils_eventGetEmoteCountContaining_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclChatMessageUtils::execGetEmoteCountContaining)
{
	P_GET_OBJECT(UTclStreamEvent_Anywhere_ChatMessage,Z_Param_Message);
	P_GET_PROPERTY(FStrProperty,Z_Param_Substring);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=UTclChatMessageUtils::GetEmoteCountContaining(Z_Param_Message,Z_Param_Substring,Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclChatMessageUtils Function GetEmoteCountContaining **********************

// ********** Begin Class UTclChatMessageUtils Function HasBadge_Twitch ****************************
struct Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics
{
	struct TclChatMessageUtils_eventHasBadge_Twitch_Parms
	{
		const UTclStreamEvent_Twitch_ChatMessage* Message;
		FString SetId;
		bool bCaseSensitive;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Chat Message Utils" },
		{ "Comment", "/** Whether a Twitch chat message wears a badge of this set, such as \"bits\". False for an invalid message. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Has Badge (Twitch)" },
		{ "ModuleRelativePath", "Public/Utilities/TclChatMessageUtils.h" },
		{ "ToolTip", "Whether a Twitch chat message wears a badge of this set, such as \"bits\". False for an invalid message." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SetId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HasBadge_Twitch constinit property declarations ***********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Message;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SetId;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HasBadge_Twitch constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HasBadge_Twitch Property Definitions **********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventHasBadge_Twitch_Parms, Message), Z_Construct_UClass_UTclStreamEvent_Twitch_ChatMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::NewProp_SetId = { "SetId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventHasBadge_Twitch_Parms, SetId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SetId_MetaData), NewProp_SetId_MetaData) };
void Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((TclChatMessageUtils_eventHasBadge_Twitch_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclChatMessageUtils_eventHasBadge_Twitch_Parms), &Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclChatMessageUtils_eventHasBadge_Twitch_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclChatMessageUtils_eventHasBadge_Twitch_Parms), &Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::NewProp_SetId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::PropPointers) < 2048);
// ********** End Function HasBadge_Twitch Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclChatMessageUtils, nullptr, "HasBadge_Twitch", 	Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::TclChatMessageUtils_eventHasBadge_Twitch_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::TclChatMessageUtils_eventHasBadge_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclChatMessageUtils::execHasBadge_Twitch)
{
	P_GET_OBJECT(UTclStreamEvent_Twitch_ChatMessage,Z_Param_Message);
	P_GET_PROPERTY(FStrProperty,Z_Param_SetId);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UTclChatMessageUtils::HasBadge_Twitch(Z_Param_Message,Z_Param_SetId,Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTclChatMessageUtils Function HasBadge_Twitch ******************************

// ********** Begin Class UTclChatMessageUtils Function HasEmojis **********************************
struct Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis_Statics
{
	struct TclChatMessageUtils_eventHasEmojis_Parms
	{
		const UTclStreamEvent_Anywhere_ChatMessage* Message;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Chat Message Utils" },
		{ "Comment", "/** Check if the chat message has any emojis. */" },
		{ "ModuleRelativePath", "Public/Utilities/TclChatMessageUtils.h" },
		{ "ToolTip", "Check if the chat message has any emojis." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HasEmojis constinit property declarations *****************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Message;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HasEmojis constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HasEmojis Property Definitions ****************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventHasEmojis_Parms, Message), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
void Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclChatMessageUtils_eventHasEmojis_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclChatMessageUtils_eventHasEmojis_Parms), &Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis_Statics::PropPointers) < 2048);
// ********** End Function HasEmojis Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclChatMessageUtils, nullptr, "HasEmojis", 	Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis_Statics::TclChatMessageUtils_eventHasEmojis_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis_Statics::TclChatMessageUtils_eventHasEmojis_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclChatMessageUtils::execHasEmojis)
{
	P_GET_OBJECT(UTclStreamEvent_Anywhere_ChatMessage,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UTclChatMessageUtils::HasEmojis(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UTclChatMessageUtils Function HasEmojis ************************************

// ********** Begin Class UTclChatMessageUtils Function HasEmotes **********************************
struct Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes_Statics
{
	struct TclChatMessageUtils_eventHasEmotes_Parms
	{
		const UTclStreamEvent_Anywhere_ChatMessage* Message;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Chat Message Utils" },
		{ "Comment", "/** Check if the chat message has any emotes. */" },
		{ "ModuleRelativePath", "Public/Utilities/TclChatMessageUtils.h" },
		{ "ToolTip", "Check if the chat message has any emotes." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HasEmotes constinit property declarations *****************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Message;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HasEmotes constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HasEmotes Property Definitions ****************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventHasEmotes_Parms, Message), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
void Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclChatMessageUtils_eventHasEmotes_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclChatMessageUtils_eventHasEmotes_Parms), &Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes_Statics::PropPointers) < 2048);
// ********** End Function HasEmotes Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclChatMessageUtils, nullptr, "HasEmotes", 	Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes_Statics::TclChatMessageUtils_eventHasEmotes_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes_Statics::TclChatMessageUtils_eventHasEmotes_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclChatMessageUtils::execHasEmotes)
{
	P_GET_OBJECT(UTclStreamEvent_Anywhere_ChatMessage,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UTclChatMessageUtils::HasEmotes(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UTclChatMessageUtils Function HasEmotes ************************************

// ********** Begin Class UTclChatMessageUtils Function IsBroadcaster_Twitch ***********************
struct Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch_Statics
{
	struct TclChatMessageUtils_eventIsBroadcaster_Twitch_Parms
	{
		const UTclStreamEvent_Twitch_ChatMessage* Message;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Chat Message Utils" },
		{ "Comment", "/** Whether a Twitch chat message is the broadcaster's. */" },
		{ "DisplayName", "Is Broadcaster (Twitch)" },
		{ "ModuleRelativePath", "Public/Utilities/TclChatMessageUtils.h" },
		{ "ToolTip", "Whether a Twitch chat message is the broadcaster's." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsBroadcaster_Twitch constinit property declarations ******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Message;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsBroadcaster_Twitch constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsBroadcaster_Twitch Property Definitions *****************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventIsBroadcaster_Twitch_Parms, Message), Z_Construct_UClass_UTclStreamEvent_Twitch_ChatMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
void Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclChatMessageUtils_eventIsBroadcaster_Twitch_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclChatMessageUtils_eventIsBroadcaster_Twitch_Parms), &Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch_Statics::PropPointers) < 2048);
// ********** End Function IsBroadcaster_Twitch Property Definitions *******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclChatMessageUtils, nullptr, "IsBroadcaster_Twitch", 	Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch_Statics::TclChatMessageUtils_eventIsBroadcaster_Twitch_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch_Statics::TclChatMessageUtils_eventIsBroadcaster_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclChatMessageUtils::execIsBroadcaster_Twitch)
{
	P_GET_OBJECT(UTclStreamEvent_Twitch_ChatMessage,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UTclChatMessageUtils::IsBroadcaster_Twitch(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UTclChatMessageUtils Function IsBroadcaster_Twitch *************************

// ********** Begin Class UTclChatMessageUtils Function IsModerator_Twitch *************************
struct Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch_Statics
{
	struct TclChatMessageUtils_eventIsModerator_Twitch_Parms
	{
		const UTclStreamEvent_Twitch_ChatMessage* Message;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Chat Message Utils" },
		{ "Comment", "/** Whether a Twitch chat message is a moderator's, Lead Moderators included. */" },
		{ "DisplayName", "Is Moderator (Twitch)" },
		{ "ModuleRelativePath", "Public/Utilities/TclChatMessageUtils.h" },
		{ "ToolTip", "Whether a Twitch chat message is a moderator's, Lead Moderators included." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsModerator_Twitch constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Message;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsModerator_Twitch constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsModerator_Twitch Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventIsModerator_Twitch_Parms, Message), Z_Construct_UClass_UTclStreamEvent_Twitch_ChatMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
void Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclChatMessageUtils_eventIsModerator_Twitch_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclChatMessageUtils_eventIsModerator_Twitch_Parms), &Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch_Statics::PropPointers) < 2048);
// ********** End Function IsModerator_Twitch Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclChatMessageUtils, nullptr, "IsModerator_Twitch", 	Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch_Statics::TclChatMessageUtils_eventIsModerator_Twitch_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch_Statics::TclChatMessageUtils_eventIsModerator_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclChatMessageUtils::execIsModerator_Twitch)
{
	P_GET_OBJECT(UTclStreamEvent_Twitch_ChatMessage,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UTclChatMessageUtils::IsModerator_Twitch(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UTclChatMessageUtils Function IsModerator_Twitch ***************************

// ********** Begin Class UTclChatMessageUtils Function IsSubscriber_Twitch ************************
struct Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch_Statics
{
	struct TclChatMessageUtils_eventIsSubscriber_Twitch_Parms
	{
		const UTclStreamEvent_Twitch_ChatMessage* Message;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Chat Message Utils" },
		{ "Comment", "/** Whether a Twitch chat message wears the subscriber or founder badge. */" },
		{ "DisplayName", "Is Subscriber (Twitch)" },
		{ "ModuleRelativePath", "Public/Utilities/TclChatMessageUtils.h" },
		{ "ToolTip", "Whether a Twitch chat message wears the subscriber or founder badge." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsSubscriber_Twitch constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Message;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsSubscriber_Twitch constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsSubscriber_Twitch Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventIsSubscriber_Twitch_Parms, Message), Z_Construct_UClass_UTclStreamEvent_Twitch_ChatMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
void Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclChatMessageUtils_eventIsSubscriber_Twitch_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclChatMessageUtils_eventIsSubscriber_Twitch_Parms), &Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch_Statics::PropPointers) < 2048);
// ********** End Function IsSubscriber_Twitch Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclChatMessageUtils, nullptr, "IsSubscriber_Twitch", 	Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch_Statics::TclChatMessageUtils_eventIsSubscriber_Twitch_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch_Statics::TclChatMessageUtils_eventIsSubscriber_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclChatMessageUtils::execIsSubscriber_Twitch)
{
	P_GET_OBJECT(UTclStreamEvent_Twitch_ChatMessage,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UTclChatMessageUtils::IsSubscriber_Twitch(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UTclChatMessageUtils Function IsSubscriber_Twitch **************************

// ********** Begin Class UTclChatMessageUtils Function IsVip_Twitch *******************************
struct Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch_Statics
{
	struct TclChatMessageUtils_eventIsVip_Twitch_Parms
	{
		const UTclStreamEvent_Twitch_ChatMessage* Message;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Chat Message Utils" },
		{ "Comment", "/** Whether a Twitch chat message is a VIP's. */" },
		{ "DisplayName", "Is Vip (Twitch)" },
		{ "ModuleRelativePath", "Public/Utilities/TclChatMessageUtils.h" },
		{ "ToolTip", "Whether a Twitch chat message is a VIP's." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsVip_Twitch constinit property declarations **************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Message;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsVip_Twitch constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsVip_Twitch Property Definitions *************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclChatMessageUtils_eventIsVip_Twitch_Parms, Message), Z_Construct_UClass_UTclStreamEvent_Twitch_ChatMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
void Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclChatMessageUtils_eventIsVip_Twitch_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclChatMessageUtils_eventIsVip_Twitch_Parms), &Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch_Statics::PropPointers) < 2048);
// ********** End Function IsVip_Twitch Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclChatMessageUtils, nullptr, "IsVip_Twitch", 	Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch_Statics::TclChatMessageUtils_eventIsVip_Twitch_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch_Statics::TclChatMessageUtils_eventIsVip_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclChatMessageUtils::execIsVip_Twitch)
{
	P_GET_OBJECT(UTclStreamEvent_Twitch_ChatMessage,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UTclChatMessageUtils::IsVip_Twitch(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UTclChatMessageUtils Function IsVip_Twitch *********************************

// ********** Begin Class UTclChatMessageUtils *****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclChatMessageUtils;
UClass* UTclChatMessageUtils::GetPrivateStaticClass()
{
	using TClass = UTclChatMessageUtils;
	if (!Z_Registration_Info_UClass_UTclChatMessageUtils.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclChatMessageUtils"),
			Z_Registration_Info_UClass_UTclChatMessageUtils.InnerSingleton,
			StaticRegisterNativesUTclChatMessageUtils,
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
	return Z_Registration_Info_UClass_UTclChatMessageUtils.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclChatMessageUtils_NoRegister()
{
	return UTclChatMessageUtils::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclChatMessageUtils_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Utility functions for querying emoji/emote counts on the cross-platform\n * \"Anywhere\" view of chat-message events. Operates on UTclStreamEvent_Anywhere_ChatMessage,\n * which carries the SDK-normalized $-prefixed fields shared between Twitch, Kick, and YouTube.\n * Also reads the roles a Twitch chat message's own badges stand for, as a\n * viewer's Is Moderator (Twitch) and its siblings read the badges they last wore.\n */" },
		{ "IncludePath", "Utilities/TclChatMessageUtils.h" },
		{ "ModuleRelativePath", "Public/Utilities/TclChatMessageUtils.h" },
		{ "ToolTip", "Utility functions for querying emoji/emote counts on the cross-platform\n\"Anywhere\" view of chat-message events. Operates on UTclStreamEvent_Anywhere_ChatMessage,\nwhich carries the SDK-normalized $-prefixed fields shared between Twitch, Kick, and YouTube.\nAlso reads the roles a Twitch chat message's own badges stand for, as a\nviewer's Is Moderator (Twitch) and its siblings read the badges they last wore." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclChatMessageUtils constinit property declarations *********************
// ********** End Class UTclChatMessageUtils constinit property declarations ***********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetEmojiCodePoints"), .Pointer = &UTclChatMessageUtils::execGetEmojiCodePoints },
		{ .NameUTF8 = UTF8TEXT("GetEmojiCount"), .Pointer = &UTclChatMessageUtils::execGetEmojiCount },
		{ .NameUTF8 = UTF8TEXT("GetEmojiCountContaining"), .Pointer = &UTclChatMessageUtils::execGetEmojiCountContaining },
		{ .NameUTF8 = UTF8TEXT("GetEmojiHexValues"), .Pointer = &UTclChatMessageUtils::execGetEmojiHexValues },
		{ .NameUTF8 = UTF8TEXT("GetEmojiImageFileName"), .Pointer = &UTclChatMessageUtils::execGetEmojiImageFileName },
		{ .NameUTF8 = UTF8TEXT("GetEmojiImageUrl"), .Pointer = &UTclChatMessageUtils::execGetEmojiImageUrl },
		{ .NameUTF8 = UTF8TEXT("GetEmoteCount"), .Pointer = &UTclChatMessageUtils::execGetEmoteCount },
		{ .NameUTF8 = UTF8TEXT("GetEmoteCountContaining"), .Pointer = &UTclChatMessageUtils::execGetEmoteCountContaining },
		{ .NameUTF8 = UTF8TEXT("HasBadge_Twitch"), .Pointer = &UTclChatMessageUtils::execHasBadge_Twitch },
		{ .NameUTF8 = UTF8TEXT("HasEmojis"), .Pointer = &UTclChatMessageUtils::execHasEmojis },
		{ .NameUTF8 = UTF8TEXT("HasEmotes"), .Pointer = &UTclChatMessageUtils::execHasEmotes },
		{ .NameUTF8 = UTF8TEXT("IsBroadcaster_Twitch"), .Pointer = &UTclChatMessageUtils::execIsBroadcaster_Twitch },
		{ .NameUTF8 = UTF8TEXT("IsModerator_Twitch"), .Pointer = &UTclChatMessageUtils::execIsModerator_Twitch },
		{ .NameUTF8 = UTF8TEXT("IsSubscriber_Twitch"), .Pointer = &UTclChatMessageUtils::execIsSubscriber_Twitch },
		{ .NameUTF8 = UTF8TEXT("IsVip_Twitch"), .Pointer = &UTclChatMessageUtils::execIsVip_Twitch },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCodePoints, "GetEmojiCodePoints" }, // 101672153
		{ &Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCount, "GetEmojiCount" }, // 3232602434
		{ &Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiCountContaining, "GetEmojiCountContaining" }, // 2489312942
		{ &Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiHexValues, "GetEmojiHexValues" }, // 3760092654
		{ &Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageFileName, "GetEmojiImageFileName" }, // 3795387049
		{ &Z_Construct_UFunction_UTclChatMessageUtils_GetEmojiImageUrl, "GetEmojiImageUrl" }, // 1628293703
		{ &Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCount, "GetEmoteCount" }, // 961630706
		{ &Z_Construct_UFunction_UTclChatMessageUtils_GetEmoteCountContaining, "GetEmoteCountContaining" }, // 4227852753
		{ &Z_Construct_UFunction_UTclChatMessageUtils_HasBadge_Twitch, "HasBadge_Twitch" }, // 23825211
		{ &Z_Construct_UFunction_UTclChatMessageUtils_HasEmojis, "HasEmojis" }, // 3798814947
		{ &Z_Construct_UFunction_UTclChatMessageUtils_HasEmotes, "HasEmotes" }, // 3406864038
		{ &Z_Construct_UFunction_UTclChatMessageUtils_IsBroadcaster_Twitch, "IsBroadcaster_Twitch" }, // 3856854327
		{ &Z_Construct_UFunction_UTclChatMessageUtils_IsModerator_Twitch, "IsModerator_Twitch" }, // 1817855369
		{ &Z_Construct_UFunction_UTclChatMessageUtils_IsSubscriber_Twitch, "IsSubscriber_Twitch" }, // 3479460059
		{ &Z_Construct_UFunction_UTclChatMessageUtils_IsVip_Twitch, "IsVip_Twitch" }, // 407240099
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclChatMessageUtils>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclChatMessageUtils_Statics
UObject* (*const Z_Construct_UClass_UTclChatMessageUtils_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageUtils_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclChatMessageUtils_Statics::ClassParams = {
	&UTclChatMessageUtils::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageUtils_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclChatMessageUtils_Statics::Class_MetaDataParams)
};
void UTclChatMessageUtils::StaticRegisterNativesUTclChatMessageUtils()
{
	UClass* Class = UTclChatMessageUtils::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclChatMessageUtils_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclChatMessageUtils()
{
	if (!Z_Registration_Info_UClass_UTclChatMessageUtils.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclChatMessageUtils.OuterSingleton, Z_Construct_UClass_UTclChatMessageUtils_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclChatMessageUtils.OuterSingleton;
}
UTclChatMessageUtils::UTclChatMessageUtils(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclChatMessageUtils);
UTclChatMessageUtils::~UTclChatMessageUtils() {}
// ********** End Class UTclChatMessageUtils *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclChatMessageUtils, UTclChatMessageUtils::StaticClass, TEXT("UTclChatMessageUtils"), &Z_Registration_Info_UClass_UTclChatMessageUtils, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclChatMessageUtils), 1523785325U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h__Script_Tentacle_3714883896{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclChatMessageUtils_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
