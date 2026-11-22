// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Base/TclSignInAction.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclSignInAction() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UBlueprintAsyncActionBase();
	TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionPrompt_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionResult_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclSignInAction();
	TENTACLE_API UClass* Z_Construct_UClass_UTclSignInAction_NoRegister();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformPermission();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	struct Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics
	{
		struct _Script_Tentacle_eventTclSignInEvent_Parms
		{
			FString Url;
			FString UserCode;
			FString Message;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Url_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Url;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserCode_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UserCode;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::NewProp_Url_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::NewProp_Url = { "Url", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclSignInEvent_Parms, Url), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::NewProp_Url_MetaData), Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::NewProp_Url_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::NewProp_UserCode_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::NewProp_UserCode = { "UserCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclSignInEvent_Parms, UserCode), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::NewProp_UserCode_MetaData), Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::NewProp_UserCode_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclSignInEvent_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::NewProp_Message_MetaData), Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::NewProp_Message_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::NewProp_Url,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::NewProp_UserCode,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::NewProp_Message,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "Comment", "/**\n * Called as a Sign In node moves on. Url is the sign-in page and User Code the\n * code Twitch's or Google's page asks for, on On Prompt. Message says why\n * signing in did not connect, on On Failed.\n */" },
		{ "ModuleRelativePath", "Public/Base/TclSignInAction.h" },
		{ "ToolTip", "Called as a Sign In node moves on. Url is the sign-in page and User Code the\ncode Twitch's or Google's page asks for, on On Prompt. Message says why\nsigning in did not connect, on On Failed." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_Tentacle, nullptr, "TclSignInEvent__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::_Script_Tentacle_eventTclSignInEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::_Script_Tentacle_eventTclSignInEvent_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FTclSignInEvent_DelegateWrapper(const FMulticastScriptDelegate& TclSignInEvent, const FString& Url, const FString& UserCode, const FString& Message)
{
	struct _Script_Tentacle_eventTclSignInEvent_Parms
	{
		FString Url;
		FString UserCode;
		FString Message;
	};
	_Script_Tentacle_eventTclSignInEvent_Parms Parms;
	Parms.Url=Url;
	Parms.UserCode=UserCode;
	Parms.Message=Message;
	TclSignInEvent.ProcessMulticastDelegate<UObject>(&Parms);
}
	DEFINE_FUNCTION(UTclSignInAction::execHandleResult)
	{
		P_GET_OBJECT(UTclPlatformConnectionResult,Z_Param_Result);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleResult(Z_Param_Result);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclSignInAction::execHandlePrompt)
	{
		P_GET_OBJECT(UTclPlatformConnectionPrompt,Z_Param_Prompt);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandlePrompt(Z_Param_Prompt);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclSignInAction::execSignIn)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_GET_ENUM(ETclStreamPlatform,Z_Param_Platform);
		P_GET_TARRAY_REF(ETclPlatformPermission,Z_Param_Out_Permissions);
		P_GET_UBOOL(Z_Param_bOpenBrowser);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTclSignInAction**)Z_Param__Result=UTclSignInAction::SignIn(Z_Param_WorldContextObject,ETclStreamPlatform(Z_Param_Platform),Z_Param_Out_Permissions,Z_Param_bOpenBrowser);
		P_NATIVE_END;
	}
	void UTclSignInAction::StaticRegisterNativesUTclSignInAction()
	{
		UClass* Class = UTclSignInAction::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "HandlePrompt", &UTclSignInAction::execHandlePrompt },
			{ "HandleResult", &UTclSignInAction::execHandleResult },
			{ "SignIn", &UTclSignInAction::execSignIn },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclSignInAction_HandlePrompt_Statics
	{
		struct TclSignInAction_eventHandlePrompt_Parms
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInAction_HandlePrompt_Statics::NewProp_Prompt_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclSignInAction_HandlePrompt_Statics::NewProp_Prompt = { "Prompt", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInAction_eventHandlePrompt_Parms, Prompt), Z_Construct_UClass_UTclPlatformConnectionPrompt_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInAction_HandlePrompt_Statics::NewProp_Prompt_MetaData), Z_Construct_UFunction_UTclSignInAction_HandlePrompt_Statics::NewProp_Prompt_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclSignInAction_HandlePrompt_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInAction_HandlePrompt_Statics::NewProp_Prompt,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInAction_HandlePrompt_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclSignInAction.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInAction_HandlePrompt_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclSignInAction, nullptr, "HandlePrompt", nullptr, nullptr, Z_Construct_UFunction_UTclSignInAction_HandlePrompt_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInAction_HandlePrompt_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclSignInAction_HandlePrompt_Statics::TclSignInAction_eventHandlePrompt_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInAction_HandlePrompt_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInAction_HandlePrompt_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInAction_HandlePrompt_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclSignInAction_HandlePrompt_Statics::TclSignInAction_eventHandlePrompt_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclSignInAction_HandlePrompt()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInAction_HandlePrompt_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclSignInAction_HandleResult_Statics
	{
		struct TclSignInAction_eventHandleResult_Parms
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInAction_HandleResult_Statics::NewProp_Result_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclSignInAction_HandleResult_Statics::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInAction_eventHandleResult_Parms, Result), Z_Construct_UClass_UTclPlatformConnectionResult_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInAction_HandleResult_Statics::NewProp_Result_MetaData), Z_Construct_UFunction_UTclSignInAction_HandleResult_Statics::NewProp_Result_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclSignInAction_HandleResult_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInAction_HandleResult_Statics::NewProp_Result,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInAction_HandleResult_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclSignInAction.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInAction_HandleResult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclSignInAction, nullptr, "HandleResult", nullptr, nullptr, Z_Construct_UFunction_UTclSignInAction_HandleResult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInAction_HandleResult_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclSignInAction_HandleResult_Statics::TclSignInAction_eventHandleResult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInAction_HandleResult_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInAction_HandleResult_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInAction_HandleResult_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclSignInAction_HandleResult_Statics::TclSignInAction_eventHandleResult_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclSignInAction_HandleResult()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInAction_HandleResult_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclSignInAction_SignIn_Statics
	{
		struct TclSignInAction_eventSignIn_Parms
		{
			UObject* WorldContextObject;
			ETclStreamPlatform Platform;
			TArray<ETclPlatformPermission> Permissions;
			bool bOpenBrowser;
			UTclSignInAction* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
		static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
		static const UECodeGen_Private::FBytePropertyParams NewProp_Permissions_Inner_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Permissions_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Permissions_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Permissions;
		static void NewProp_bOpenBrowser_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bOpenBrowser;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInAction_eventSignIn_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInAction_eventSignIn_Parms, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(0, nullptr) }; // 2758311426
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_Permissions_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_Permissions_Inner = { "Permissions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 1037165930
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_Permissions_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_Permissions = { "Permissions", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInAction_eventSignIn_Parms, Permissions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_Permissions_MetaData), Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_Permissions_MetaData) }; // 1037165930
	void Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_bOpenBrowser_SetBit(void* Obj)
	{
		((TclSignInAction_eventSignIn_Parms*)Obj)->bOpenBrowser = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_bOpenBrowser = { "bOpenBrowser", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclSignInAction_eventSignIn_Parms), &Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_bOpenBrowser_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInAction_eventSignIn_Parms, ReturnValue), Z_Construct_UClass_UTclSignInAction_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_Platform_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_Platform,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_Permissions_Inner_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_Permissions_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_Permissions,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_bOpenBrowser,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "Permissions" },
		{ "BlueprintInternalUseOnly", "true" },
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/**\n\x09 * Sign the player in to Platform: Tentacle connects it, and the sign-in page\n\x09 * opens in the player's browser unless Open Browser is off. Permissions is\n\x09 * what to ask for besides what the game requires, as the Tentacle\n\x09 * Connections component's Connect takes it; empty asks for everything the\n\x09 * player has not turned off.\n\x09 */" },
		{ "CPP_Default_bOpenBrowser", "true" },
		{ "DisplayName", "Sign In" },
		{ "ModuleRelativePath", "Public/Base/TclSignInAction.h" },
		{ "ToolTip", "Sign the player in to Platform: Tentacle connects it, and the sign-in page\nopens in the player's browser unless Open Browser is off. Permissions is\nwhat to ask for besides what the game requires, as the Tentacle\nConnections component's Connect takes it; empty asks for everything the\nplayer has not turned off." },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclSignInAction, nullptr, "SignIn", nullptr, nullptr, Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::TclSignInAction_eventSignIn_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::TclSignInAction_eventSignIn_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclSignInAction_SignIn()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInAction_SignIn_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclSignInAction);
	UClass* Z_Construct_UClass_UTclSignInAction_NoRegister()
	{
		return UTclSignInAction::StaticClass();
	}
	struct Z_Construct_UClass_UTclSignInAction_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnPrompt_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnPrompt;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnConnected_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnConnected;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnFailed_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnFailed;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclSignInAction_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UBlueprintAsyncActionBase,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInAction_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclSignInAction_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclSignInAction_HandlePrompt, "HandlePrompt" }, // 3703553909
		{ &Z_Construct_UFunction_UTclSignInAction_HandleResult, "HandleResult" }, // 2012633760
		{ &Z_Construct_UFunction_UTclSignInAction_SignIn, "SignIn" }, // 3032211045
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInAction_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclSignInAction_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Signs the player in to Twitch, Kick, or YouTube in one node, as the\n * Connections widget's button does: it asks Tentacle to connect the platform,\n * opens the sign-in page in the player's browser, and ends at On Connected or\n * On Failed. On Prompt fires as the page opens, with the code to show for\n * Twitch or YouTube.\n *\n * Only Tentacle embedded in the game signs players in; with the Tentacle app,\n * the node fails at once. Signing in to the same platform again ends this node\n * as cancelled. For finer control, use the Tentacle Connections component's\n * Connect and its events, which this is built on.\n */" },
		{ "IncludePath", "Base/TclSignInAction.h" },
		{ "ModuleRelativePath", "Public/Base/TclSignInAction.h" },
		{ "ToolTip", "Signs the player in to Twitch, Kick, or YouTube in one node, as the\nConnections widget's button does: it asks Tentacle to connect the platform,\nopens the sign-in page in the player's browser, and ends at On Connected or\nOn Failed. On Prompt fires as the page opens, with the code to show for\nTwitch or YouTube.\n\nOnly Tentacle embedded in the game signs players in; with the Tentacle app,\nthe node fails at once. Signing in to the same platform again ends this node\nas cancelled. For finer control, use the Tentacle Connections component's\nConnect and its events, which this is built on." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclSignInAction_Statics::NewProp_OnPrompt_MetaData[] = {
		{ "Comment", "/** Fires when the sign-in page is ready, and opened unless Open Browser is off: show User Code for Twitch or YouTube. */" },
		{ "ModuleRelativePath", "Public/Base/TclSignInAction.h" },
		{ "ToolTip", "Fires when the sign-in page is ready, and opened unless Open Browser is off: show User Code for Twitch or YouTube." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclSignInAction_Statics::NewProp_OnPrompt = { "OnPrompt", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSignInAction, OnPrompt), Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInAction_Statics::NewProp_OnPrompt_MetaData), Z_Construct_UClass_UTclSignInAction_Statics::NewProp_OnPrompt_MetaData) }; // 3347201576
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclSignInAction_Statics::NewProp_OnConnected_MetaData[] = {
		{ "Comment", "/** Fires when the player is signed in and the platform connects. */" },
		{ "ModuleRelativePath", "Public/Base/TclSignInAction.h" },
		{ "ToolTip", "Fires when the player is signed in and the platform connects." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclSignInAction_Statics::NewProp_OnConnected = { "OnConnected", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSignInAction, OnConnected), Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInAction_Statics::NewProp_OnConnected_MetaData), Z_Construct_UClass_UTclSignInAction_Statics::NewProp_OnConnected_MetaData) }; // 3347201576
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclSignInAction_Statics::NewProp_OnFailed_MetaData[] = {
		{ "Comment", "/** Fires when signing in ends without connecting, with a Message saying why. */" },
		{ "ModuleRelativePath", "Public/Base/TclSignInAction.h" },
		{ "ToolTip", "Fires when signing in ends without connecting, with a Message saying why." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclSignInAction_Statics::NewProp_OnFailed = { "OnFailed", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSignInAction, OnFailed), Z_Construct_UDelegateFunction_Tentacle_TclSignInEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInAction_Statics::NewProp_OnFailed_MetaData), Z_Construct_UClass_UTclSignInAction_Statics::NewProp_OnFailed_MetaData) }; // 3347201576
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclSignInAction_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInAction_Statics::NewProp_OnPrompt,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInAction_Statics::NewProp_OnConnected,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInAction_Statics::NewProp_OnFailed,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclSignInAction_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSignInAction>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclSignInAction_Statics::ClassParams = {
		&UTclSignInAction::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UTclSignInAction_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInAction_Statics::PropPointers),
		0,
		0x009000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInAction_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclSignInAction_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInAction_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclSignInAction()
	{
		if (!Z_Registration_Info_UClass_UTclSignInAction.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSignInAction.OuterSingleton, Z_Construct_UClass_UTclSignInAction_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclSignInAction.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclSignInAction>()
	{
		return UTclSignInAction::StaticClass();
	}
	UTclSignInAction::UTclSignInAction(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclSignInAction);
	UTclSignInAction::~UTclSignInAction() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclSignInAction_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclSignInAction_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclSignInAction, UTclSignInAction::StaticClass, TEXT("UTclSignInAction"), &Z_Registration_Info_UClass_UTclSignInAction, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSignInAction), 1703168884U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclSignInAction_h_2945273330(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclSignInAction_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclSignInAction_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
