// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/TclPlatformRequestAction.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclPlatformRequestAction() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintAsyncActionBase();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformRequestAction();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformRequestAction_NoRegister();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FTclPlatformRequestSucceeded ******************************************
struct Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature_Statics
{
	struct _Script_Tentacle_eventTclPlatformRequestSucceeded_Parms
	{
		int32 StatusCode;
		FString ErrorMessage;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/**\n * Called when a Twitch or Kick API request that responds with no body succeeds,\n * with StatusCode 200 and an empty ErrorMessage.\n */" },
		{ "ModuleRelativePath", "Public/Base/TclPlatformRequestAction.h" },
		{ "ToolTip", "Called when a Twitch or Kick API request that responds with no body succeeds,\nwith StatusCode 200 and an empty ErrorMessage." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ErrorMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FTclPlatformRequestSucceeded constinit property declarations **********
	static const UECodeGen_Private::FIntPropertyParams NewProp_StatusCode;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ErrorMessage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FTclPlatformRequestSucceeded constinit property declarations ************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FTclPlatformRequestSucceeded Property Definitions *********************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature_Statics::NewProp_StatusCode = { "StatusCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclPlatformRequestSucceeded_Parms, StatusCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature_Statics::NewProp_ErrorMessage = { "ErrorMessage", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclPlatformRequestSucceeded_Parms, ErrorMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ErrorMessage_MetaData), NewProp_ErrorMessage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature_Statics::NewProp_StatusCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature_Statics::NewProp_ErrorMessage,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FTclPlatformRequestSucceeded Property Definitions ***********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_Tentacle, nullptr, "TclPlatformRequestSucceeded__DelegateSignature", 	Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature_Statics::_Script_Tentacle_eventTclPlatformRequestSucceeded_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature_Statics::_Script_Tentacle_eventTclPlatformRequestSucceeded_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FTclPlatformRequestSucceeded_DelegateWrapper(const FMulticastScriptDelegate& TclPlatformRequestSucceeded, int32 StatusCode, const FString& ErrorMessage)
{
	struct _Script_Tentacle_eventTclPlatformRequestSucceeded_Parms
	{
		int32 StatusCode;
		FString ErrorMessage;
	};
	_Script_Tentacle_eventTclPlatformRequestSucceeded_Parms Parms;
	Parms.StatusCode=StatusCode;
	Parms.ErrorMessage=ErrorMessage;
	TclPlatformRequestSucceeded.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FTclPlatformRequestSucceeded ********************************************

// ********** Begin Delegate FTclPlatformRequestFailed *********************************************
struct Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature_Statics
{
	struct _Script_Tentacle_eventTclPlatformRequestFailed_Parms
	{
		int32 StatusCode;
		FString ErrorMessage;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/**\n * Called when a Twitch or Kick API request fails. StatusCode is the status\n * Tentacle responded with: 400 for a request Tentacle refused or a platform that\n * is not connected, 502 for one the platform refused or did not respond to, and 0\n * when Tentacle itself was not reached. ErrorMessage says why, in words safe to\n * show a player.\n */" },
		{ "ModuleRelativePath", "Public/Base/TclPlatformRequestAction.h" },
		{ "ToolTip", "Called when a Twitch or Kick API request fails. StatusCode is the status\nTentacle responded with: 400 for a request Tentacle refused or a platform that\nis not connected, 502 for one the platform refused or did not respond to, and 0\nwhen Tentacle itself was not reached. ErrorMessage says why, in words safe to\nshow a player." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ErrorMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FTclPlatformRequestFailed constinit property declarations *************
	static const UECodeGen_Private::FIntPropertyParams NewProp_StatusCode;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ErrorMessage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FTclPlatformRequestFailed constinit property declarations ***************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FTclPlatformRequestFailed Property Definitions ************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature_Statics::NewProp_StatusCode = { "StatusCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclPlatformRequestFailed_Parms, StatusCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature_Statics::NewProp_ErrorMessage = { "ErrorMessage", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclPlatformRequestFailed_Parms, ErrorMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ErrorMessage_MetaData), NewProp_ErrorMessage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature_Statics::NewProp_StatusCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature_Statics::NewProp_ErrorMessage,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FTclPlatformRequestFailed Property Definitions **************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_Tentacle, nullptr, "TclPlatformRequestFailed__DelegateSignature", 	Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature_Statics::_Script_Tentacle_eventTclPlatformRequestFailed_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature_Statics::_Script_Tentacle_eventTclPlatformRequestFailed_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FTclPlatformRequestFailed_DelegateWrapper(const FMulticastScriptDelegate& TclPlatformRequestFailed, int32 StatusCode, const FString& ErrorMessage)
{
	struct _Script_Tentacle_eventTclPlatformRequestFailed_Parms
	{
		int32 StatusCode;
		FString ErrorMessage;
	};
	_Script_Tentacle_eventTclPlatformRequestFailed_Parms Parms;
	Parms.StatusCode=StatusCode;
	Parms.ErrorMessage=ErrorMessage;
	TclPlatformRequestFailed.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FTclPlatformRequestFailed ***********************************************

// ********** Begin Class UTclPlatformRequestAction Function WithFieldSent *************************
struct Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics
{
	struct TclPlatformRequestAction_eventWithFieldSent_Parms
	{
		int32 Request;
		FName Toggle;
		bool bSent;
		int32 Result;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "BlueprintInternalUseOnly", "true" },
		{ "Comment", "/**\n\x09 * A copy of Request, a request's fields, with one optional field's flag set:\n\x09 * whether that field is sent. Blueprint's request node calls it for a field\n\x09 * set to Decide at Runtime; from C++, set the field's flag directly.\n\x09 *\n\x09 * @param Request The request's fields.\n\x09 * @param Toggle The name of the field's flag, such as bHasReason.\n\x09 * @param bSent Whether the field is sent.\n\x09 * @param Result Request with the flag set.\n\x09 */" },
		{ "CustomStructureParam", "Request,Result" },
		{ "CustomThunk", "true" },
		{ "ModuleRelativePath", "Public/Base/TclPlatformRequestAction.h" },
		{ "ToolTip", "A copy of Request, a request's fields, with one optional field's flag set:\nwhether that field is sent. Blueprint's request node calls it for a field\nset to Decide at Runtime; from C++, set the field's flag directly.\n\n@param Request The request's fields.\n@param Toggle The name of the field's flag, such as bHasReason.\n@param bSent Whether the field is sent.\n@param Result Request with the flag set." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Request_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function WithFieldSent constinit property declarations *************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Request;
	static const UECodeGen_Private::FNamePropertyParams NewProp_Toggle;
	static void NewProp_bSent_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSent;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Result;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function WithFieldSent constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function WithFieldSent Property Definitions ************************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::NewProp_Request = { "Request", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclPlatformRequestAction_eventWithFieldSent_Parms, Request), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Request_MetaData), NewProp_Request_MetaData) };
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::NewProp_Toggle = { "Toggle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclPlatformRequestAction_eventWithFieldSent_Parms, Toggle), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::NewProp_bSent_SetBit(void* Obj)
{
	((TclPlatformRequestAction_eventWithFieldSent_Parms*)Obj)->bSent = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::NewProp_bSent = { "bSent", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclPlatformRequestAction_eventWithFieldSent_Parms), &Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::NewProp_bSent_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclPlatformRequestAction_eventWithFieldSent_Parms, Result), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::NewProp_Request,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::NewProp_Toggle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::NewProp_bSent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::NewProp_Result,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::PropPointers) < 2048);
// ********** End Function WithFieldSent Property Definitions **************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclPlatformRequestAction, nullptr, "WithFieldSent", 	Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::TclPlatformRequestAction_eventWithFieldSent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::TclPlatformRequestAction_eventWithFieldSent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics::FuncParams);
	}
	return ReturnFunction;
}
// ********** End Class UTclPlatformRequestAction Function WithFieldSent ***************************

// ********** Begin Class UTclPlatformRequestAction ************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclPlatformRequestAction;
UClass* UTclPlatformRequestAction::GetPrivateStaticClass()
{
	using TClass = UTclPlatformRequestAction;
	if (!Z_Registration_Info_UClass_UTclPlatformRequestAction.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclPlatformRequestAction"),
			Z_Registration_Info_UClass_UTclPlatformRequestAction.InnerSingleton,
			StaticRegisterNativesUTclPlatformRequestAction,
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
	return Z_Registration_Info_UClass_UTclPlatformRequestAction.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclPlatformRequestAction_NoRegister()
{
	return UTclPlatformRequestAction::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclPlatformRequestAction_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * The base of every Twitch and Kick API request node: one Blueprint async action\n * per endpoint in each platform's API reference (Twitch's Get Streams, Kick's\n * Patch Channels), named after its title there, with the endpoint's own fields\n * in its request and its response.\n *\n * Each sends its request to Tentacle as the app's procedure of the same name,\n * over HTTP or, embedded, over the session, and fires On Success with the\n * platform's response or On Failure with the status and a message. Both carry\n * Status Code and Error Message, which read 200 and empty on success. A request\n * never fails silently: no Tentacle actor in the level, Tentacle not running, a\n * platform that is not connected, and a refusal all reach On Failure.\n */" },
		{ "IncludePath", "Base/TclPlatformRequestAction.h" },
		{ "ModuleRelativePath", "Public/Base/TclPlatformRequestAction.h" },
		{ "ToolTip", "The base of every Twitch and Kick API request node: one Blueprint async action\nper endpoint in each platform's API reference (Twitch's Get Streams, Kick's\nPatch Channels), named after its title there, with the endpoint's own fields\nin its request and its response.\n\nEach sends its request to Tentacle as the app's procedure of the same name,\nover HTTP or, embedded, over the session, and fires On Success with the\nplatform's response or On Failure with the status and a message. Both carry\nStatus Code and Error Message, which read 200 and empty on success. A request\nnever fails silently: no Tentacle actor in the level, Tentacle not running, a\nplatform that is not connected, and a refusal all reach On Failure." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnFailure_MetaData[] = {
		{ "Comment", "/** Fired when the request fails, with the status Tentacle responded with and why. */" },
		{ "ModuleRelativePath", "Public/Base/TclPlatformRequestAction.h" },
		{ "ToolTip", "Fired when the request fails, with the status Tentacle responded with and why." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclPlatformRequestAction constinit property declarations ****************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnFailure;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclPlatformRequestAction constinit property declarations ******************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("WithFieldSent"), .Pointer = &UTclPlatformRequestAction::execWithFieldSent },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent, "WithFieldSent" }, // 2262698418
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclPlatformRequestAction>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclPlatformRequestAction_Statics

// ********** Begin Class UTclPlatformRequestAction Property Definitions ***************************
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclPlatformRequestAction_Statics::NewProp_OnFailure = { "OnFailure", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformRequestAction, OnFailure), Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnFailure_MetaData), NewProp_OnFailure_MetaData) }; // 2173921248
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclPlatformRequestAction_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformRequestAction_Statics::NewProp_OnFailure,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformRequestAction_Statics::PropPointers) < 2048);
// ********** End Class UTclPlatformRequestAction Property Definitions *****************************
UObject* (*const Z_Construct_UClass_UTclPlatformRequestAction_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintAsyncActionBase,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformRequestAction_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclPlatformRequestAction_Statics::ClassParams = {
	&UTclPlatformRequestAction::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclPlatformRequestAction_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformRequestAction_Statics::PropPointers),
	0,
	0x009000A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformRequestAction_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclPlatformRequestAction_Statics::Class_MetaDataParams)
};
void UTclPlatformRequestAction::StaticRegisterNativesUTclPlatformRequestAction()
{
	UClass* Class = UTclPlatformRequestAction::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclPlatformRequestAction_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclPlatformRequestAction()
{
	if (!Z_Registration_Info_UClass_UTclPlatformRequestAction.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclPlatformRequestAction.OuterSingleton, Z_Construct_UClass_UTclPlatformRequestAction_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclPlatformRequestAction.OuterSingleton;
}
UTclPlatformRequestAction::UTclPlatformRequestAction(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclPlatformRequestAction);
UTclPlatformRequestAction::~UTclPlatformRequestAction() {}
// ********** End Class UTclPlatformRequestAction **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPlatformRequestAction_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclPlatformRequestAction, UTclPlatformRequestAction::StaticClass, TEXT("UTclPlatformRequestAction"), &Z_Registration_Info_UClass_UTclPlatformRequestAction, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclPlatformRequestAction), 3299456923U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPlatformRequestAction_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPlatformRequestAction_h__Script_Tentacle_3908963060{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPlatformRequestAction_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPlatformRequestAction_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
