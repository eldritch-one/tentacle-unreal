// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBlueprintLibrary.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclBlueprintLibrary() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary(ETypeConstructPhase);
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclBlueprintLibrary(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclBlueprintLibrary(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_ATentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Bot(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Connections(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomControls(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomEvents(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Kick(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Obs(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Stream(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Timers(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Twitch(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_TwitchExtras(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_ViewerProperties(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Viewers(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_YouTube(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclBlueprintLibrary Function GetTentacle ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics
struct UHT_STATICS
{
	struct TclBlueprintLibrary_eventGetTentacle_Parms
	{
		const UObject* WorldContextObject;
		ATentacle* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacle_Parms, WorldContextObject), Z_Construct_UClass_UObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacle_Parms, ReturnValue), Z_Construct_UClass_ATentacle, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTentacle Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacle", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclBlueprintLibrary_eventGetTentacle_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclBlueprintLibrary_eventGetTentacle_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics
struct UHT_STATICS
{
	struct TclBlueprintLibrary_eventGetTentacleBot_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_Bot* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleBot_Parms, WorldContextObject), Z_Construct_UClass_UObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleBot_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Bot, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTentacleBot Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleBot", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclBlueprintLibrary_eventGetTentacleBot_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclBlueprintLibrary_eventGetTentacleBot_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics
struct UHT_STATICS
{
	struct TclBlueprintLibrary_eventGetTentacleConnections_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_Connections* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleConnections_Parms, WorldContextObject), Z_Construct_UClass_UObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleConnections_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Connections, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTentacleConnections Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleConnections", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclBlueprintLibrary_eventGetTentacleConnections_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclBlueprintLibrary_eventGetTentacleConnections_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics
struct UHT_STATICS
{
	struct TclBlueprintLibrary_eventGetTentacleCustomControls_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_CustomControls* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleCustomControls_Parms, WorldContextObject), Z_Construct_UClass_UObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleCustomControls_Parms, ReturnValue), Z_Construct_UClass_UTentacle_CustomControls, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTentacleCustomControls Property Definitions **************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleCustomControls", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclBlueprintLibrary_eventGetTentacleCustomControls_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclBlueprintLibrary_eventGetTentacleCustomControls_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics
struct UHT_STATICS
{
	struct TclBlueprintLibrary_eventGetTentacleCustomEvents_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_CustomEvents* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleCustomEvents_Parms, WorldContextObject), Z_Construct_UClass_UObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleCustomEvents_Parms, ReturnValue), Z_Construct_UClass_UTentacle_CustomEvents, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTentacleCustomEvents Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleCustomEvents", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclBlueprintLibrary_eventGetTentacleCustomEvents_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclBlueprintLibrary_eventGetTentacleCustomEvents_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics
struct UHT_STATICS
{
	struct TclBlueprintLibrary_eventGetTentacleKick_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_Kick* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleKick_Parms, WorldContextObject), Z_Construct_UClass_UObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleKick_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Kick, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTentacleKick Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleKick", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclBlueprintLibrary_eventGetTentacleKick_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclBlueprintLibrary_eventGetTentacleKick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics
struct UHT_STATICS
{
	struct TclBlueprintLibrary_eventGetTentacleObs_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_Obs* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleObs_Parms, WorldContextObject), Z_Construct_UClass_UObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleObs_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Obs, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTentacleObs Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleObs", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclBlueprintLibrary_eventGetTentacleObs_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclBlueprintLibrary_eventGetTentacleObs_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics
struct UHT_STATICS
{
	struct TclBlueprintLibrary_eventGetTentacleStream_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_Stream* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleStream_Parms, WorldContextObject), Z_Construct_UClass_UObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleStream_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Stream, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTentacleStream Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleStream", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclBlueprintLibrary_eventGetTentacleStream_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclBlueprintLibrary_eventGetTentacleStream_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics
struct UHT_STATICS
{
	struct TclBlueprintLibrary_eventGetTentacleTimers_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_Timers* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTimers_Parms, WorldContextObject), Z_Construct_UClass_UObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTimers_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Timers, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTentacleTimers Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleTimers", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclBlueprintLibrary_eventGetTentacleTimers_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclBlueprintLibrary_eventGetTentacleTimers_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics
struct UHT_STATICS
{
	struct TclBlueprintLibrary_eventGetTentacleTwitch_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_Twitch* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTwitch_Parms, WorldContextObject), Z_Construct_UClass_UObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTwitch_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Twitch, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTentacleTwitch Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleTwitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclBlueprintLibrary_eventGetTentacleTwitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclBlueprintLibrary_eventGetTentacleTwitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics
struct UHT_STATICS
{
	struct TclBlueprintLibrary_eventGetTentacleTwitchExtras_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_TwitchExtras* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTwitchExtras_Parms, WorldContextObject), Z_Construct_UClass_UObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTwitchExtras_Parms, ReturnValue), Z_Construct_UClass_UTentacle_TwitchExtras, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTentacleTwitchExtras Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleTwitchExtras", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclBlueprintLibrary_eventGetTentacleTwitchExtras_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclBlueprintLibrary_eventGetTentacleTwitchExtras_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics
struct UHT_STATICS
{
	struct TclBlueprintLibrary_eventGetTentacleViewerProperties_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_ViewerProperties* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleViewerProperties_Parms, WorldContextObject), Z_Construct_UClass_UObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleViewerProperties_Parms, ReturnValue), Z_Construct_UClass_UTentacle_ViewerProperties, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTentacleViewerProperties Property Definitions ************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleViewerProperties", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclBlueprintLibrary_eventGetTentacleViewerProperties_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclBlueprintLibrary_eventGetTentacleViewerProperties_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics
struct UHT_STATICS
{
	struct TclBlueprintLibrary_eventGetTentacleViewers_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_Viewers* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleViewers_Parms, WorldContextObject), Z_Construct_UClass_UObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleViewers_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Viewers, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTentacleViewers Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleViewers", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclBlueprintLibrary_eventGetTentacleViewers_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclBlueprintLibrary_eventGetTentacleViewers_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics
struct UHT_STATICS
{
	struct TclBlueprintLibrary_eventGetTentacleYouTube_Parms
	{
		const UObject* WorldContextObject;
		UTentacle_YouTube* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleYouTube_Parms, WorldContextObject), Z_Construct_UClass_UObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleYouTube_Parms, ReturnValue), Z_Construct_UClass_UTentacle_YouTube, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTentacleYouTube Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleYouTube", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclBlueprintLibrary_eventGetTentacleYouTube_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclBlueprintLibrary_eventGetTentacleYouTube_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclBlueprintLibrary_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle, "GetTentacle" }, // e3c426bc4344ba6b590da2d817dfd5789b75f4cd
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot, "GetTentacleBot" }, // 14f4319ff3a49c6fac98ab118707aa3ff61b2cfa
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections, "GetTentacleConnections" }, // 48a33017584c08aaf8c81b2e32d7fbd5baa25deb
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls, "GetTentacleCustomControls" }, // 7c3a2eb6434685d71ac478d864aeb6af58447c2b
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents, "GetTentacleCustomEvents" }, // 8c2f461a09c020e73ede90a32ae8e40017a82d34
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick, "GetTentacleKick" }, // 9d620b10c9961fb67caa579b54dae819102db0d9
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs, "GetTentacleObs" }, // e7fac147388bd1956b1fc98c6a035f06d0931ec6
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream, "GetTentacleStream" }, // bc58b5f319ac2732b136ecb284f3b012be7dcb9f
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers, "GetTentacleTimers" }, // eff753a724f77b94694ee9995c9b3df2cf6ce1a0
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch, "GetTentacleTwitch" }, // 73e3eda843834f027379c322265e46a8b6652817
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras, "GetTentacleTwitchExtras" }, // b62035e5ed7ff558d9401a9d37f7e8b43226c687
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties, "GetTentacleViewerProperties" }, // be3d557b2f133be30b5ed76e72cd06cc010282cc
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers, "GetTentacleViewers" }, // 4a0791f4c2f8c7edace9974695c625fd6df83a01
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube, "GetTentacleYouTube" }, // 45234f5c7d2e1e2a102f06a818264a2ee4ae0d9d
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclBlueprintLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UBlueprintFunctionLibrary,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclBlueprintLibrary,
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
static void UTclBlueprintLibrary_StaticRegisterNativesUTclBlueprintLibrary()
{
	UClass* Class = UTclBlueprintLibrary::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclBlueprintLibrary;
UClass* Z_Construct_UClass_UTclBlueprintLibrary(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclBlueprintLibrary;
		if (!Z_Registration_Info_UClass_UTclBlueprintLibrary.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclBlueprintLibrary"),
				Z_Registration_Info_UClass_UTclBlueprintLibrary.InnerSingleton,
				UTclBlueprintLibrary_StaticRegisterNativesUTclBlueprintLibrary,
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
		return Z_Registration_Info_UClass_UTclBlueprintLibrary.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclBlueprintLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclBlueprintLibrary.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclBlueprintLibrary.OuterSingleton;
}
#undef UHT_STATICS
UTclBlueprintLibrary::UTclBlueprintLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclBlueprintLibrary);
UTclBlueprintLibrary::~UTclBlueprintLibrary() {}
// ********** End Class UTclBlueprintLibrary *******************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclBlueprintLibrary, TEXT("UTclBlueprintLibrary"), &Z_Registration_Info_UClass_UTclBlueprintLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclBlueprintLibrary), 4049612039U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h__Script_Tentacle_65fd0e65ef37980ba18fc7e08fd53dca999cbfa5{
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
