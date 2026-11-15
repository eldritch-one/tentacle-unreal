// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "UI/TclSignInController.h"
#include "UI/TclSignInState.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclSignInController() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnection_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionPrompt_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionResult_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclSignInController();
TENTACLE_API UClass* Z_Construct_UClass_UTclSignInController_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Connections_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature();
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclSignInState();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FTclOnSignInStateChanged **********************************************
struct Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics
{
	struct _Script_Tentacle_eventTclOnSignInStateChanged_Parms
	{
		FTclSignInState State;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FTclOnSignInStateChanged constinit property declarations **************
	static const UECodeGen_Private::FStructPropertyParams NewProp_State;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FTclOnSignInStateChanged constinit property declarations ****************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FTclOnSignInStateChanged Property Definitions *************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclOnSignInStateChanged_Parms, State), Z_Construct_UScriptStruct_FTclSignInState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_State_MetaData), NewProp_State_MetaData) }; // 2041459613
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::NewProp_State,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FTclOnSignInStateChanged Property Definitions ***************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_Tentacle, nullptr, "TclOnSignInStateChanged__DelegateSignature", 	Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::_Script_Tentacle_eventTclOnSignInStateChanged_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::_Script_Tentacle_eventTclOnSignInStateChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FTclOnSignInStateChanged_DelegateWrapper(const FMulticastScriptDelegate& TclOnSignInStateChanged, FTclSignInState const& State)
{
	struct _Script_Tentacle_eventTclOnSignInStateChanged_Parms
	{
		FTclSignInState State;
	};
	_Script_Tentacle_eventTclOnSignInStateChanged_Parms Parms;
	Parms.State=State;
	TclOnSignInStateChanged.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FTclOnSignInStateChanged ************************************************

// ********** Begin Class UTclSignInController Function Cancel *************************************
struct Z_Construct_UFunction_UTclSignInController_Cancel_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** Abandons the sign-in in progress. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "Abandons the sign-in in progress." },
	};
#endif // WITH_METADATA

// ********** Begin Function Cancel constinit property declarations ********************************
// ********** End Function Cancel constinit property declarations **********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_Cancel_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "Cancel", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_Cancel_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_Cancel_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UTclSignInController_Cancel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInController_Cancel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclSignInController::execCancel)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Cancel();
	P_NATIVE_END;
}
// ********** End Class UTclSignInController Function Cancel ***************************************

// ********** Begin Class UTclSignInController Function CreateSignInController *********************
struct Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics
{
	struct TclSignInController_eventCreateSignInController_Parms
	{
		UObject* WorldContextObject;
		ETclStreamPlatform Platform;
		bool bOpenBrowser;
		UTclSignInController* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/**\n\x09 * A sign-in controller for Platform, which opens the sign-in page in the\n\x09 * player's browser unless Open Browser is off. Its first state is worked out\n\x09 * before it returns, so read Get State once after binding On State Changed.\n\x09 */" },
		{ "CPP_Default_bOpenBrowser", "true" },
		{ "DisplayName", "Create Sign In Controller" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "A sign-in controller for Platform, which opens the sign-in page in the\nplayer's browser unless Open Browser is off. Its first state is worked out\nbefore it returns, so read Get State once after binding On State Changed." },
		{ "WorldContext", "WorldContextObject" },
	};
#endif // WITH_METADATA

// ********** Begin Function CreateSignInController constinit property declarations ****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
	static void NewProp_bOpenBrowser_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOpenBrowser;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CreateSignInController constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CreateSignInController Property Definitions ***************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInController_eventCreateSignInController_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInController_eventCreateSignInController_Parms, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(0, nullptr) }; // 3283571348
void Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::NewProp_bOpenBrowser_SetBit(void* Obj)
{
	((TclSignInController_eventCreateSignInController_Parms*)Obj)->bOpenBrowser = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::NewProp_bOpenBrowser = { "bOpenBrowser", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclSignInController_eventCreateSignInController_Parms), &Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::NewProp_bOpenBrowser_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInController_eventCreateSignInController_Parms, ReturnValue), Z_Construct_UClass_UTclSignInController_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::NewProp_Platform_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::NewProp_bOpenBrowser,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::PropPointers) < 2048);
// ********** End Function CreateSignInController Property Definitions *****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "CreateSignInController", 	Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::TclSignInController_eventCreateSignInController_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::TclSignInController_eventCreateSignInController_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclSignInController_CreateSignInController()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclSignInController::execCreateSignInController)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_ENUM(ETclStreamPlatform,Z_Param_Platform);
	P_GET_UBOOL(Z_Param_bOpenBrowser);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclSignInController**)Z_Param__Result=UTclSignInController::CreateSignInController(Z_Param_WorldContextObject,ETclStreamPlatform(Z_Param_Platform),Z_Param_bOpenBrowser);
	P_NATIVE_END;
}
// ********** End Class UTclSignInController Function CreateSignInController ***********************

// ********** Begin Class UTclSignInController Function Disconnect *********************************
struct Z_Construct_UFunction_UTclSignInController_Disconnect_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** Signs the platform's account out. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "Signs the platform's account out." },
	};
#endif // WITH_METADATA

// ********** Begin Function Disconnect constinit property declarations ****************************
// ********** End Function Disconnect constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_Disconnect_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "Disconnect", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_Disconnect_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_Disconnect_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UTclSignInController_Disconnect()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInController_Disconnect_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclSignInController::execDisconnect)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Disconnect();
	P_NATIVE_END;
}
// ********** End Class UTclSignInController Function Disconnect ***********************************

// ********** Begin Class UTclSignInController Function GetState ***********************************
struct Z_Construct_UFunction_UTclSignInController_GetState_Statics
{
	struct TclSignInController_eventGetState_Parms
	{
		FTclSignInState ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** What the button should show now. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "What the button should show now." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetState constinit property declarations ******************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetState constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetState Property Definitions *****************************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTclSignInController_GetState_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInController_eventGetState_Parms, ReturnValue), Z_Construct_UScriptStruct_FTclSignInState, METADATA_PARAMS(0, nullptr) }; // 2041459613
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclSignInController_GetState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInController_GetState_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_GetState_Statics::PropPointers) < 2048);
// ********** End Function GetState Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_GetState_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "GetState", 	Z_Construct_UFunction_UTclSignInController_GetState_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_GetState_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclSignInController_GetState_Statics::TclSignInController_eventGetState_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_GetState_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_GetState_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclSignInController_GetState_Statics::TclSignInController_eventGetState_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclSignInController_GetState()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInController_GetState_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclSignInController::execGetState)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FTclSignInState*)Z_Param__Result=P_THIS->GetState();
	P_NATIVE_END;
}
// ********** End Class UTclSignInController Function GetState *************************************

// ********** Begin Class UTclSignInController Function HandleConnectionChanged ********************
struct Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics
{
	struct TclSignInController_eventHandleConnectionChanged_Parms
	{
		const UTclPlatformConnection* Connection;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Connection_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleConnectionChanged constinit property declarations ***************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Connection;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleConnectionChanged constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleConnectionChanged Property Definitions **************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::NewProp_Connection = { "Connection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInController_eventHandleConnectionChanged_Parms, Connection), Z_Construct_UClass_UTclPlatformConnection_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Connection_MetaData), NewProp_Connection_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::NewProp_Connection,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::PropPointers) < 2048);
// ********** End Function HandleConnectionChanged Property Definitions ****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "HandleConnectionChanged", 	Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::TclSignInController_eventHandleConnectionChanged_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::TclSignInController_eventHandleConnectionChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclSignInController::execHandleConnectionChanged)
{
	P_GET_OBJECT(UTclPlatformConnection,Z_Param_Connection);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleConnectionChanged(Z_Param_Connection);
	P_NATIVE_END;
}
// ********** End Class UTclSignInController Function HandleConnectionChanged **********************

// ********** Begin Class UTclSignInController Function HandleConnectPrompt ************************
struct Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics
{
	struct TclSignInController_eventHandleConnectPrompt_Parms
	{
		const UTclPlatformConnectionPrompt* Prompt;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Prompt_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleConnectPrompt constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Prompt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleConnectPrompt constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleConnectPrompt Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::NewProp_Prompt = { "Prompt", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInController_eventHandleConnectPrompt_Parms, Prompt), Z_Construct_UClass_UTclPlatformConnectionPrompt_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Prompt_MetaData), NewProp_Prompt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::NewProp_Prompt,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::PropPointers) < 2048);
// ********** End Function HandleConnectPrompt Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "HandleConnectPrompt", 	Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::TclSignInController_eventHandleConnectPrompt_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::TclSignInController_eventHandleConnectPrompt_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclSignInController::execHandleConnectPrompt)
{
	P_GET_OBJECT(UTclPlatformConnectionPrompt,Z_Param_Prompt);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleConnectPrompt(Z_Param_Prompt);
	P_NATIVE_END;
}
// ********** End Class UTclSignInController Function HandleConnectPrompt **************************

// ********** Begin Class UTclSignInController Function HandleConnectResult ************************
struct Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics
{
	struct TclSignInController_eventHandleConnectResult_Parms
	{
		const UTclPlatformConnectionResult* Result;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Result_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleConnectResult constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Result;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleConnectResult constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleConnectResult Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInController_eventHandleConnectResult_Parms, Result), Z_Construct_UClass_UTclPlatformConnectionResult_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Result_MetaData), NewProp_Result_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::NewProp_Result,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::PropPointers) < 2048);
// ********** End Function HandleConnectResult Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "HandleConnectResult", 	Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::TclSignInController_eventHandleConnectResult_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::TclSignInController_eventHandleConnectResult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclSignInController_HandleConnectResult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclSignInController::execHandleConnectResult)
{
	P_GET_OBJECT(UTclPlatformConnectionResult,Z_Param_Result);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleConnectResult(Z_Param_Result);
	P_NATIVE_END;
}
// ********** End Class UTclSignInController Function HandleConnectResult **************************

// ********** Begin Class UTclSignInController Function OpenPage ***********************************
struct Z_Construct_UFunction_UTclSignInController_OpenPage_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** Opens the sign-in page in progress again, or for the first time when Open Browser is off. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "Opens the sign-in page in progress again, or for the first time when Open Browser is off." },
	};
#endif // WITH_METADATA

// ********** Begin Function OpenPage constinit property declarations ******************************
// ********** End Function OpenPage constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_OpenPage_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "OpenPage", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_OpenPage_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_OpenPage_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UTclSignInController_OpenPage()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInController_OpenPage_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclSignInController::execOpenPage)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OpenPage();
	P_NATIVE_END;
}
// ********** End Class UTclSignInController Function OpenPage *************************************

// ********** Begin Class UTclSignInController Function Press **************************************
struct Z_Construct_UFunction_UTclSignInController_Press_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** Does what the label says: sign in, cancel, or disconnect. Does nothing while the state cannot be pressed. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "Does what the label says: sign in, cancel, or disconnect. Does nothing while the state cannot be pressed." },
	};
#endif // WITH_METADATA

// ********** Begin Function Press constinit property declarations *********************************
// ********** End Function Press constinit property declarations ***********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_Press_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "Press", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_Press_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_Press_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UTclSignInController_Press()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInController_Press_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclSignInController::execPress)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Press();
	P_NATIVE_END;
}
// ********** End Class UTclSignInController Function Press ****************************************

// ********** Begin Class UTclSignInController Function SignIn *************************************
struct Z_Construct_UFunction_UTclSignInController_SignIn_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** Signs the player in, whatever the stage: for a second \"Sign in again\" button. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "Signs the player in, whatever the stage: for a second \"Sign in again\" button." },
	};
#endif // WITH_METADATA

// ********** Begin Function SignIn constinit property declarations ********************************
// ********** End Function SignIn constinit property declarations **********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_SignIn_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "SignIn", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_SignIn_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_SignIn_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UTclSignInController_SignIn()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInController_SignIn_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclSignInController::execSignIn)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SignIn();
	P_NATIVE_END;
}
// ********** End Class UTclSignInController Function SignIn ***************************************

// ********** Begin Class UTclSignInController *****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclSignInController;
UClass* UTclSignInController::GetPrivateStaticClass()
{
	using TClass = UTclSignInController;
	if (!Z_Registration_Info_UClass_UTclSignInController.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclSignInController"),
			Z_Registration_Info_UClass_UTclSignInController.InnerSingleton,
			StaticRegisterNativesUTclSignInController,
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
	return Z_Registration_Info_UClass_UTclSignInController.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclSignInController_NoRegister()
{
	return UTclSignInController::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclSignInController_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * The logic of a sign-in button for one platform, with no look of its own, for\n * a button of your own design: call Press from its On Clicked, and show the\n * label and status On State Changed hands you.\n *\n * Pressing does what the label says: Connect signs the player in and opens the\n * sign-in page, Cancel abandons a sign-in in progress, Disconnect signs the\n * account out, and Sign in again signs the player in again. It only opens the\n * page for a sign-in it started. Keep it in a variable for as long as the\n * button is on screen.\n */" },
		{ "IncludePath", "UI/TclSignInController.h" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "The logic of a sign-in button for one platform, with no look of its own, for\na button of your own design: call Press from its On Clicked, and show the\nlabel and status On State Changed hands you.\n\nPressing does what the label says: Connect signs the player in and opens the\nsign-in page, Cancel abandons a sign-in in progress, Disconnect signs the\naccount out, and Sign in again signs the player in again. It only opens the\npage for a sign-in it started. Keep it in a variable for as long as the\nbutton is on screen." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnStateChanged_MetaData[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** Fires whenever what the button should show changes, the countdown while signing in included. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "Fires whenever what the button should show changes, the countdown while signing in included." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Connections_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Prompt_MetaData[] = {
		{ "Comment", "/** The sign-in in progress, or null. Held here so it outlives the message that carried it. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "The sign-in in progress, or null. Held here so it outlives the message that carried it." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Result_MetaData[] = {
		{ "Comment", "/** How the last sign-in ended, or null. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "How the last sign-in ended, or null." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclSignInController constinit property declarations *********************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnStateChanged;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Connections;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Prompt;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Result;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclSignInController constinit property declarations ***********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("Cancel"), .Pointer = &UTclSignInController::execCancel },
		{ .NameUTF8 = UTF8TEXT("CreateSignInController"), .Pointer = &UTclSignInController::execCreateSignInController },
		{ .NameUTF8 = UTF8TEXT("Disconnect"), .Pointer = &UTclSignInController::execDisconnect },
		{ .NameUTF8 = UTF8TEXT("GetState"), .Pointer = &UTclSignInController::execGetState },
		{ .NameUTF8 = UTF8TEXT("HandleConnectionChanged"), .Pointer = &UTclSignInController::execHandleConnectionChanged },
		{ .NameUTF8 = UTF8TEXT("HandleConnectPrompt"), .Pointer = &UTclSignInController::execHandleConnectPrompt },
		{ .NameUTF8 = UTF8TEXT("HandleConnectResult"), .Pointer = &UTclSignInController::execHandleConnectResult },
		{ .NameUTF8 = UTF8TEXT("OpenPage"), .Pointer = &UTclSignInController::execOpenPage },
		{ .NameUTF8 = UTF8TEXT("Press"), .Pointer = &UTclSignInController::execPress },
		{ .NameUTF8 = UTF8TEXT("SignIn"), .Pointer = &UTclSignInController::execSignIn },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclSignInController_Cancel, "Cancel" }, // 1999125893
		{ &Z_Construct_UFunction_UTclSignInController_CreateSignInController, "CreateSignInController" }, // 4057131091
		{ &Z_Construct_UFunction_UTclSignInController_Disconnect, "Disconnect" }, // 3588031244
		{ &Z_Construct_UFunction_UTclSignInController_GetState, "GetState" }, // 386283696
		{ &Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged, "HandleConnectionChanged" }, // 1657373383
		{ &Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt, "HandleConnectPrompt" }, // 3711081256
		{ &Z_Construct_UFunction_UTclSignInController_HandleConnectResult, "HandleConnectResult" }, // 3613459010
		{ &Z_Construct_UFunction_UTclSignInController_OpenPage, "OpenPage" }, // 1717344737
		{ &Z_Construct_UFunction_UTclSignInController_Press, "Press" }, // 3606170685
		{ &Z_Construct_UFunction_UTclSignInController_SignIn, "SignIn" }, // 58683062
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSignInController>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclSignInController_Statics

// ********** Begin Class UTclSignInController Property Definitions ********************************
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclSignInController_Statics::NewProp_OnStateChanged = { "OnStateChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSignInController, OnStateChanged), Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnStateChanged_MetaData), NewProp_OnStateChanged_MetaData) }; // 674571853
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclSignInController_Statics::NewProp_Connections = { "Connections", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSignInController, Connections), Z_Construct_UClass_UTentacle_Connections_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Connections_MetaData), NewProp_Connections_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclSignInController_Statics::NewProp_Prompt = { "Prompt", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSignInController, Prompt), Z_Construct_UClass_UTclPlatformConnectionPrompt_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Prompt_MetaData), NewProp_Prompt_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclSignInController_Statics::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSignInController, Result), Z_Construct_UClass_UTclPlatformConnectionResult_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Result_MetaData), NewProp_Result_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclSignInController_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInController_Statics::NewProp_OnStateChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInController_Statics::NewProp_Connections,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInController_Statics::NewProp_Prompt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInController_Statics::NewProp_Result,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInController_Statics::PropPointers) < 2048);
// ********** End Class UTclSignInController Property Definitions **********************************
UObject* (*const Z_Construct_UClass_UTclSignInController_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInController_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclSignInController_Statics::ClassParams = {
	&UTclSignInController::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclSignInController_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInController_Statics::PropPointers),
	0,
	0x009000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInController_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclSignInController_Statics::Class_MetaDataParams)
};
void UTclSignInController::StaticRegisterNativesUTclSignInController()
{
	UClass* Class = UTclSignInController::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclSignInController_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclSignInController()
{
	if (!Z_Registration_Info_UClass_UTclSignInController.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSignInController.OuterSingleton, Z_Construct_UClass_UTclSignInController_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclSignInController.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclSignInController);
UTclSignInController::~UTclSignInController() {}
// ********** End Class UTclSignInController *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclSignInController, UTclSignInController::StaticClass, TEXT("UTclSignInController"), &Z_Registration_Info_UClass_UTclSignInController, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSignInController), 124854190U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h__Script_Tentacle_3585534938{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
