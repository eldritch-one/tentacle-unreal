// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Utilities/TclCommon.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCommon() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
TENTACLE_API UClass* Z_Construct_UClass_UTclCommon();
TENTACLE_API UClass* Z_Construct_UClass_UTclCommon_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCommon Function Debug ************************************************
struct Z_Construct_UFunction_UTclCommon_Debug_Statics
{
	struct TclCommon_eventDebug_Parms
	{
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "DisplayName", "Debug (String)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Debug constinit property declarations *********************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Debug constinit property declarations ***********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Debug Property Definitions ********************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCommon_Debug_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventDebug_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_Debug_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_Debug_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Debug_Statics::PropPointers) < 2048);
// ********** End Function Debug Property Definitions **********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_Debug_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "Debug", 	Z_Construct_UFunction_UTclCommon_Debug_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Debug_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_Debug_Statics::TclCommon_eventDebug_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Debug_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_Debug_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_Debug_Statics::TclCommon_eventDebug_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_Debug()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_Debug_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execDebug)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::Debug(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function Debug **************************************************

// ********** Begin Class UTclCommon Function Debug_Text *******************************************
struct Z_Construct_UFunction_UTclCommon_Debug_Text_Statics
{
	struct TclCommon_eventDebug_Text_Parms
	{
		FText Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "DisplayName", "Debug (Text)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Debug_Text constinit property declarations ****************************
	static const UECodeGen_Private::FTextPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Debug_Text constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Debug_Text Property Definitions ***************************************
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UTclCommon_Debug_Text_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventDebug_Text_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_Debug_Text_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_Debug_Text_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Debug_Text_Statics::PropPointers) < 2048);
// ********** End Function Debug_Text Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_Debug_Text_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "Debug_Text", 	Z_Construct_UFunction_UTclCommon_Debug_Text_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Debug_Text_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_Debug_Text_Statics::TclCommon_eventDebug_Text_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Debug_Text_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_Debug_Text_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_Debug_Text_Statics::TclCommon_eventDebug_Text_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_Debug_Text()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_Debug_Text_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execDebug_Text)
{
	P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::Debug_Text(Z_Param_Out_Message);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function Debug_Text *********************************************

// ********** Begin Class UTclCommon Function DebugDisplay *****************************************
struct Z_Construct_UFunction_UTclCommon_DebugDisplay_Statics
{
	struct TclCommon_eventDebugDisplay_Parms
	{
		FString Message;
		int32 Key;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "CPP_Default_Key", "-1" },
		{ "DisplayName", "Debug Display (String)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function DebugDisplay constinit property declarations **************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Key;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function DebugDisplay constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function DebugDisplay Property Definitions *************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCommon_DebugDisplay_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventDebugDisplay_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclCommon_DebugDisplay_Statics::NewProp_Key = { "Key", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventDebugDisplay_Parms, Key), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_DebugDisplay_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_DebugDisplay_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_DebugDisplay_Statics::NewProp_Key,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_DebugDisplay_Statics::PropPointers) < 2048);
// ********** End Function DebugDisplay Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_DebugDisplay_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "DebugDisplay", 	Z_Construct_UFunction_UTclCommon_DebugDisplay_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_DebugDisplay_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_DebugDisplay_Statics::TclCommon_eventDebugDisplay_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_DebugDisplay_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_DebugDisplay_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_DebugDisplay_Statics::TclCommon_eventDebugDisplay_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_DebugDisplay()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_DebugDisplay_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execDebugDisplay)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_GET_PROPERTY(FIntProperty,Z_Param_Key);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::DebugDisplay(Z_Param_Message,Z_Param_Key);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function DebugDisplay *******************************************

// ********** Begin Class UTclCommon Function DebugDisplay_Text ************************************
struct Z_Construct_UFunction_UTclCommon_DebugDisplay_Text_Statics
{
	struct TclCommon_eventDebugDisplay_Text_Parms
	{
		FText Message;
		int32 Key;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "CPP_Default_Key", "-1" },
		{ "DisplayName", "Debug Display (Text)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function DebugDisplay_Text constinit property declarations *********************
	static const UECodeGen_Private::FTextPropertyParams NewProp_Message;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Key;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function DebugDisplay_Text constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function DebugDisplay_Text Property Definitions ********************************
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UTclCommon_DebugDisplay_Text_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventDebugDisplay_Text_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclCommon_DebugDisplay_Text_Statics::NewProp_Key = { "Key", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventDebugDisplay_Text_Parms, Key), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_DebugDisplay_Text_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_DebugDisplay_Text_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_DebugDisplay_Text_Statics::NewProp_Key,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_DebugDisplay_Text_Statics::PropPointers) < 2048);
// ********** End Function DebugDisplay_Text Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_DebugDisplay_Text_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "DebugDisplay_Text", 	Z_Construct_UFunction_UTclCommon_DebugDisplay_Text_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_DebugDisplay_Text_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_DebugDisplay_Text_Statics::TclCommon_eventDebugDisplay_Text_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_DebugDisplay_Text_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_DebugDisplay_Text_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_DebugDisplay_Text_Statics::TclCommon_eventDebugDisplay_Text_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_DebugDisplay_Text()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_DebugDisplay_Text_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execDebugDisplay_Text)
{
	P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_Message);
	P_GET_PROPERTY(FIntProperty,Z_Param_Key);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::DebugDisplay_Text(Z_Param_Out_Message,Z_Param_Key);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function DebugDisplay_Text **************************************

// ********** Begin Class UTclCommon Function Error ************************************************
struct Z_Construct_UFunction_UTclCommon_Error_Statics
{
	struct TclCommon_eventError_Parms
	{
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "DisplayName", "Error (String)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Error constinit property declarations *********************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Error constinit property declarations ***********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Error Property Definitions ********************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCommon_Error_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventError_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_Error_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_Error_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Error_Statics::PropPointers) < 2048);
// ********** End Function Error Property Definitions **********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_Error_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "Error", 	Z_Construct_UFunction_UTclCommon_Error_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Error_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_Error_Statics::TclCommon_eventError_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Error_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_Error_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_Error_Statics::TclCommon_eventError_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_Error()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_Error_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execError)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::Error(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function Error **************************************************

// ********** Begin Class UTclCommon Function Error_Text *******************************************
struct Z_Construct_UFunction_UTclCommon_Error_Text_Statics
{
	struct TclCommon_eventError_Text_Parms
	{
		FText Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "DisplayName", "Error (Text)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Error_Text constinit property declarations ****************************
	static const UECodeGen_Private::FTextPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Error_Text constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Error_Text Property Definitions ***************************************
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UTclCommon_Error_Text_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventError_Text_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_Error_Text_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_Error_Text_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Error_Text_Statics::PropPointers) < 2048);
// ********** End Function Error_Text Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_Error_Text_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "Error_Text", 	Z_Construct_UFunction_UTclCommon_Error_Text_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Error_Text_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_Error_Text_Statics::TclCommon_eventError_Text_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Error_Text_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_Error_Text_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_Error_Text_Statics::TclCommon_eventError_Text_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_Error_Text()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_Error_Text_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execError_Text)
{
	P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::Error_Text(Z_Param_Out_Message);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function Error_Text *********************************************

// ********** Begin Class UTclCommon Function ErrorDisplay *****************************************
struct Z_Construct_UFunction_UTclCommon_ErrorDisplay_Statics
{
	struct TclCommon_eventErrorDisplay_Parms
	{
		FString Message;
		int32 Key;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "CPP_Default_Key", "-1" },
		{ "DisplayName", "Error Display (String)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ErrorDisplay constinit property declarations **************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Key;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ErrorDisplay constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ErrorDisplay Property Definitions *************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCommon_ErrorDisplay_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventErrorDisplay_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclCommon_ErrorDisplay_Statics::NewProp_Key = { "Key", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventErrorDisplay_Parms, Key), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_ErrorDisplay_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_ErrorDisplay_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_ErrorDisplay_Statics::NewProp_Key,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_ErrorDisplay_Statics::PropPointers) < 2048);
// ********** End Function ErrorDisplay Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_ErrorDisplay_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "ErrorDisplay", 	Z_Construct_UFunction_UTclCommon_ErrorDisplay_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_ErrorDisplay_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_ErrorDisplay_Statics::TclCommon_eventErrorDisplay_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_ErrorDisplay_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_ErrorDisplay_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_ErrorDisplay_Statics::TclCommon_eventErrorDisplay_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_ErrorDisplay()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_ErrorDisplay_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execErrorDisplay)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_GET_PROPERTY(FIntProperty,Z_Param_Key);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::ErrorDisplay(Z_Param_Message,Z_Param_Key);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function ErrorDisplay *******************************************

// ********** Begin Class UTclCommon Function ErrorDisplay_Text ************************************
struct Z_Construct_UFunction_UTclCommon_ErrorDisplay_Text_Statics
{
	struct TclCommon_eventErrorDisplay_Text_Parms
	{
		FText Message;
		int32 Key;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "CPP_Default_Key", "-1" },
		{ "DisplayName", "Error Display (Text)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ErrorDisplay_Text constinit property declarations *********************
	static const UECodeGen_Private::FTextPropertyParams NewProp_Message;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Key;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ErrorDisplay_Text constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ErrorDisplay_Text Property Definitions ********************************
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UTclCommon_ErrorDisplay_Text_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventErrorDisplay_Text_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclCommon_ErrorDisplay_Text_Statics::NewProp_Key = { "Key", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventErrorDisplay_Text_Parms, Key), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_ErrorDisplay_Text_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_ErrorDisplay_Text_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_ErrorDisplay_Text_Statics::NewProp_Key,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_ErrorDisplay_Text_Statics::PropPointers) < 2048);
// ********** End Function ErrorDisplay_Text Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_ErrorDisplay_Text_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "ErrorDisplay_Text", 	Z_Construct_UFunction_UTclCommon_ErrorDisplay_Text_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_ErrorDisplay_Text_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_ErrorDisplay_Text_Statics::TclCommon_eventErrorDisplay_Text_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_ErrorDisplay_Text_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_ErrorDisplay_Text_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_ErrorDisplay_Text_Statics::TclCommon_eventErrorDisplay_Text_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_ErrorDisplay_Text()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_ErrorDisplay_Text_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execErrorDisplay_Text)
{
	P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_Message);
	P_GET_PROPERTY(FIntProperty,Z_Param_Key);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::ErrorDisplay_Text(Z_Param_Out_Message,Z_Param_Key);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function ErrorDisplay_Text **************************************

// ********** Begin Class UTclCommon Function Info *************************************************
struct Z_Construct_UFunction_UTclCommon_Info_Statics
{
	struct TclCommon_eventInfo_Parms
	{
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "DisplayName", "Info (String)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Info constinit property declarations **********************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Info constinit property declarations ************************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Info Property Definitions *********************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCommon_Info_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventInfo_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_Info_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_Info_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Info_Statics::PropPointers) < 2048);
// ********** End Function Info Property Definitions ***********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_Info_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "Info", 	Z_Construct_UFunction_UTclCommon_Info_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Info_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_Info_Statics::TclCommon_eventInfo_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Info_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_Info_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_Info_Statics::TclCommon_eventInfo_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_Info()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_Info_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execInfo)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::Info(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function Info ***************************************************

// ********** Begin Class UTclCommon Function Info_Text ********************************************
struct Z_Construct_UFunction_UTclCommon_Info_Text_Statics
{
	struct TclCommon_eventInfo_Text_Parms
	{
		FText Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "DisplayName", "Info (Text)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Info_Text constinit property declarations *****************************
	static const UECodeGen_Private::FTextPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Info_Text constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Info_Text Property Definitions ****************************************
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UTclCommon_Info_Text_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventInfo_Text_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_Info_Text_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_Info_Text_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Info_Text_Statics::PropPointers) < 2048);
// ********** End Function Info_Text Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_Info_Text_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "Info_Text", 	Z_Construct_UFunction_UTclCommon_Info_Text_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Info_Text_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_Info_Text_Statics::TclCommon_eventInfo_Text_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Info_Text_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_Info_Text_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_Info_Text_Statics::TclCommon_eventInfo_Text_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_Info_Text()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_Info_Text_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execInfo_Text)
{
	P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::Info_Text(Z_Param_Out_Message);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function Info_Text **********************************************

// ********** Begin Class UTclCommon Function InfoDisplay ******************************************
struct Z_Construct_UFunction_UTclCommon_InfoDisplay_Statics
{
	struct TclCommon_eventInfoDisplay_Parms
	{
		FString Message;
		int32 Key;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "CPP_Default_Key", "-1" },
		{ "DisplayName", "Info Display (String)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function InfoDisplay constinit property declarations ***************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Key;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function InfoDisplay constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function InfoDisplay Property Definitions **************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCommon_InfoDisplay_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventInfoDisplay_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclCommon_InfoDisplay_Statics::NewProp_Key = { "Key", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventInfoDisplay_Parms, Key), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_InfoDisplay_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_InfoDisplay_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_InfoDisplay_Statics::NewProp_Key,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_InfoDisplay_Statics::PropPointers) < 2048);
// ********** End Function InfoDisplay Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_InfoDisplay_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "InfoDisplay", 	Z_Construct_UFunction_UTclCommon_InfoDisplay_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_InfoDisplay_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_InfoDisplay_Statics::TclCommon_eventInfoDisplay_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_InfoDisplay_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_InfoDisplay_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_InfoDisplay_Statics::TclCommon_eventInfoDisplay_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_InfoDisplay()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_InfoDisplay_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execInfoDisplay)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_GET_PROPERTY(FIntProperty,Z_Param_Key);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::InfoDisplay(Z_Param_Message,Z_Param_Key);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function InfoDisplay ********************************************

// ********** Begin Class UTclCommon Function InfoDisplay_Text *************************************
struct Z_Construct_UFunction_UTclCommon_InfoDisplay_Text_Statics
{
	struct TclCommon_eventInfoDisplay_Text_Parms
	{
		FText Message;
		int32 Key;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "CPP_Default_Key", "-1" },
		{ "DisplayName", "Info Display (Text)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function InfoDisplay_Text constinit property declarations **********************
	static const UECodeGen_Private::FTextPropertyParams NewProp_Message;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Key;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function InfoDisplay_Text constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function InfoDisplay_Text Property Definitions *********************************
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UTclCommon_InfoDisplay_Text_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventInfoDisplay_Text_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclCommon_InfoDisplay_Text_Statics::NewProp_Key = { "Key", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventInfoDisplay_Text_Parms, Key), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_InfoDisplay_Text_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_InfoDisplay_Text_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_InfoDisplay_Text_Statics::NewProp_Key,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_InfoDisplay_Text_Statics::PropPointers) < 2048);
// ********** End Function InfoDisplay_Text Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_InfoDisplay_Text_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "InfoDisplay_Text", 	Z_Construct_UFunction_UTclCommon_InfoDisplay_Text_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_InfoDisplay_Text_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_InfoDisplay_Text_Statics::TclCommon_eventInfoDisplay_Text_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_InfoDisplay_Text_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_InfoDisplay_Text_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_InfoDisplay_Text_Statics::TclCommon_eventInfoDisplay_Text_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_InfoDisplay_Text()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_InfoDisplay_Text_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execInfoDisplay_Text)
{
	P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_Message);
	P_GET_PROPERTY(FIntProperty,Z_Param_Key);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::InfoDisplay_Text(Z_Param_Out_Message,Z_Param_Key);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function InfoDisplay_Text ***************************************

// ********** Begin Class UTclCommon Function IsRunningInEditor ************************************
struct Z_Construct_UFunction_UTclCommon_IsRunningInEditor_Statics
{
	struct TclCommon_eventIsRunningInEditor_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Common" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsRunningInEditor constinit property declarations *********************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsRunningInEditor constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsRunningInEditor Property Definitions ********************************
void Z_Construct_UFunction_UTclCommon_IsRunningInEditor_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclCommon_eventIsRunningInEditor_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclCommon_IsRunningInEditor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclCommon_eventIsRunningInEditor_Parms), &Z_Construct_UFunction_UTclCommon_IsRunningInEditor_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_IsRunningInEditor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_IsRunningInEditor_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_IsRunningInEditor_Statics::PropPointers) < 2048);
// ********** End Function IsRunningInEditor Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_IsRunningInEditor_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "IsRunningInEditor", 	Z_Construct_UFunction_UTclCommon_IsRunningInEditor_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_IsRunningInEditor_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_IsRunningInEditor_Statics::TclCommon_eventIsRunningInEditor_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_IsRunningInEditor_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_IsRunningInEditor_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_IsRunningInEditor_Statics::TclCommon_eventIsRunningInEditor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_IsRunningInEditor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_IsRunningInEditor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execIsRunningInEditor)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UTclCommon::IsRunningInEditor();
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function IsRunningInEditor **************************************

// ********** Begin Class UTclCommon Function MakeGuid *********************************************
struct Z_Construct_UFunction_UTclCommon_MakeGuid_Statics
{
	struct TclCommon_eventMakeGuid_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Common" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function MakeGuid constinit property declarations ******************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function MakeGuid constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function MakeGuid Property Definitions *****************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCommon_MakeGuid_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventMakeGuid_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_MakeGuid_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_MakeGuid_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_MakeGuid_Statics::PropPointers) < 2048);
// ********** End Function MakeGuid Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_MakeGuid_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "MakeGuid", 	Z_Construct_UFunction_UTclCommon_MakeGuid_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_MakeGuid_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_MakeGuid_Statics::TclCommon_eventMakeGuid_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_MakeGuid_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_MakeGuid_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_MakeGuid_Statics::TclCommon_eventMakeGuid_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_MakeGuid()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_MakeGuid_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execMakeGuid)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UTclCommon::MakeGuid();
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function MakeGuid ***********************************************

// ********** Begin Class UTclCommon Function MakeId ***********************************************
struct Z_Construct_UFunction_UTclCommon_MakeId_Statics
{
	struct TclCommon_eventMakeId_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Common" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function MakeId constinit property declarations ********************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function MakeId constinit property declarations **********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function MakeId Property Definitions *******************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCommon_MakeId_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventMakeId_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_MakeId_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_MakeId_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_MakeId_Statics::PropPointers) < 2048);
// ********** End Function MakeId Property Definitions *********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_MakeId_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "MakeId", 	Z_Construct_UFunction_UTclCommon_MakeId_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_MakeId_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_MakeId_Statics::TclCommon_eventMakeId_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_MakeId_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_MakeId_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_MakeId_Statics::TclCommon_eventMakeId_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_MakeId()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_MakeId_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execMakeId)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UTclCommon::MakeId();
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function MakeId *************************************************

// ********** Begin Class UTclCommon Function SuccessDisplay ***************************************
struct Z_Construct_UFunction_UTclCommon_SuccessDisplay_Statics
{
	struct TclCommon_eventSuccessDisplay_Parms
	{
		FString Message;
		int32 Key;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "CPP_Default_Key", "-1" },
		{ "DisplayName", "Success Display (String)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SuccessDisplay constinit property declarations ************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Key;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SuccessDisplay constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SuccessDisplay Property Definitions ***********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCommon_SuccessDisplay_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventSuccessDisplay_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclCommon_SuccessDisplay_Statics::NewProp_Key = { "Key", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventSuccessDisplay_Parms, Key), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_SuccessDisplay_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_SuccessDisplay_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_SuccessDisplay_Statics::NewProp_Key,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_SuccessDisplay_Statics::PropPointers) < 2048);
// ********** End Function SuccessDisplay Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_SuccessDisplay_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "SuccessDisplay", 	Z_Construct_UFunction_UTclCommon_SuccessDisplay_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_SuccessDisplay_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_SuccessDisplay_Statics::TclCommon_eventSuccessDisplay_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_SuccessDisplay_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_SuccessDisplay_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_SuccessDisplay_Statics::TclCommon_eventSuccessDisplay_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_SuccessDisplay()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_SuccessDisplay_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execSuccessDisplay)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_GET_PROPERTY(FIntProperty,Z_Param_Key);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::SuccessDisplay(Z_Param_Message,Z_Param_Key);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function SuccessDisplay *****************************************

// ********** Begin Class UTclCommon Function SuccessDisplay_Text **********************************
struct Z_Construct_UFunction_UTclCommon_SuccessDisplay_Text_Statics
{
	struct TclCommon_eventSuccessDisplay_Text_Parms
	{
		FText Message;
		int32 Key;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "CPP_Default_Key", "-1" },
		{ "DisplayName", "Success Display (Text)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SuccessDisplay_Text constinit property declarations *******************
	static const UECodeGen_Private::FTextPropertyParams NewProp_Message;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Key;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SuccessDisplay_Text constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SuccessDisplay_Text Property Definitions ******************************
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UTclCommon_SuccessDisplay_Text_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventSuccessDisplay_Text_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclCommon_SuccessDisplay_Text_Statics::NewProp_Key = { "Key", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventSuccessDisplay_Text_Parms, Key), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_SuccessDisplay_Text_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_SuccessDisplay_Text_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_SuccessDisplay_Text_Statics::NewProp_Key,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_SuccessDisplay_Text_Statics::PropPointers) < 2048);
// ********** End Function SuccessDisplay_Text Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_SuccessDisplay_Text_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "SuccessDisplay_Text", 	Z_Construct_UFunction_UTclCommon_SuccessDisplay_Text_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_SuccessDisplay_Text_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_SuccessDisplay_Text_Statics::TclCommon_eventSuccessDisplay_Text_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_SuccessDisplay_Text_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_SuccessDisplay_Text_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_SuccessDisplay_Text_Statics::TclCommon_eventSuccessDisplay_Text_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_SuccessDisplay_Text()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_SuccessDisplay_Text_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execSuccessDisplay_Text)
{
	P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_Message);
	P_GET_PROPERTY(FIntProperty,Z_Param_Key);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::SuccessDisplay_Text(Z_Param_Out_Message,Z_Param_Key);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function SuccessDisplay_Text ************************************

// ********** Begin Class UTclCommon Function Warn *************************************************
struct Z_Construct_UFunction_UTclCommon_Warn_Statics
{
	struct TclCommon_eventWarn_Parms
	{
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "DisplayName", "Warn (String)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Warn constinit property declarations **********************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Warn constinit property declarations ************************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Warn Property Definitions *********************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCommon_Warn_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventWarn_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_Warn_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_Warn_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Warn_Statics::PropPointers) < 2048);
// ********** End Function Warn Property Definitions ***********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_Warn_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "Warn", 	Z_Construct_UFunction_UTclCommon_Warn_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Warn_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_Warn_Statics::TclCommon_eventWarn_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Warn_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_Warn_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_Warn_Statics::TclCommon_eventWarn_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_Warn()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_Warn_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execWarn)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::Warn(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function Warn ***************************************************

// ********** Begin Class UTclCommon Function Warn_Text ********************************************
struct Z_Construct_UFunction_UTclCommon_Warn_Text_Statics
{
	struct TclCommon_eventWarn_Text_Parms
	{
		FText Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "DisplayName", "Warn (Text)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Warn_Text constinit property declarations *****************************
	static const UECodeGen_Private::FTextPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Warn_Text constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Warn_Text Property Definitions ****************************************
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UTclCommon_Warn_Text_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventWarn_Text_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_Warn_Text_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_Warn_Text_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Warn_Text_Statics::PropPointers) < 2048);
// ********** End Function Warn_Text Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_Warn_Text_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "Warn_Text", 	Z_Construct_UFunction_UTclCommon_Warn_Text_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Warn_Text_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_Warn_Text_Statics::TclCommon_eventWarn_Text_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_Warn_Text_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_Warn_Text_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_Warn_Text_Statics::TclCommon_eventWarn_Text_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_Warn_Text()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_Warn_Text_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execWarn_Text)
{
	P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::Warn_Text(Z_Param_Out_Message);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function Warn_Text **********************************************

// ********** Begin Class UTclCommon Function WarnDisplay ******************************************
struct Z_Construct_UFunction_UTclCommon_WarnDisplay_Statics
{
	struct TclCommon_eventWarnDisplay_Parms
	{
		FString Message;
		int32 Key;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "CPP_Default_Key", "-1" },
		{ "DisplayName", "Warn Display (String)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function WarnDisplay constinit property declarations ***************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Key;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function WarnDisplay constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function WarnDisplay Property Definitions **************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCommon_WarnDisplay_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventWarnDisplay_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclCommon_WarnDisplay_Statics::NewProp_Key = { "Key", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventWarnDisplay_Parms, Key), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_WarnDisplay_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_WarnDisplay_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_WarnDisplay_Statics::NewProp_Key,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_WarnDisplay_Statics::PropPointers) < 2048);
// ********** End Function WarnDisplay Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_WarnDisplay_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "WarnDisplay", 	Z_Construct_UFunction_UTclCommon_WarnDisplay_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_WarnDisplay_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_WarnDisplay_Statics::TclCommon_eventWarnDisplay_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_WarnDisplay_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_WarnDisplay_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_WarnDisplay_Statics::TclCommon_eventWarnDisplay_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_WarnDisplay()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_WarnDisplay_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execWarnDisplay)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_GET_PROPERTY(FIntProperty,Z_Param_Key);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::WarnDisplay(Z_Param_Message,Z_Param_Key);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function WarnDisplay ********************************************

// ********** Begin Class UTclCommon Function WarnDisplay_Text *************************************
struct Z_Construct_UFunction_UTclCommon_WarnDisplay_Text_Statics
{
	struct TclCommon_eventWarnDisplay_Text_Parms
	{
		FText Message;
		int32 Key;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Debug" },
		{ "CPP_Default_Key", "-1" },
		{ "DisplayName", "Warn Display (Text)" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function WarnDisplay_Text constinit property declarations **********************
	static const UECodeGen_Private::FTextPropertyParams NewProp_Message;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Key;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function WarnDisplay_Text constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function WarnDisplay_Text Property Definitions *********************************
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UTclCommon_WarnDisplay_Text_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventWarnDisplay_Text_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclCommon_WarnDisplay_Text_Statics::NewProp_Key = { "Key", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCommon_eventWarnDisplay_Text_Parms, Key), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCommon_WarnDisplay_Text_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_WarnDisplay_Text_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCommon_WarnDisplay_Text_Statics::NewProp_Key,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_WarnDisplay_Text_Statics::PropPointers) < 2048);
// ********** End Function WarnDisplay_Text Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCommon_WarnDisplay_Text_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCommon, nullptr, "WarnDisplay_Text", 	Z_Construct_UFunction_UTclCommon_WarnDisplay_Text_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_WarnDisplay_Text_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclCommon_WarnDisplay_Text_Statics::TclCommon_eventWarnDisplay_Text_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCommon_WarnDisplay_Text_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCommon_WarnDisplay_Text_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclCommon_WarnDisplay_Text_Statics::TclCommon_eventWarnDisplay_Text_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclCommon_WarnDisplay_Text()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCommon_WarnDisplay_Text_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclCommon::execWarnDisplay_Text)
{
	P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_Message);
	P_GET_PROPERTY(FIntProperty,Z_Param_Key);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTclCommon::WarnDisplay_Text(Z_Param_Out_Message,Z_Param_Key);
	P_NATIVE_END;
}
// ********** End Class UTclCommon Function WarnDisplay_Text ***************************************

// ********** Begin Class UTclCommon ***************************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCommon;
UClass* UTclCommon::GetPrivateStaticClass()
{
	using TClass = UTclCommon;
	if (!Z_Registration_Info_UClass_UTclCommon.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCommon"),
			Z_Registration_Info_UClass_UTclCommon.InnerSingleton,
			StaticRegisterNativesUTclCommon,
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
	return Z_Registration_Info_UClass_UTclCommon.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCommon_NoRegister()
{
	return UTclCommon::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCommon_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/// @cond\n" },
		{ "IncludePath", "Utilities/TclCommon.h" },
		{ "ModuleRelativePath", "Public/Utilities/TclCommon.h" },
		{ "ToolTip", "@cond" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCommon constinit property declarations *******************************
// ********** End Class UTclCommon constinit property declarations *********************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("Debug"), .Pointer = &UTclCommon::execDebug },
		{ .NameUTF8 = UTF8TEXT("Debug_Text"), .Pointer = &UTclCommon::execDebug_Text },
		{ .NameUTF8 = UTF8TEXT("DebugDisplay"), .Pointer = &UTclCommon::execDebugDisplay },
		{ .NameUTF8 = UTF8TEXT("DebugDisplay_Text"), .Pointer = &UTclCommon::execDebugDisplay_Text },
		{ .NameUTF8 = UTF8TEXT("Error"), .Pointer = &UTclCommon::execError },
		{ .NameUTF8 = UTF8TEXT("Error_Text"), .Pointer = &UTclCommon::execError_Text },
		{ .NameUTF8 = UTF8TEXT("ErrorDisplay"), .Pointer = &UTclCommon::execErrorDisplay },
		{ .NameUTF8 = UTF8TEXT("ErrorDisplay_Text"), .Pointer = &UTclCommon::execErrorDisplay_Text },
		{ .NameUTF8 = UTF8TEXT("Info"), .Pointer = &UTclCommon::execInfo },
		{ .NameUTF8 = UTF8TEXT("Info_Text"), .Pointer = &UTclCommon::execInfo_Text },
		{ .NameUTF8 = UTF8TEXT("InfoDisplay"), .Pointer = &UTclCommon::execInfoDisplay },
		{ .NameUTF8 = UTF8TEXT("InfoDisplay_Text"), .Pointer = &UTclCommon::execInfoDisplay_Text },
		{ .NameUTF8 = UTF8TEXT("IsRunningInEditor"), .Pointer = &UTclCommon::execIsRunningInEditor },
		{ .NameUTF8 = UTF8TEXT("MakeGuid"), .Pointer = &UTclCommon::execMakeGuid },
		{ .NameUTF8 = UTF8TEXT("MakeId"), .Pointer = &UTclCommon::execMakeId },
		{ .NameUTF8 = UTF8TEXT("SuccessDisplay"), .Pointer = &UTclCommon::execSuccessDisplay },
		{ .NameUTF8 = UTF8TEXT("SuccessDisplay_Text"), .Pointer = &UTclCommon::execSuccessDisplay_Text },
		{ .NameUTF8 = UTF8TEXT("Warn"), .Pointer = &UTclCommon::execWarn },
		{ .NameUTF8 = UTF8TEXT("Warn_Text"), .Pointer = &UTclCommon::execWarn_Text },
		{ .NameUTF8 = UTF8TEXT("WarnDisplay"), .Pointer = &UTclCommon::execWarnDisplay },
		{ .NameUTF8 = UTF8TEXT("WarnDisplay_Text"), .Pointer = &UTclCommon::execWarnDisplay_Text },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclCommon_Debug, "Debug" }, // 212077160
		{ &Z_Construct_UFunction_UTclCommon_Debug_Text, "Debug_Text" }, // 2896295321
		{ &Z_Construct_UFunction_UTclCommon_DebugDisplay, "DebugDisplay" }, // 936617609
		{ &Z_Construct_UFunction_UTclCommon_DebugDisplay_Text, "DebugDisplay_Text" }, // 3494255377
		{ &Z_Construct_UFunction_UTclCommon_Error, "Error" }, // 4049465648
		{ &Z_Construct_UFunction_UTclCommon_Error_Text, "Error_Text" }, // 1046484077
		{ &Z_Construct_UFunction_UTclCommon_ErrorDisplay, "ErrorDisplay" }, // 3731154126
		{ &Z_Construct_UFunction_UTclCommon_ErrorDisplay_Text, "ErrorDisplay_Text" }, // 1147585207
		{ &Z_Construct_UFunction_UTclCommon_Info, "Info" }, // 403322844
		{ &Z_Construct_UFunction_UTclCommon_Info_Text, "Info_Text" }, // 3786228453
		{ &Z_Construct_UFunction_UTclCommon_InfoDisplay, "InfoDisplay" }, // 4150034261
		{ &Z_Construct_UFunction_UTclCommon_InfoDisplay_Text, "InfoDisplay_Text" }, // 3928776864
		{ &Z_Construct_UFunction_UTclCommon_IsRunningInEditor, "IsRunningInEditor" }, // 1796310722
		{ &Z_Construct_UFunction_UTclCommon_MakeGuid, "MakeGuid" }, // 2137757154
		{ &Z_Construct_UFunction_UTclCommon_MakeId, "MakeId" }, // 138258260
		{ &Z_Construct_UFunction_UTclCommon_SuccessDisplay, "SuccessDisplay" }, // 1228005922
		{ &Z_Construct_UFunction_UTclCommon_SuccessDisplay_Text, "SuccessDisplay_Text" }, // 2089755919
		{ &Z_Construct_UFunction_UTclCommon_Warn, "Warn" }, // 2637232337
		{ &Z_Construct_UFunction_UTclCommon_Warn_Text, "Warn_Text" }, // 3487035719
		{ &Z_Construct_UFunction_UTclCommon_WarnDisplay, "WarnDisplay" }, // 3156733753
		{ &Z_Construct_UFunction_UTclCommon_WarnDisplay_Text, "WarnDisplay_Text" }, // 2334458210
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCommon>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCommon_Statics
UObject* (*const Z_Construct_UClass_UTclCommon_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCommon_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCommon_Statics::ClassParams = {
	&UTclCommon::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCommon_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCommon_Statics::Class_MetaDataParams)
};
void UTclCommon::StaticRegisterNativesUTclCommon()
{
	UClass* Class = UTclCommon::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclCommon_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclCommon()
{
	if (!Z_Registration_Info_UClass_UTclCommon.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCommon.OuterSingleton, Z_Construct_UClass_UTclCommon_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCommon.OuterSingleton;
}
UTclCommon::UTclCommon(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCommon);
UTclCommon::~UTclCommon() {}
// ********** End Class UTclCommon *****************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCommon, UTclCommon::StaticClass, TEXT("UTclCommon"), &Z_Registration_Info_UClass_UTclCommon, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCommon), 2294137299U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h__Script_Tentacle_3009740459{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclCommon_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
