// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../UI/TclSignInController.h"
#include "../UI/TclSignInState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclSignInController() {}
// Cross Module References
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
// End Cross Module References
	struct Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics
	{
		struct _Script_Tentacle_eventTclOnSignInStateChanged_Parms
		{
			FTclSignInState State;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_State;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::NewProp_State_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclOnSignInStateChanged_Parms, State), Z_Construct_UScriptStruct_FTclSignInState, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::NewProp_State_MetaData), Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::NewProp_State_MetaData) }; // 3811150590
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::NewProp_State,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_Tentacle, nullptr, "TclOnSignInStateChanged__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::_Script_Tentacle_eventTclOnSignInStateChanged_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::_Script_Tentacle_eventTclOnSignInStateChanged_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature_Statics::FuncParams);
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
	DEFINE_FUNCTION(UTclSignInController::execHandleConnectResult)
	{
		P_GET_OBJECT(UTclPlatformConnectionResult,Z_Param_Result);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleConnectResult(Z_Param_Result);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclSignInController::execHandleConnectPrompt)
	{
		P_GET_OBJECT(UTclPlatformConnectionPrompt,Z_Param_Prompt);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleConnectPrompt(Z_Param_Prompt);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclSignInController::execHandleConnectionChanged)
	{
		P_GET_OBJECT(UTclPlatformConnection,Z_Param_Connection);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleConnectionChanged(Z_Param_Connection);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclSignInController::execOpenPage)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OpenPage();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclSignInController::execDisconnect)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->Disconnect();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclSignInController::execCancel)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->Cancel();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclSignInController::execSignIn)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SignIn();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclSignInController::execPress)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->Press();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclSignInController::execGetState)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FTclSignInState*)Z_Param__Result=P_THIS->GetState();
		P_NATIVE_END;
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
	void UTclSignInController::StaticRegisterNativesUTclSignInController()
	{
		UClass* Class = UTclSignInController::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "Cancel", &UTclSignInController::execCancel },
			{ "CreateSignInController", &UTclSignInController::execCreateSignInController },
			{ "Disconnect", &UTclSignInController::execDisconnect },
			{ "GetState", &UTclSignInController::execGetState },
			{ "HandleConnectionChanged", &UTclSignInController::execHandleConnectionChanged },
			{ "HandleConnectPrompt", &UTclSignInController::execHandleConnectPrompt },
			{ "HandleConnectResult", &UTclSignInController::execHandleConnectResult },
			{ "OpenPage", &UTclSignInController::execOpenPage },
			{ "Press", &UTclSignInController::execPress },
			{ "SignIn", &UTclSignInController::execSignIn },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclSignInController_Cancel_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInController_Cancel_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** Abandons the sign-in in progress. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "Abandons the sign-in in progress." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_Cancel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "Cancel", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_Cancel_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_Cancel_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UTclSignInController_Cancel()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInController_Cancel_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics
	{
		struct TclSignInController_eventCreateSignInController_Parms
		{
			UObject* WorldContextObject;
			ETclStreamPlatform Platform;
			bool bOpenBrowser;
			UTclSignInController* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
		static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
		static void NewProp_bOpenBrowser_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bOpenBrowser;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInController_eventCreateSignInController_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInController_eventCreateSignInController_Parms, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(0, nullptr) }; // 1673518072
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
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/**\n\x09 * A sign-in controller for Platform, which opens the sign-in page in the\n\x09 * player's browser unless Open Browser is off. Its first state is worked out\n\x09 * before it returns, so read Get State once after binding On State Changed.\n\x09 */" },
		{ "CPP_Default_bOpenBrowser", "true" },
		{ "DisplayName", "Create Sign In Controller" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "A sign-in controller for Platform, which opens the sign-in page in the\nplayer's browser unless Open Browser is off. Its first state is worked out\nbefore it returns, so read Get State once after binding On State Changed." },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "CreateSignInController", nullptr, nullptr, Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::TclSignInController_eventCreateSignInController_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_CreateSignInController_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclSignInController_Disconnect_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInController_Disconnect_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** Signs the platform's account out. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "Signs the platform's account out." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_Disconnect_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "Disconnect", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_Disconnect_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_Disconnect_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UTclSignInController_Disconnect()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInController_Disconnect_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclSignInController_GetState_Statics
	{
		struct TclSignInController_eventGetState_Parms
		{
			FTclSignInState ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTclSignInController_GetState_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInController_eventGetState_Parms, ReturnValue), Z_Construct_UScriptStruct_FTclSignInState, METADATA_PARAMS(0, nullptr) }; // 3811150590
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclSignInController_GetState_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInController_GetState_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInController_GetState_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** What the button should show now. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "What the button should show now." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_GetState_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "GetState", nullptr, nullptr, Z_Construct_UFunction_UTclSignInController_GetState_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_GetState_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclSignInController_GetState_Statics::TclSignInController_eventGetState_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_GetState_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_GetState_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_GetState_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics
	{
		struct TclSignInController_eventHandleConnectionChanged_Parms
		{
			const UTclPlatformConnection* Connection;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Connection_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Connection;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::NewProp_Connection_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::NewProp_Connection = { "Connection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInController_eventHandleConnectionChanged_Parms, Connection), Z_Construct_UClass_UTclPlatformConnection_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::NewProp_Connection_MetaData), Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::NewProp_Connection_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::NewProp_Connection,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "HandleConnectionChanged", nullptr, nullptr, Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::TclSignInController_eventHandleConnectionChanged_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics
	{
		struct TclSignInController_eventHandleConnectPrompt_Parms
		{
			const UTclPlatformConnectionPrompt* Prompt;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Prompt_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Prompt;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::NewProp_Prompt_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::NewProp_Prompt = { "Prompt", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInController_eventHandleConnectPrompt_Parms, Prompt), Z_Construct_UClass_UTclPlatformConnectionPrompt_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::NewProp_Prompt_MetaData), Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::NewProp_Prompt_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::NewProp_Prompt,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "HandleConnectPrompt", nullptr, nullptr, Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::TclSignInController_eventHandleConnectPrompt_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics
	{
		struct TclSignInController_eventHandleConnectResult_Parms
		{
			const UTclPlatformConnectionResult* Result;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Result_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Result;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::NewProp_Result_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInController_eventHandleConnectResult_Parms, Result), Z_Construct_UClass_UTclPlatformConnectionResult_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::NewProp_Result_MetaData), Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::NewProp_Result_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::NewProp_Result,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "HandleConnectResult", nullptr, nullptr, Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::TclSignInController_eventHandleConnectResult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_HandleConnectResult_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclSignInController_OpenPage_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInController_OpenPage_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** Opens the sign-in page in progress again, or for the first time when Open Browser is off. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "Opens the sign-in page in progress again, or for the first time when Open Browser is off." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_OpenPage_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "OpenPage", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_OpenPage_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_OpenPage_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UTclSignInController_OpenPage()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInController_OpenPage_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclSignInController_Press_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInController_Press_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** Does what the label says: sign in, cancel, or disconnect. Does nothing while the state cannot be pressed. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "Does what the label says: sign in, cancel, or disconnect. Does nothing while the state cannot be pressed." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_Press_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "Press", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_Press_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_Press_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UTclSignInController_Press()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInController_Press_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclSignInController_SignIn_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInController_SignIn_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** Signs the player in, whatever the stage: for a second \"Sign in again\" button. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "Signs the player in, whatever the stage: for a second \"Sign in again\" button." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInController_SignIn_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclSignInController, nullptr, "SignIn", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInController_SignIn_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInController_SignIn_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UTclSignInController_SignIn()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInController_SignIn_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclSignInController);
	UClass* Z_Construct_UClass_UTclSignInController_NoRegister()
	{
		return UTclSignInController::StaticClass();
	}
	struct Z_Construct_UClass_UTclSignInController_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnStateChanged_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnStateChanged;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Connections_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_Connections;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Prompt_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_Prompt;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Result_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_Result;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclSignInController_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInController_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclSignInController_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclSignInController_Cancel, "Cancel" }, // 2979262333
		{ &Z_Construct_UFunction_UTclSignInController_CreateSignInController, "CreateSignInController" }, // 690639207
		{ &Z_Construct_UFunction_UTclSignInController_Disconnect, "Disconnect" }, // 3710390150
		{ &Z_Construct_UFunction_UTclSignInController_GetState, "GetState" }, // 2790985966
		{ &Z_Construct_UFunction_UTclSignInController_HandleConnectionChanged, "HandleConnectionChanged" }, // 2928363968
		{ &Z_Construct_UFunction_UTclSignInController_HandleConnectPrompt, "HandleConnectPrompt" }, // 1333888372
		{ &Z_Construct_UFunction_UTclSignInController_HandleConnectResult, "HandleConnectResult" }, // 826257189
		{ &Z_Construct_UFunction_UTclSignInController_OpenPage, "OpenPage" }, // 417859369
		{ &Z_Construct_UFunction_UTclSignInController_Press, "Press" }, // 3017107236
		{ &Z_Construct_UFunction_UTclSignInController_SignIn, "SignIn" }, // 3648077796
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInController_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclSignInController_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * The logic of a sign-in button for one platform, with no look of its own, for\n * a button of your own design: call Press from its On Clicked, and show the\n * label and status On State Changed hands you.\n *\n * Pressing does what the label says: Connect signs the player in and opens the\n * sign-in page, Cancel abandons a sign-in in progress, Disconnect signs the\n * account out, and Sign in again signs the player in again. It only opens the\n * page for a sign-in it started. Keep it in a variable for as long as the\n * button is on screen.\n */" },
		{ "IncludePath", "UI/TclSignInController.h" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "The logic of a sign-in button for one platform, with no look of its own, for\na button of your own design: call Press from its On Clicked, and show the\nlabel and status On State Changed hands you.\n\nPressing does what the label says: Connect signs the player in and opens the\nsign-in page, Cancel abandons a sign-in in progress, Disconnect signs the\naccount out, and Sign in again signs the player in again. It only opens the\npage for a sign-in it started. Keep it in a variable for as long as the\nbutton is on screen." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclSignInController_Statics::NewProp_OnStateChanged_MetaData[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** Fires whenever what the button should show changes, the countdown while signing in included. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "Fires whenever what the button should show changes, the countdown while signing in included." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclSignInController_Statics::NewProp_OnStateChanged = { "OnStateChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSignInController, OnStateChanged), Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInController_Statics::NewProp_OnStateChanged_MetaData), Z_Construct_UClass_UTclSignInController_Statics::NewProp_OnStateChanged_MetaData) }; // 3019774982
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclSignInController_Statics::NewProp_Connections_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UTclSignInController_Statics::NewProp_Connections = { "Connections", nullptr, (EPropertyFlags)0x0044000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSignInController, Connections), Z_Construct_UClass_UTentacle_Connections_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInController_Statics::NewProp_Connections_MetaData), Z_Construct_UClass_UTclSignInController_Statics::NewProp_Connections_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclSignInController_Statics::NewProp_Prompt_MetaData[] = {
		{ "Comment", "/** The sign-in in progress, or null. Held here so it outlives the message that carried it. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "The sign-in in progress, or null. Held here so it outlives the message that carried it." },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UTclSignInController_Statics::NewProp_Prompt = { "Prompt", nullptr, (EPropertyFlags)0x0044000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSignInController, Prompt), Z_Construct_UClass_UTclPlatformConnectionPrompt_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInController_Statics::NewProp_Prompt_MetaData), Z_Construct_UClass_UTclSignInController_Statics::NewProp_Prompt_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclSignInController_Statics::NewProp_Result_MetaData[] = {
		{ "Comment", "/** How the last sign-in ended, or null. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInController.h" },
		{ "ToolTip", "How the last sign-in ended, or null." },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UTclSignInController_Statics::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0044000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSignInController, Result), Z_Construct_UClass_UTclPlatformConnectionResult_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInController_Statics::NewProp_Result_MetaData), Z_Construct_UClass_UTclSignInController_Statics::NewProp_Result_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclSignInController_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInController_Statics::NewProp_OnStateChanged,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInController_Statics::NewProp_Connections,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInController_Statics::NewProp_Prompt,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInController_Statics::NewProp_Result,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclSignInController_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSignInController>::IsAbstract,
	};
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInController_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclSignInController()
	{
		if (!Z_Registration_Info_UClass_UTclSignInController.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSignInController.OuterSingleton, Z_Construct_UClass_UTclSignInController_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclSignInController.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclSignInController>()
	{
		return UTclSignInController::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclSignInController);
	UTclSignInController::~UTclSignInController() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclSignInController, UTclSignInController::StaticClass, TEXT("UTclSignInController"), &Z_Registration_Info_UClass_UTclSignInController, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSignInController), 2830535163U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_3769091219(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInController_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
