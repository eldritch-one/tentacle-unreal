// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle_Connections.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacle_Connections() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnection_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionPrompt_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionResult_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformPermissionNeeded_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Connections();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Connections_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformPermission();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectionChanged__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectPrompt__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectResult__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Connections_OnPermissionNeeded__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FOnConnectionChanged **************************************************
struct Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectionChanged__DelegateSignature_Statics
{
	struct Tentacle_Connections_eventOnConnectionChanged_Parms
	{
		const UTclPlatformConnection* Connection;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Connections.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Connection_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnConnectionChanged constinit property declarations ******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Connection;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnConnectionChanged constinit property declarations ********************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnConnectionChanged Property Definitions *****************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectionChanged__DelegateSignature_Statics::NewProp_Connection = { "Connection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Connections_eventOnConnectionChanged_Parms, Connection), Z_Construct_UClass_UTclPlatformConnection_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Connection_MetaData), NewProp_Connection_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectionChanged__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectionChanged__DelegateSignature_Statics::NewProp_Connection,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectionChanged__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnConnectionChanged Property Definitions *******************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectionChanged__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Connections, nullptr, "OnConnectionChanged__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectionChanged__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectionChanged__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectionChanged__DelegateSignature_Statics::Tentacle_Connections_eventOnConnectionChanged_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectionChanged__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectionChanged__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectionChanged__DelegateSignature_Statics::Tentacle_Connections_eventOnConnectionChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectionChanged__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectionChanged__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_Connections::FOnConnectionChanged_DelegateWrapper(const FMulticastScriptDelegate& OnConnectionChanged, const UTclPlatformConnection* Connection)
{
	struct Tentacle_Connections_eventOnConnectionChanged_Parms
	{
		const UTclPlatformConnection* Connection;
	};
	Tentacle_Connections_eventOnConnectionChanged_Parms Parms;
	Parms.Connection=Connection;
	OnConnectionChanged.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnConnectionChanged ****************************************************

// ********** Begin Delegate FOnConnectPrompt ******************************************************
struct Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectPrompt__DelegateSignature_Statics
{
	struct Tentacle_Connections_eventOnConnectPrompt_Parms
	{
		const UTclPlatformConnectionPrompt* Prompt;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Connections.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Prompt_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnConnectPrompt constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Prompt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnConnectPrompt constinit property declarations ************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnConnectPrompt Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectPrompt__DelegateSignature_Statics::NewProp_Prompt = { "Prompt", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Connections_eventOnConnectPrompt_Parms, Prompt), Z_Construct_UClass_UTclPlatformConnectionPrompt_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Prompt_MetaData), NewProp_Prompt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectPrompt__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectPrompt__DelegateSignature_Statics::NewProp_Prompt,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectPrompt__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnConnectPrompt Property Definitions ***********************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectPrompt__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Connections, nullptr, "OnConnectPrompt__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectPrompt__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectPrompt__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectPrompt__DelegateSignature_Statics::Tentacle_Connections_eventOnConnectPrompt_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectPrompt__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectPrompt__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectPrompt__DelegateSignature_Statics::Tentacle_Connections_eventOnConnectPrompt_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectPrompt__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectPrompt__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_Connections::FOnConnectPrompt_DelegateWrapper(const FMulticastScriptDelegate& OnConnectPrompt, const UTclPlatformConnectionPrompt* Prompt)
{
	struct Tentacle_Connections_eventOnConnectPrompt_Parms
	{
		const UTclPlatformConnectionPrompt* Prompt;
	};
	Tentacle_Connections_eventOnConnectPrompt_Parms Parms;
	Parms.Prompt=Prompt;
	OnConnectPrompt.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnConnectPrompt ********************************************************

// ********** Begin Delegate FOnConnectResult ******************************************************
struct Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectResult__DelegateSignature_Statics
{
	struct Tentacle_Connections_eventOnConnectResult_Parms
	{
		const UTclPlatformConnectionResult* Result;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Connections.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Result_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnConnectResult constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Result;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnConnectResult constinit property declarations ************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnConnectResult Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectResult__DelegateSignature_Statics::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Connections_eventOnConnectResult_Parms, Result), Z_Construct_UClass_UTclPlatformConnectionResult_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Result_MetaData), NewProp_Result_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectResult__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectResult__DelegateSignature_Statics::NewProp_Result,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectResult__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnConnectResult Property Definitions ***********************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectResult__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Connections, nullptr, "OnConnectResult__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectResult__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectResult__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectResult__DelegateSignature_Statics::Tentacle_Connections_eventOnConnectResult_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectResult__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectResult__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectResult__DelegateSignature_Statics::Tentacle_Connections_eventOnConnectResult_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectResult__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectResult__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_Connections::FOnConnectResult_DelegateWrapper(const FMulticastScriptDelegate& OnConnectResult, const UTclPlatformConnectionResult* Result)
{
	struct Tentacle_Connections_eventOnConnectResult_Parms
	{
		const UTclPlatformConnectionResult* Result;
	};
	Tentacle_Connections_eventOnConnectResult_Parms Parms;
	Parms.Result=Result;
	OnConnectResult.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnConnectResult ********************************************************

// ********** Begin Delegate FOnPermissionNeeded ***************************************************
struct Z_Construct_UDelegateFunction_UTentacle_Connections_OnPermissionNeeded__DelegateSignature_Statics
{
	struct Tentacle_Connections_eventOnPermissionNeeded_Parms
	{
		const UTclPlatformPermissionNeeded* PermissionNeeded;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Connections.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PermissionNeeded_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnPermissionNeeded constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PermissionNeeded;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnPermissionNeeded constinit property declarations *********************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnPermissionNeeded Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Connections_OnPermissionNeeded__DelegateSignature_Statics::NewProp_PermissionNeeded = { "PermissionNeeded", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Connections_eventOnPermissionNeeded_Parms, PermissionNeeded), Z_Construct_UClass_UTclPlatformPermissionNeeded_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PermissionNeeded_MetaData), NewProp_PermissionNeeded_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_Connections_OnPermissionNeeded__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Connections_OnPermissionNeeded__DelegateSignature_Statics::NewProp_PermissionNeeded,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Connections_OnPermissionNeeded__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnPermissionNeeded Property Definitions ********************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_Connections_OnPermissionNeeded__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Connections, nullptr, "OnPermissionNeeded__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_Connections_OnPermissionNeeded__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Connections_OnPermissionNeeded__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_Connections_OnPermissionNeeded__DelegateSignature_Statics::Tentacle_Connections_eventOnPermissionNeeded_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Connections_OnPermissionNeeded__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Connections_OnPermissionNeeded__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_Connections_OnPermissionNeeded__DelegateSignature_Statics::Tentacle_Connections_eventOnPermissionNeeded_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_Connections_OnPermissionNeeded__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Connections_OnPermissionNeeded__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_Connections::FOnPermissionNeeded_DelegateWrapper(const FMulticastScriptDelegate& OnPermissionNeeded, const UTclPlatformPermissionNeeded* PermissionNeeded)
{
	struct Tentacle_Connections_eventOnPermissionNeeded_Parms
	{
		const UTclPlatformPermissionNeeded* PermissionNeeded;
	};
	Tentacle_Connections_eventOnPermissionNeeded_Parms Parms;
	Parms.PermissionNeeded=PermissionNeeded;
	OnPermissionNeeded.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnPermissionNeeded *****************************************************

// ********** Begin Class UTentacle_Connections Function CancelConnect *****************************
struct Z_Construct_UFunction_UTentacle_Connections_CancelConnect_Statics
{
	struct Tentacle_Connections_eventCancelConnect_Parms
	{
		ETclStreamPlatform Platform;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** Abandon the connection attempt in progress on Platform. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Connections.h" },
		{ "ToolTip", "Abandon the connection attempt in progress on Platform." },
	};
#endif // WITH_METADATA

// ********** Begin Function CancelConnect constinit property declarations *************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CancelConnect constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CancelConnect Property Definitions ************************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTentacle_Connections_CancelConnect_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTentacle_Connections_CancelConnect_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Connections_eventCancelConnect_Parms, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(0, nullptr) }; // 3283571348
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Connections_CancelConnect_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_CancelConnect_Statics::NewProp_Platform_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_CancelConnect_Statics::NewProp_Platform,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_CancelConnect_Statics::PropPointers) < 2048);
// ********** End Function CancelConnect Property Definitions **************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Connections_CancelConnect_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Connections, nullptr, "CancelConnect", 	Z_Construct_UFunction_UTentacle_Connections_CancelConnect_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_CancelConnect_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_Connections_CancelConnect_Statics::Tentacle_Connections_eventCancelConnect_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_CancelConnect_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Connections_CancelConnect_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Connections_CancelConnect_Statics::Tentacle_Connections_eventCancelConnect_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Connections_CancelConnect()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Connections_CancelConnect_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Connections::execCancelConnect)
{
	P_GET_ENUM(ETclStreamPlatform,Z_Param_Platform);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CancelConnect(ETclStreamPlatform(Z_Param_Platform));
	P_NATIVE_END;
}
// ********** End Class UTentacle_Connections Function CancelConnect *******************************

// ********** Begin Class UTentacle_Connections Function Connect ***********************************
struct Z_Construct_UFunction_UTentacle_Connections_Connect_Statics
{
	struct Tentacle_Connections_eventConnect_Parms
	{
		ETclStreamPlatform Platform;
		TArray<ETclPlatformPermission> Permissions;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "Permissions" },
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/**\n\x09 * Start connecting Platform, which signs the player in, replacing any\n\x09 * attempt already in progress. On Connect Prompt follows with what to show\n\x09 * them.\n\x09 *\n\x09 * Permissions is what to ask for besides what the game requires, such as the\n\x09 * features the player turned on in the game's own settings. Empty asks for\n\x09 * everything the player has not turned off; to ask for only what the game\n\x09 * requires, name Chat.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Connections.h" },
		{ "ToolTip", "Start connecting Platform, which signs the player in, replacing any\nattempt already in progress. On Connect Prompt follows with what to show\nthem.\n\nPermissions is what to ask for besides what the game requires, such as the\nfeatures the player turned on in the game's own settings. Empty asks for\neverything the player has not turned off; to ask for only what the game\nrequires, name Chat." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Permissions_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Connect constinit property declarations *******************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Permissions_Inner_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Permissions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Permissions;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Connect constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Connect Property Definitions ******************************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Connections_eventConnect_Parms, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(0, nullptr) }; // 3283571348
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::NewProp_Permissions_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::NewProp_Permissions_Inner = { "Permissions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 119569057
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::NewProp_Permissions = { "Permissions", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Connections_eventConnect_Parms, Permissions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Permissions_MetaData), NewProp_Permissions_MetaData) }; // 119569057
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::NewProp_Platform_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::NewProp_Permissions_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::NewProp_Permissions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::NewProp_Permissions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::PropPointers) < 2048);
// ********** End Function Connect Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Connections, nullptr, "Connect", 	Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::Tentacle_Connections_eventConnect_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::Tentacle_Connections_eventConnect_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Connections_Connect()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Connections_Connect_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Connections::execConnect)
{
	P_GET_ENUM(ETclStreamPlatform,Z_Param_Platform);
	P_GET_TARRAY_REF(ETclPlatformPermission,Z_Param_Out_Permissions);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Connect(ETclStreamPlatform(Z_Param_Platform),Z_Param_Out_Permissions);
	P_NATIVE_END;
}
// ********** End Class UTentacle_Connections Function Connect *************************************

// ********** Begin Class UTentacle_Connections Function DeclinePermissions ************************
struct Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics
{
	struct Tentacle_Connections_eventDeclinePermissions_Parms
	{
		ETclStreamPlatform Platform;
		TArray<ETclPlatformPermission> Permissions;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/**\n\x09 * Turn Permissions off for the account signed in to Platform without signing\n\x09 * in again, such as ones the player said no to after an update of the game\n\x09 * asked for more. The next sign-in leaves them out.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Connections.h" },
		{ "ToolTip", "Turn Permissions off for the account signed in to Platform without signing\nin again, such as ones the player said no to after an update of the game\nasked for more. The next sign-in leaves them out." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Permissions_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function DeclinePermissions constinit property declarations ********************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Permissions_Inner_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Permissions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Permissions;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function DeclinePermissions constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function DeclinePermissions Property Definitions *******************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Connections_eventDeclinePermissions_Parms, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(0, nullptr) }; // 3283571348
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::NewProp_Permissions_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::NewProp_Permissions_Inner = { "Permissions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 119569057
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::NewProp_Permissions = { "Permissions", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Connections_eventDeclinePermissions_Parms, Permissions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Permissions_MetaData), NewProp_Permissions_MetaData) }; // 119569057
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::NewProp_Platform_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::NewProp_Permissions_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::NewProp_Permissions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::NewProp_Permissions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::PropPointers) < 2048);
// ********** End Function DeclinePermissions Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Connections, nullptr, "DeclinePermissions", 	Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::Tentacle_Connections_eventDeclinePermissions_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::Tentacle_Connections_eventDeclinePermissions_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Connections::execDeclinePermissions)
{
	P_GET_ENUM(ETclStreamPlatform,Z_Param_Platform);
	P_GET_TARRAY_REF(ETclPlatformPermission,Z_Param_Out_Permissions);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DeclinePermissions(ETclStreamPlatform(Z_Param_Platform),Z_Param_Out_Permissions);
	P_NATIVE_END;
}
// ********** End Class UTentacle_Connections Function DeclinePermissions **************************

// ********** Begin Class UTentacle_Connections Function Disconnect ********************************
struct Z_Construct_UFunction_UTentacle_Connections_Disconnect_Statics
{
	struct Tentacle_Connections_eventDisconnect_Parms
	{
		ETclStreamPlatform Platform;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/**\n\x09 * Disconnect Platform, signing its account out and forgetting it. On\n\x09 * Connection Changed follows, with the platform's Status Disconnected and no\n\x09 * Account. Called before Tentacle has connected, it waits for the session to\n\x09 * open, unless Connect asks for the platform first. Once the game is shutting\n\x09 * down Tentacle has stopped, so call it before the game quits.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Connections.h" },
		{ "ToolTip", "Disconnect Platform, signing its account out and forgetting it. On\nConnection Changed follows, with the platform's Status Disconnected and no\nAccount. Called before Tentacle has connected, it waits for the session to\nopen, unless Connect asks for the platform first. Once the game is shutting\ndown Tentacle has stopped, so call it before the game quits." },
	};
#endif // WITH_METADATA

// ********** Begin Function Disconnect constinit property declarations ****************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Disconnect constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Disconnect Property Definitions ***************************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTentacle_Connections_Disconnect_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTentacle_Connections_Disconnect_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Connections_eventDisconnect_Parms, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(0, nullptr) }; // 3283571348
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Connections_Disconnect_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_Disconnect_Statics::NewProp_Platform_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_Disconnect_Statics::NewProp_Platform,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_Disconnect_Statics::PropPointers) < 2048);
// ********** End Function Disconnect Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Connections_Disconnect_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Connections, nullptr, "Disconnect", 	Z_Construct_UFunction_UTentacle_Connections_Disconnect_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_Disconnect_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_Connections_Disconnect_Statics::Tentacle_Connections_eventDisconnect_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_Disconnect_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Connections_Disconnect_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Connections_Disconnect_Statics::Tentacle_Connections_eventDisconnect_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Connections_Disconnect()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Connections_Disconnect_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Connections::execDisconnect)
{
	P_GET_ENUM(ETclStreamPlatform,Z_Param_Platform);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Disconnect(ETclStreamPlatform(Z_Param_Platform));
	P_NATIVE_END;
}
// ********** End Class UTentacle_Connections Function Disconnect **********************************

// ********** Begin Class UTentacle_Connections Function GetConnection *****************************
struct Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics
{
	struct Tentacle_Connections_eventGetConnection_Parms
	{
		ETclStreamPlatform Platform;
		bool Found;
		UTclPlatformConnection* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** A platform's connection as Tentacle last reported it, or null before it has reported one. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Connections.h" },
		{ "ToolTip", "A platform's connection as Tentacle last reported it, or null before it has reported one." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetConnection constinit property declarations *************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
	static void NewProp_Found_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetConnection constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetConnection Property Definitions ************************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Connections_eventGetConnection_Parms, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(0, nullptr) }; // 3283571348
void Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::NewProp_Found_SetBit(void* Obj)
{
	((Tentacle_Connections_eventGetConnection_Parms*)Obj)->Found = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::NewProp_Found = { "Found", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Connections_eventGetConnection_Parms), &Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::NewProp_Found_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Connections_eventGetConnection_Parms, ReturnValue), Z_Construct_UClass_UTclPlatformConnection_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::NewProp_Platform_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::NewProp_Found,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::PropPointers) < 2048);
// ********** End Function GetConnection Property Definitions **************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Connections, nullptr, "GetConnection", 	Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::Tentacle_Connections_eventGetConnection_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::Tentacle_Connections_eventGetConnection_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Connections_GetConnection()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Connections_GetConnection_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Connections::execGetConnection)
{
	P_GET_ENUM(ETclStreamPlatform,Z_Param_Platform);
	P_GET_UBOOL_REF(Z_Param_Out_Found);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclPlatformConnection**)Z_Param__Result=P_THIS->GetConnection(ETclStreamPlatform(Z_Param_Platform),Z_Param_Out_Found);
	P_NATIVE_END;
}
// ********** End Class UTentacle_Connections Function GetConnection *******************************

// ********** Begin Class UTentacle_Connections Function HasPermission *****************************
struct Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics
{
	struct Tentacle_Connections_eventHasPermission_Parms
	{
		ETclStreamPlatform Platform;
		ETclPlatformPermission Permission;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/**\n\x09 * Whether the account signed in to Platform lets Tentacle do what Permission\n\x09 * covers, as Tentacle last reported. False with no account.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Connections.h" },
		{ "ToolTip", "Whether the account signed in to Platform lets Tentacle do what Permission\ncovers, as Tentacle last reported. False with no account." },
	};
#endif // WITH_METADATA

// ********** Begin Function HasPermission constinit property declarations *************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Permission_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Permission;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HasPermission constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HasPermission Property Definitions ************************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Connections_eventHasPermission_Parms, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(0, nullptr) }; // 3283571348
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::NewProp_Permission_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::NewProp_Permission = { "Permission", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Connections_eventHasPermission_Parms, Permission), Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 119569057
void Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((Tentacle_Connections_eventHasPermission_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Connections_eventHasPermission_Parms), &Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::NewProp_Platform_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::NewProp_Permission_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::NewProp_Permission,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::PropPointers) < 2048);
// ********** End Function HasPermission Property Definitions **************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Connections, nullptr, "HasPermission", 	Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::Tentacle_Connections_eventHasPermission_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::Tentacle_Connections_eventHasPermission_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Connections_HasPermission()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Connections_HasPermission_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Connections::execHasPermission)
{
	P_GET_ENUM(ETclStreamPlatform,Z_Param_Platform);
	P_GET_ENUM(ETclPlatformPermission,Z_Param_Permission);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->HasPermission(ETclStreamPlatform(Z_Param_Platform),ETclPlatformPermission(Z_Param_Permission));
	P_NATIVE_END;
}
// ********** End Class UTentacle_Connections Function HasPermission *******************************

// ********** Begin Class UTentacle_Connections ****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacle_Connections;
UClass* UTentacle_Connections::GetPrivateStaticClass()
{
	using TClass = UTentacle_Connections;
	if (!Z_Registration_Info_UClass_UTentacle_Connections.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("Tentacle_Connections"),
			Z_Registration_Info_UClass_UTentacle_Connections.InnerSingleton,
			StaticRegisterNativesUTentacle_Connections,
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
	return Z_Registration_Info_UClass_UTentacle_Connections.InnerSingleton;
}
UClass* Z_Construct_UClass_UTentacle_Connections_NoRegister()
{
	return UTentacle_Connections::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTentacle_Connections_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Connecting the streaming platforms from the game, which signs the player in,\n * and each platform's connection as Tentacle reports it.\n *\n * This is for Tentacle embedded in the game (the Tentacle actor's Editor Mode\n * or Build Mode set to Embedded), where the game signs the player in itself.\n * The Tentacle app has its own sign-in, so with the app none of these are\n * answered.\n *\n * The Sign In node does all of signing in at once. For finer control, Connect\n * starts it: On Connect Prompt says what to show (open the page in a browser,\n * and show the code in case it asks), and On Connect Result how it ended. The\n * account stays signed in across runs until Disconnect.\n *\n * Has Permission says whether the account lets Tentacle do something, with\n * the app as with Tentacle embedded, and On Permission Needed fires when\n * Tentacle refused a request because it doesn't.\n */" },
		{ "IncludePath", "Base/Tentacle_Connections.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Connections.h" },
		{ "ToolTip", "Connecting the streaming platforms from the game, which signs the player in,\nand each platform's connection as Tentacle reports it.\n\nThis is for Tentacle embedded in the game (the Tentacle actor's Editor Mode\nor Build Mode set to Embedded), where the game signs the player in itself.\nThe Tentacle app has its own sign-in, so with the app none of these are\nanswered.\n\nThe Sign In node does all of signing in at once. For finer control, Connect\nstarts it: On Connect Prompt says what to show (open the page in a browser,\nand show the code in case it asks), and On Connect Result how it ended. The\naccount stays signed in across runs until Disconnect.\n\nHas Permission says whether the account lets Tentacle do something, with\nthe app as with Tentacle embedded, and On Permission Needed fires when\nTentacle refused a request because it doesn't." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnConnectionChanged_MetaData[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/**\n\x09 * Fires when a platform's connection changes, and once for each platform as\n\x09 * a session opens. Get Connection already returns the new connection when\n\x09 * it fires.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Connections.h" },
		{ "ToolTip", "Fires when a platform's connection changes, and once for each platform as\na session opens. Get Connection already returns the new connection when\nit fires." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnConnectPrompt_MetaData[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/**\n\x09 * Fires when connecting needs the player: open the prompt's Url in a\n\x09 * browser, and show its User Code (when there is one) in case the page asks\n\x09 * for it.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Connections.h" },
		{ "ToolTip", "Fires when connecting needs the player: open the prompt's Url in a\nbrowser, and show its User Code (when there is one) in case the page asks\nfor it." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnConnectResult_MetaData[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** Fires when connecting ends: connected, denied, expired, cancelled, or failed. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Connections.h" },
		{ "ToolTip", "Fires when connecting ends: connected, denied, expired, cancelled, or failed." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnPermissionNeeded_MetaData[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/**\n\x09 * Fires when Tentacle refused a request, or a chat message, because the\n\x09 * account has not allowed a permission it needs. Offer the player to sign in\n\x09 * again with one of its Permissions turned on. Each one is also logged as an\n\x09 * error.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Connections.h" },
		{ "ToolTip", "Fires when Tentacle refused a request, or a chat message, because the\naccount has not allowed a permission it needs. Offer the player to sign in\nagain with one of its Permissions turned on. Each one is also logged as an\nerror." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Connections_MetaData[] = {
		{ "Comment", "/** Each platform's connection as last reported. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Connections.h" },
		{ "ToolTip", "Each platform's connection as last reported." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTentacle_Connections constinit property declarations ********************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnConnectionChanged;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnConnectPrompt;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnConnectResult;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnPermissionNeeded;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Connections_ValueProp;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Connections_Key_KeyProp_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Connections_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Connections;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTentacle_Connections constinit property declarations **********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CancelConnect"), .Pointer = &UTentacle_Connections::execCancelConnect },
		{ .NameUTF8 = UTF8TEXT("Connect"), .Pointer = &UTentacle_Connections::execConnect },
		{ .NameUTF8 = UTF8TEXT("DeclinePermissions"), .Pointer = &UTentacle_Connections::execDeclinePermissions },
		{ .NameUTF8 = UTF8TEXT("Disconnect"), .Pointer = &UTentacle_Connections::execDisconnect },
		{ .NameUTF8 = UTF8TEXT("GetConnection"), .Pointer = &UTentacle_Connections::execGetConnection },
		{ .NameUTF8 = UTF8TEXT("HasPermission"), .Pointer = &UTentacle_Connections::execHasPermission },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_Connections_CancelConnect, "CancelConnect" }, // 1904984225
		{ &Z_Construct_UFunction_UTentacle_Connections_Connect, "Connect" }, // 1850774979
		{ &Z_Construct_UFunction_UTentacle_Connections_DeclinePermissions, "DeclinePermissions" }, // 1472200977
		{ &Z_Construct_UFunction_UTentacle_Connections_Disconnect, "Disconnect" }, // 2912639094
		{ &Z_Construct_UFunction_UTentacle_Connections_GetConnection, "GetConnection" }, // 3713030546
		{ &Z_Construct_UFunction_UTentacle_Connections_HasPermission, "HasPermission" }, // 441103297
		{ &Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectionChanged__DelegateSignature, "OnConnectionChanged__DelegateSignature" }, // 2199270183
		{ &Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectPrompt__DelegateSignature, "OnConnectPrompt__DelegateSignature" }, // 2843835484
		{ &Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectResult__DelegateSignature, "OnConnectResult__DelegateSignature" }, // 328936731
		{ &Z_Construct_UDelegateFunction_UTentacle_Connections_OnPermissionNeeded__DelegateSignature, "OnPermissionNeeded__DelegateSignature" }, // 3598110821
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_Connections>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTentacle_Connections_Statics

// ********** Begin Class UTentacle_Connections Property Definitions *******************************
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Connections_Statics::NewProp_OnConnectionChanged = { "OnConnectionChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Connections, OnConnectionChanged), Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectionChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnConnectionChanged_MetaData), NewProp_OnConnectionChanged_MetaData) }; // 2199270183
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Connections_Statics::NewProp_OnConnectPrompt = { "OnConnectPrompt", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Connections, OnConnectPrompt), Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectPrompt__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnConnectPrompt_MetaData), NewProp_OnConnectPrompt_MetaData) }; // 2843835484
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Connections_Statics::NewProp_OnConnectResult = { "OnConnectResult", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Connections, OnConnectResult), Z_Construct_UDelegateFunction_UTentacle_Connections_OnConnectResult__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnConnectResult_MetaData), NewProp_OnConnectResult_MetaData) }; // 328936731
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Connections_Statics::NewProp_OnPermissionNeeded = { "OnPermissionNeeded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Connections, OnPermissionNeeded), Z_Construct_UDelegateFunction_UTentacle_Connections_OnPermissionNeeded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnPermissionNeeded_MetaData), NewProp_OnPermissionNeeded_MetaData) }; // 3598110821
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTentacle_Connections_Statics::NewProp_Connections_ValueProp = { "Connections", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UClass_UTclPlatformConnection_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTentacle_Connections_Statics::NewProp_Connections_Key_KeyProp_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTentacle_Connections_Statics::NewProp_Connections_Key_KeyProp = { "Connections_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(0, nullptr) }; // 3283571348
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UTentacle_Connections_Statics::NewProp_Connections = { "Connections", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Connections, Connections), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Connections_MetaData), NewProp_Connections_MetaData) }; // 3283571348
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTentacle_Connections_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Connections_Statics::NewProp_OnConnectionChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Connections_Statics::NewProp_OnConnectPrompt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Connections_Statics::NewProp_OnConnectResult,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Connections_Statics::NewProp_OnPermissionNeeded,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Connections_Statics::NewProp_Connections_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Connections_Statics::NewProp_Connections_Key_KeyProp_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Connections_Statics::NewProp_Connections_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Connections_Statics::NewProp_Connections,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Connections_Statics::PropPointers) < 2048);
// ********** End Class UTentacle_Connections Property Definitions *********************************
UObject* (*const Z_Construct_UClass_UTentacle_Connections_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Connections_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTentacle_Connections_Statics::ClassParams = {
	&UTentacle_Connections::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTentacle_Connections_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Connections_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Connections_Statics::Class_MetaDataParams), Z_Construct_UClass_UTentacle_Connections_Statics::Class_MetaDataParams)
};
void UTentacle_Connections::StaticRegisterNativesUTentacle_Connections()
{
	UClass* Class = UTentacle_Connections::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTentacle_Connections_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTentacle_Connections()
{
	if (!Z_Registration_Info_UClass_UTentacle_Connections.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_Connections.OuterSingleton, Z_Construct_UClass_UTentacle_Connections_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacle_Connections.OuterSingleton;
}
UTentacle_Connections::UTentacle_Connections(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacle_Connections);
UTentacle_Connections::~UTentacle_Connections() {}
// ********** End Class UTentacle_Connections ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_Connections, UTentacle_Connections::StaticClass, TEXT("UTentacle_Connections"), &Z_Registration_Info_UClass_UTentacle_Connections, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_Connections), 1733185508U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h__Script_Tentacle_2175889918{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Connections_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
