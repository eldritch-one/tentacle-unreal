// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBlueprintLibrary.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclBlueprintLibrary() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
TENTACLE_API UClass* Z_Construct_UClass_ATentacle_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclBlueprintLibrary();
TENTACLE_API UClass* Z_Construct_UClass_UTclBlueprintLibrary_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Bot_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Connections_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomControls_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomEvents_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Kick_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Obs_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Stream_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Timers_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Twitch_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_TwitchExtras_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_ViewerProperties_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Viewers_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_YouTube_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclBlueprintLibrary Function GetTentacle ********************************
struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics
{
	struct TclBlueprintLibrary_eventGetTentacle_Parms
	{
		const UObject* WorldContextObject;
		ATentacle* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "CompactNodeTitle", "Tentacle" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTentacle constinit property declarations ***************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTentacle constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTentacle Property Definitions **************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacle_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacle_Parms, ReturnValue), Z_Construct_UClass_ATentacle_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::PropPointers) < 2048);
// ********** End Function GetTentacle Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacle", 	Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::TclBlueprintLibrary_eventGetTentacle_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::TclBlueprintLibrary_eventGetTentacle_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacle)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ATentacle**)Z_Param__Result=UTclBlueprintLibrary::GetTentacle(Z_Param_WorldContextObject);
	P_NATIVE_END;
}
// ********** End Class UTclBlueprintLibrary Function GetTentacle **********************************

// ********** Begin Class UTclBlueprintLibrary Function GetTentacleBot *****************************
struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics
{
	struct TclBlueprintLibrary_eventGetTentacleBot_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_Bot* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Tentacle actor's chat bot, or null when the level has no Tentacle actor. */" },
		{ "CompactNodeTitle", "Tentacle Bot" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "The Tentacle actor's chat bot, or null when the level has no Tentacle actor." },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTentacleBot constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTentacleBot constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTentacleBot Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleBot_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleBot_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Bot_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::PropPointers) < 2048);
// ********** End Function GetTentacleBot Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleBot", 	Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::TclBlueprintLibrary_eventGetTentacleBot_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::TclBlueprintLibrary_eventGetTentacleBot_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleBot)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTentacle_Bot**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleBot(Z_Param_WorldContextObject);
	P_NATIVE_END;
}
// ********** End Class UTclBlueprintLibrary Function GetTentacleBot *******************************

// ********** Begin Class UTclBlueprintLibrary Function GetTentacleConnections *********************
struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics
{
	struct TclBlueprintLibrary_eventGetTentacleConnections_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_Connections* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Tentacle actor's platform connections, for signing in from the game, or null when the level has no Tentacle actor. */" },
		{ "CompactNodeTitle", "Tentacle Connections" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "The Tentacle actor's platform connections, for signing in from the game, or null when the level has no Tentacle actor." },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTentacleConnections constinit property declarations ****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTentacleConnections constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTentacleConnections Property Definitions ***************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleConnections_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleConnections_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Connections_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::PropPointers) < 2048);
// ********** End Function GetTentacleConnections Property Definitions *****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleConnections", 	Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::TclBlueprintLibrary_eventGetTentacleConnections_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::TclBlueprintLibrary_eventGetTentacleConnections_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleConnections)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTentacle_Connections**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleConnections(Z_Param_WorldContextObject);
	P_NATIVE_END;
}
// ********** End Class UTclBlueprintLibrary Function GetTentacleConnections ***********************

// ********** Begin Class UTclBlueprintLibrary Function GetTentacleCustomControls ******************
struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics
{
	struct TclBlueprintLibrary_eventGetTentacleCustomControls_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_CustomControls* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "CompactNodeTitle", "Tentacle Custom Controls" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTentacleCustomControls constinit property declarations *************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTentacleCustomControls constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTentacleCustomControls Property Definitions ************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleCustomControls_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleCustomControls_Parms, ReturnValue), Z_Construct_UClass_UTentacle_CustomControls_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::PropPointers) < 2048);
// ********** End Function GetTentacleCustomControls Property Definitions **************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleCustomControls", 	Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::TclBlueprintLibrary_eventGetTentacleCustomControls_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::TclBlueprintLibrary_eventGetTentacleCustomControls_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleCustomControls)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTentacle_CustomControls**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleCustomControls(Z_Param_WorldContextObject);
	P_NATIVE_END;
}
// ********** End Class UTclBlueprintLibrary Function GetTentacleCustomControls ********************

// ********** Begin Class UTclBlueprintLibrary Function GetTentacleCustomEvents ********************
struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics
{
	struct TclBlueprintLibrary_eventGetTentacleCustomEvents_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_CustomEvents* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "CompactNodeTitle", "Tentacle Custom Events" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTentacleCustomEvents constinit property declarations ***************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTentacleCustomEvents constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTentacleCustomEvents Property Definitions **************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleCustomEvents_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleCustomEvents_Parms, ReturnValue), Z_Construct_UClass_UTentacle_CustomEvents_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::PropPointers) < 2048);
// ********** End Function GetTentacleCustomEvents Property Definitions ****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleCustomEvents", 	Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::TclBlueprintLibrary_eventGetTentacleCustomEvents_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::TclBlueprintLibrary_eventGetTentacleCustomEvents_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleCustomEvents)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTentacle_CustomEvents**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleCustomEvents(Z_Param_WorldContextObject);
	P_NATIVE_END;
}
// ********** End Class UTclBlueprintLibrary Function GetTentacleCustomEvents **********************

// ********** Begin Class UTclBlueprintLibrary Function GetTentacleKick ****************************
struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics
{
	struct TclBlueprintLibrary_eventGetTentacleKick_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_Kick* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Tentacle actor's Kick component: every Kick event and call, or null when the level has no Tentacle actor. */" },
		{ "CompactNodeTitle", "Tentacle Kick" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "The Tentacle actor's Kick component: every Kick event and call, or null when the level has no Tentacle actor." },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTentacleKick constinit property declarations ***********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTentacleKick constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTentacleKick Property Definitions **********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleKick_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleKick_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Kick_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::PropPointers) < 2048);
// ********** End Function GetTentacleKick Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleKick", 	Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::TclBlueprintLibrary_eventGetTentacleKick_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::TclBlueprintLibrary_eventGetTentacleKick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleKick)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTentacle_Kick**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleKick(Z_Param_WorldContextObject);
	P_NATIVE_END;
}
// ********** End Class UTclBlueprintLibrary Function GetTentacleKick ******************************

// ********** Begin Class UTclBlueprintLibrary Function GetTentacleObs *****************************
struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics
{
	struct TclBlueprintLibrary_eventGetTentacleObs_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_Obs* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "CompactNodeTitle", "Tentacle OBS" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTentacleObs constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTentacleObs constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTentacleObs Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleObs_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleObs_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Obs_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::PropPointers) < 2048);
// ********** End Function GetTentacleObs Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleObs", 	Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::TclBlueprintLibrary_eventGetTentacleObs_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::TclBlueprintLibrary_eventGetTentacleObs_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleObs)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTentacle_Obs**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleObs(Z_Param_WorldContextObject);
	P_NATIVE_END;
}
// ********** End Class UTclBlueprintLibrary Function GetTentacleObs *******************************

// ********** Begin Class UTclBlueprintLibrary Function GetTentacleStream **************************
struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics
{
	struct TclBlueprintLibrary_eventGetTentacleStream_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_Stream* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Deprecated" },
		{ "Comment", "/**\n\x09 * Deprecated, like the Stream component it returns. Cross-platform stream\n\x09 * events and chat live on the Tentacle actor (Get Tentacle), and each\n\x09 * platform's own on Get Tentacle Twitch and Get Tentacle Kick.\n\x09 */" },
		{ "CompactNodeTitle", "Tentacle Stream" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "DeprecatedFunction", "" },
		{ "DeprecationMessage", "Use Get Tentacle for cross-platform stream events and chat, and Get Tentacle Twitch or Get Tentacle Kick for each platform's own." },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "Deprecated, like the Stream component it returns. Cross-platform stream\nevents and chat live on the Tentacle actor (Get Tentacle), and each\nplatform's own on Get Tentacle Twitch and Get Tentacle Kick." },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTentacleStream constinit property declarations *********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTentacleStream constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTentacleStream Property Definitions ********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleStream_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleStream_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Stream_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::PropPointers) < 2048);
// ********** End Function GetTentacleStream Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleStream", 	Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::TclBlueprintLibrary_eventGetTentacleStream_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::TclBlueprintLibrary_eventGetTentacleStream_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleStream)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTentacle_Stream**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleStream(Z_Param_WorldContextObject);
	P_NATIVE_END;
}
// ********** End Class UTclBlueprintLibrary Function GetTentacleStream ****************************

// ********** Begin Class UTclBlueprintLibrary Function GetTentacleTimers **************************
struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics
{
	struct TclBlueprintLibrary_eventGetTentacleTimers_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_Timers* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Tentacle actor's timers, or null when the level has no Tentacle actor. */" },
		{ "CompactNodeTitle", "Tentacle Timers" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "The Tentacle actor's timers, or null when the level has no Tentacle actor." },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTentacleTimers constinit property declarations *********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTentacleTimers constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTentacleTimers Property Definitions ********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTimers_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTimers_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Timers_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::PropPointers) < 2048);
// ********** End Function GetTentacleTimers Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleTimers", 	Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::TclBlueprintLibrary_eventGetTentacleTimers_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::TclBlueprintLibrary_eventGetTentacleTimers_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleTimers)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTentacle_Timers**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleTimers(Z_Param_WorldContextObject);
	P_NATIVE_END;
}
// ********** End Class UTclBlueprintLibrary Function GetTentacleTimers ****************************

// ********** Begin Class UTclBlueprintLibrary Function GetTentacleTwitch **************************
struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics
{
	struct TclBlueprintLibrary_eventGetTentacleTwitch_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_Twitch* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Tentacle actor's Twitch component: every Twitch event and call, or null when the level has no Tentacle actor. */" },
		{ "CompactNodeTitle", "Tentacle Twitch" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "The Tentacle actor's Twitch component: every Twitch event and call, or null when the level has no Tentacle actor." },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTentacleTwitch constinit property declarations *********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTentacleTwitch constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTentacleTwitch Property Definitions ********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTwitch_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTwitch_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Twitch_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::PropPointers) < 2048);
// ********** End Function GetTentacleTwitch Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleTwitch", 	Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::TclBlueprintLibrary_eventGetTentacleTwitch_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::TclBlueprintLibrary_eventGetTentacleTwitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleTwitch)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTentacle_Twitch**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleTwitch(Z_Param_WorldContextObject);
	P_NATIVE_END;
}
// ********** End Class UTclBlueprintLibrary Function GetTentacleTwitch ****************************

// ********** Begin Class UTclBlueprintLibrary Function GetTentacleTwitchExtras ********************
struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics
{
	struct TclBlueprintLibrary_eventGetTentacleTwitchExtras_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_TwitchExtras* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "CompactNodeTitle", "Tentacle Twitch Extras" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "DeprecatedFunction", "" },
		{ "DeprecationMessage", "Removed in 1.4.0. Twitch sends no raid-over event: keep your own flag, set it in On Channel Raid on Get Tentacle Twitch and clear it when your raid sequence ends." },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTentacleTwitchExtras constinit property declarations ***************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTentacleTwitchExtras constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTentacleTwitchExtras Property Definitions **************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTwitchExtras_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTwitchExtras_Parms, ReturnValue), Z_Construct_UClass_UTentacle_TwitchExtras_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::PropPointers) < 2048);
// ********** End Function GetTentacleTwitchExtras Property Definitions ****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleTwitchExtras", 	Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::TclBlueprintLibrary_eventGetTentacleTwitchExtras_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::TclBlueprintLibrary_eventGetTentacleTwitchExtras_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleTwitchExtras)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTentacle_TwitchExtras**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleTwitchExtras(Z_Param_WorldContextObject);
	P_NATIVE_END;
}
// ********** End Class UTclBlueprintLibrary Function GetTentacleTwitchExtras **********************

// ********** Begin Class UTclBlueprintLibrary Function GetTentacleViewerProperties ****************
struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics
{
	struct TclBlueprintLibrary_eventGetTentacleViewerProperties_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_ViewerProperties* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "CompactNodeTitle", "Tentacle Viewer Properties" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTentacleViewerProperties constinit property declarations ***********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTentacleViewerProperties constinit property declarations *************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTentacleViewerProperties Property Definitions **********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleViewerProperties_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleViewerProperties_Parms, ReturnValue), Z_Construct_UClass_UTentacle_ViewerProperties_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::PropPointers) < 2048);
// ********** End Function GetTentacleViewerProperties Property Definitions ************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleViewerProperties", 	Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::TclBlueprintLibrary_eventGetTentacleViewerProperties_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::TclBlueprintLibrary_eventGetTentacleViewerProperties_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleViewerProperties)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTentacle_ViewerProperties**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleViewerProperties(Z_Param_WorldContextObject);
	P_NATIVE_END;
}
// ********** End Class UTclBlueprintLibrary Function GetTentacleViewerProperties ******************

// ********** Begin Class UTclBlueprintLibrary Function GetTentacleViewers *************************
struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics
{
	struct TclBlueprintLibrary_eventGetTentacleViewers_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_Viewers* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Tentacle actor's viewer cache, or null when the level has no Tentacle actor. */" },
		{ "CompactNodeTitle", "Tentacle Viewers" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "The Tentacle actor's viewer cache, or null when the level has no Tentacle actor." },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTentacleViewers constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTentacleViewers constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTentacleViewers Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleViewers_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleViewers_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Viewers_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::PropPointers) < 2048);
// ********** End Function GetTentacleViewers Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleViewers", 	Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::TclBlueprintLibrary_eventGetTentacleViewers_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::TclBlueprintLibrary_eventGetTentacleViewers_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleViewers)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTentacle_Viewers**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleViewers(Z_Param_WorldContextObject);
	P_NATIVE_END;
}
// ********** End Class UTclBlueprintLibrary Function GetTentacleViewers ***************************

// ********** Begin Class UTclBlueprintLibrary Function GetTentacleYouTube *************************
struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics
{
	struct TclBlueprintLibrary_eventGetTentacleYouTube_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_YouTube* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Tentacle actor's YouTube component: every YouTube event and call, or null when the level has no Tentacle actor. */" },
		{ "CompactNodeTitle", "Tentacle YouTube" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "The Tentacle actor's YouTube component: every YouTube event and call, or null when the level has no Tentacle actor." },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTentacleYouTube constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTentacleYouTube constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTentacleYouTube Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleYouTube_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleYouTube_Parms, ReturnValue), Z_Construct_UClass_UTentacle_YouTube_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::PropPointers) < 2048);
// ********** End Function GetTentacleYouTube Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleYouTube", 	Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::TclBlueprintLibrary_eventGetTentacleYouTube_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::TclBlueprintLibrary_eventGetTentacleYouTube_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleYouTube)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTentacle_YouTube**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleYouTube(Z_Param_WorldContextObject);
	P_NATIVE_END;
}
// ********** End Class UTclBlueprintLibrary Function GetTentacleYouTube ***************************

// ********** Begin Class UTclBlueprintLibrary *****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclBlueprintLibrary;
UClass* UTclBlueprintLibrary::GetPrivateStaticClass()
{
	using TClass = UTclBlueprintLibrary;
	if (!Z_Registration_Info_UClass_UTclBlueprintLibrary.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclBlueprintLibrary"),
			Z_Registration_Info_UClass_UTclBlueprintLibrary.InnerSingleton,
			StaticRegisterNativesUTclBlueprintLibrary,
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
	return Z_Registration_Info_UClass_UTclBlueprintLibrary.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclBlueprintLibrary_NoRegister()
{
	return UTclBlueprintLibrary::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclBlueprintLibrary_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Blueprint function library for accessing Tentacle subsystems.\n */" },
		{ "IncludePath", "TclBlueprintLibrary.h" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "Blueprint function library for accessing Tentacle subsystems." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclBlueprintLibrary constinit property declarations *********************
// ********** End Class UTclBlueprintLibrary constinit property declarations ***********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetTentacle"), .Pointer = &UTclBlueprintLibrary::execGetTentacle },
		{ .NameUTF8 = UTF8TEXT("GetTentacleBot"), .Pointer = &UTclBlueprintLibrary::execGetTentacleBot },
		{ .NameUTF8 = UTF8TEXT("GetTentacleConnections"), .Pointer = &UTclBlueprintLibrary::execGetTentacleConnections },
		{ .NameUTF8 = UTF8TEXT("GetTentacleCustomControls"), .Pointer = &UTclBlueprintLibrary::execGetTentacleCustomControls },
		{ .NameUTF8 = UTF8TEXT("GetTentacleCustomEvents"), .Pointer = &UTclBlueprintLibrary::execGetTentacleCustomEvents },
		{ .NameUTF8 = UTF8TEXT("GetTentacleKick"), .Pointer = &UTclBlueprintLibrary::execGetTentacleKick },
		{ .NameUTF8 = UTF8TEXT("GetTentacleObs"), .Pointer = &UTclBlueprintLibrary::execGetTentacleObs },
		{ .NameUTF8 = UTF8TEXT("GetTentacleStream"), .Pointer = &UTclBlueprintLibrary::execGetTentacleStream },
		{ .NameUTF8 = UTF8TEXT("GetTentacleTimers"), .Pointer = &UTclBlueprintLibrary::execGetTentacleTimers },
		{ .NameUTF8 = UTF8TEXT("GetTentacleTwitch"), .Pointer = &UTclBlueprintLibrary::execGetTentacleTwitch },
		{ .NameUTF8 = UTF8TEXT("GetTentacleTwitchExtras"), .Pointer = &UTclBlueprintLibrary::execGetTentacleTwitchExtras },
		{ .NameUTF8 = UTF8TEXT("GetTentacleViewerProperties"), .Pointer = &UTclBlueprintLibrary::execGetTentacleViewerProperties },
		{ .NameUTF8 = UTF8TEXT("GetTentacleViewers"), .Pointer = &UTclBlueprintLibrary::execGetTentacleViewers },
		{ .NameUTF8 = UTF8TEXT("GetTentacleYouTube"), .Pointer = &UTclBlueprintLibrary::execGetTentacleYouTube },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle, "GetTentacle" }, // 1472466575
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot, "GetTentacleBot" }, // 3345934386
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections, "GetTentacleConnections" }, // 954349652
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls, "GetTentacleCustomControls" }, // 1037223590
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents, "GetTentacleCustomEvents" }, // 2988953345
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick, "GetTentacleKick" }, // 521339672
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs, "GetTentacleObs" }, // 1224700348
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream, "GetTentacleStream" }, // 499330407
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers, "GetTentacleTimers" }, // 3173234507
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch, "GetTentacleTwitch" }, // 1444799991
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras, "GetTentacleTwitchExtras" }, // 774399457
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties, "GetTentacleViewerProperties" }, // 2247933248
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers, "GetTentacleViewers" }, // 3872986256
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube, "GetTentacleYouTube" }, // 3067141673
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclBlueprintLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclBlueprintLibrary_Statics
UObject* (*const Z_Construct_UClass_UTclBlueprintLibrary_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBlueprintLibrary_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclBlueprintLibrary_Statics::ClassParams = {
	&UTclBlueprintLibrary::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBlueprintLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclBlueprintLibrary_Statics::Class_MetaDataParams)
};
void UTclBlueprintLibrary::StaticRegisterNativesUTclBlueprintLibrary()
{
	UClass* Class = UTclBlueprintLibrary::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclBlueprintLibrary_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclBlueprintLibrary()
{
	if (!Z_Registration_Info_UClass_UTclBlueprintLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclBlueprintLibrary.OuterSingleton, Z_Construct_UClass_UTclBlueprintLibrary_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclBlueprintLibrary.OuterSingleton;
}
UTclBlueprintLibrary::UTclBlueprintLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclBlueprintLibrary);
UTclBlueprintLibrary::~UTclBlueprintLibrary() {}
// ********** End Class UTclBlueprintLibrary *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclBlueprintLibrary, UTclBlueprintLibrary::StaticClass, TEXT("UTclBlueprintLibrary"), &Z_Registration_Info_UClass_UTclBlueprintLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclBlueprintLibrary), 3102991465U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h__Script_Tentacle_1449737751{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
