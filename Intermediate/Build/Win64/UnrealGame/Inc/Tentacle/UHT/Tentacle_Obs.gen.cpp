// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle_Obs.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacle_Obs() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Obs();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Obs_NoRegister();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTentacle_Obs Function CallRequest ***************************************
struct Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics
{
	struct Tentacle_Obs_eventCallRequest_Parms
	{
		FString RequestType;
		FString RequestDataJson;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|OBS" },
		{ "Comment", "/**\n\x09 * Send any OBS WebSocket request by name, through the OBS connection\n\x09 * Tentacle already holds. Fire and forget: OBS sends nothing back.\n\x09 *\n\x09 * @param RequestType     The request's name as the OBS WebSocket protocol\n\x09 *                        spells it, for example SetInputMute.\n\x09 * @param RequestDataJson The request's fields as a JSON object, for example\n\x09 *                        {\"inputName\": \"Mic\", \"inputMuted\": true}. Leave it\n\x09 *                        empty for a request that takes no fields. Anything\n\x09 *                        that is not a JSON object is refused with a warning\n\x09 *                        in the log and nothing is sent.\n\x09 */" },
		{ "DisplayName", "Call" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Obs.h" },
		{ "ToolTip", "Send any OBS WebSocket request by name, through the OBS connection\nTentacle already holds. Fire and forget: OBS sends nothing back.\n\n@param RequestType     The request's name as the OBS WebSocket protocol\n                       spells it, for example SetInputMute.\n@param RequestDataJson The request's fields as a JSON object, for example\n                       {\"inputName\": \"Mic\", \"inputMuted\": true}. Leave it\n                       empty for a request that takes no fields. Anything\n                       that is not a JSON object is refused with a warning\n                       in the log and nothing is sent." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RequestType_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RequestDataJson_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CallRequest constinit property declarations ***************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_RequestType;
	static const UECodeGen_Private::FStrPropertyParams NewProp_RequestDataJson;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CallRequest constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CallRequest Property Definitions **************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::NewProp_RequestType = { "RequestType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventCallRequest_Parms, RequestType), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RequestType_MetaData), NewProp_RequestType_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::NewProp_RequestDataJson = { "RequestDataJson", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventCallRequest_Parms, RequestDataJson), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RequestDataJson_MetaData), NewProp_RequestDataJson_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::NewProp_RequestType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::NewProp_RequestDataJson,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::PropPointers) < 2048);
// ********** End Function CallRequest Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Obs, nullptr, "CallRequest", 	Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::Tentacle_Obs_eventCallRequest_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::Tentacle_Obs_eventCallRequest_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Obs_CallRequest()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Obs::execCallRequest)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_RequestType);
	P_GET_PROPERTY(FStrProperty,Z_Param_RequestDataJson);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CallRequest(Z_Param_RequestType,Z_Param_RequestDataJson);
	P_NATIVE_END;
}
// ********** End Class UTentacle_Obs Function CallRequest *****************************************

// ********** Begin Class UTentacle_Obs Function SetConnectionSettings *****************************
struct Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics
{
	struct Tentacle_Obs_eventSetConnectionSettings_Parms
	{
		FString Host;
		int32 Port;
		FString Password;
		FScriptDelegate OnComplete;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|OBS" },
		{ "Comment", "/**\n\x09 * Tell Tentacle where OBS is, as the OBS fields in Tentacle's settings do,\n\x09 * and Tentacle connects to it there.\n\x09 *\n\x09 * @param Host       The machine OBS runs on; empty means this one.\n\x09 * @param Port       OBS's websocket port, 4455 unless it was changed in OBS.\n\x09 * @param Password   OBS's websocket password, empty when it has none.\n\x09 * @param OnComplete Runs once with Success, or Failed when Tentacle is not\n\x09 *                   running or refused the settings, such as a port outside\n\x09 *                   1 to 65535 (the reason is logged).\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Obs.h" },
		{ "Port", "4455" },
		{ "ToolTip", "Tell Tentacle where OBS is, as the OBS fields in Tentacle's settings do,\nand Tentacle connects to it there.\n\n@param Host       The machine OBS runs on; empty means this one.\n@param Port       OBS's websocket port, 4455 unless it was changed in OBS.\n@param Password   OBS's websocket password, empty when it has none.\n@param OnComplete Runs once with Success, or Failed when Tentacle is not\n                  running or refused the settings, such as a port outside\n                  1 to 65535 (the reason is logged)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Host_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Password_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetConnectionSettings constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Host;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Port;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Password;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetConnectionSettings constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetConnectionSettings Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Host = { "Host", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetConnectionSettings_Parms, Host), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Host_MetaData), NewProp_Host_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Port = { "Port", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetConnectionSettings_Parms, Port), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Password = { "Password", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetConnectionSettings_Parms, Password), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Password_MetaData), NewProp_Password_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetConnectionSettings_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2415240509
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Host,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Port,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Password,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_OnComplete,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::PropPointers) < 2048);
// ********** End Function SetConnectionSettings Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Obs, nullptr, "SetConnectionSettings", 	Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::Tentacle_Obs_eventSetConnectionSettings_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::Tentacle_Obs_eventSetConnectionSettings_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Obs::execSetConnectionSettings)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Host);
	P_GET_PROPERTY(FIntProperty,Z_Param_Port);
	P_GET_PROPERTY(FStrProperty,Z_Param_Password);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetConnectionSettings(Z_Param_Host,Z_Param_Port,Z_Param_Password,FTclOnDefinitionComplete(Z_Param_Out_OnComplete));
	P_NATIVE_END;
}
// ********** End Class UTentacle_Obs Function SetConnectionSettings *******************************

// ********** Begin Class UTentacle_Obs Function SetCurrentProgramScene ****************************
struct Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics
{
	struct Tentacle_Obs_eventSetCurrentProgramScene_Parms
	{
		FString SceneName;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|OBS" },
		{ "Comment", "/** Switch OBS to a scene by name. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Obs.h" },
		{ "ToolTip", "Switch OBS to a scene by name." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SceneName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetCurrentProgramScene constinit property declarations ****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_SceneName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetCurrentProgramScene constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetCurrentProgramScene Property Definitions ***************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::NewProp_SceneName = { "SceneName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetCurrentProgramScene_Parms, SceneName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SceneName_MetaData), NewProp_SceneName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::NewProp_SceneName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::PropPointers) < 2048);
// ********** End Function SetCurrentProgramScene Property Definitions *****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Obs, nullptr, "SetCurrentProgramScene", 	Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::Tentacle_Obs_eventSetCurrentProgramScene_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::Tentacle_Obs_eventSetCurrentProgramScene_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Obs::execSetCurrentProgramScene)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_SceneName);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetCurrentProgramScene(Z_Param_SceneName);
	P_NATIVE_END;
}
// ********** End Class UTentacle_Obs Function SetCurrentProgramScene ******************************

// ********** Begin Class UTentacle_Obs Function SetSourceFilterEnabled ****************************
struct Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics
{
	struct Tentacle_Obs_eventSetSourceFilterEnabled_Parms
	{
		FString SourceName;
		FString FilterName;
		bool bEnabled;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|OBS" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Obs.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SourceName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FilterName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetSourceFilterEnabled constinit property declarations ****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_SourceName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FilterName;
	static void NewProp_bEnabled_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnabled;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetSourceFilterEnabled constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetSourceFilterEnabled Property Definitions ***************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::NewProp_SourceName = { "SourceName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetSourceFilterEnabled_Parms, SourceName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourceName_MetaData), NewProp_SourceName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::NewProp_FilterName = { "FilterName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetSourceFilterEnabled_Parms, FilterName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FilterName_MetaData), NewProp_FilterName_MetaData) };
void Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::NewProp_bEnabled_SetBit(void* Obj)
{
	((Tentacle_Obs_eventSetSourceFilterEnabled_Parms*)Obj)->bEnabled = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::NewProp_bEnabled = { "bEnabled", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Obs_eventSetSourceFilterEnabled_Parms), &Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::NewProp_bEnabled_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::NewProp_SourceName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::NewProp_FilterName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::NewProp_bEnabled,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::PropPointers) < 2048);
// ********** End Function SetSourceFilterEnabled Property Definitions *****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Obs, nullptr, "SetSourceFilterEnabled", 	Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::Tentacle_Obs_eventSetSourceFilterEnabled_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::Tentacle_Obs_eventSetSourceFilterEnabled_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Obs::execSetSourceFilterEnabled)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_SourceName);
	P_GET_PROPERTY(FStrProperty,Z_Param_FilterName);
	P_GET_UBOOL(Z_Param_bEnabled);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSourceFilterEnabled(Z_Param_SourceName,Z_Param_FilterName,Z_Param_bEnabled);
	P_NATIVE_END;
}
// ********** End Class UTentacle_Obs Function SetSourceFilterEnabled ******************************

// ********** Begin Class UTentacle_Obs ************************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacle_Obs;
UClass* UTentacle_Obs::GetPrivateStaticClass()
{
	using TClass = UTentacle_Obs;
	if (!Z_Registration_Info_UClass_UTentacle_Obs.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("Tentacle_Obs"),
			Z_Registration_Info_UClass_UTentacle_Obs.InnerSingleton,
			StaticRegisterNativesUTentacle_Obs,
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
	return Z_Registration_Info_UClass_UTentacle_Obs.InnerSingleton;
}
UClass* Z_Construct_UClass_UTentacle_Obs_NoRegister()
{
	return UTentacle_Obs::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTentacle_Obs_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Base/Tentacle_Obs.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Obs.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTentacle_Obs constinit property declarations ****************************
// ********** End Class UTentacle_Obs constinit property declarations ******************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CallRequest"), .Pointer = &UTentacle_Obs::execCallRequest },
		{ .NameUTF8 = UTF8TEXT("SetConnectionSettings"), .Pointer = &UTentacle_Obs::execSetConnectionSettings },
		{ .NameUTF8 = UTF8TEXT("SetCurrentProgramScene"), .Pointer = &UTentacle_Obs::execSetCurrentProgramScene },
		{ .NameUTF8 = UTF8TEXT("SetSourceFilterEnabled"), .Pointer = &UTentacle_Obs::execSetSourceFilterEnabled },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_Obs_CallRequest, "CallRequest" }, // 1290082723
		{ &Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings, "SetConnectionSettings" }, // 2308479014
		{ &Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene, "SetCurrentProgramScene" }, // 1635009570
		{ &Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled, "SetSourceFilterEnabled" }, // 4025536706
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_Obs>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTentacle_Obs_Statics
UObject* (*const Z_Construct_UClass_UTentacle_Obs_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Obs_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTentacle_Obs_Statics::ClassParams = {
	&UTentacle_Obs::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Obs_Statics::Class_MetaDataParams), Z_Construct_UClass_UTentacle_Obs_Statics::Class_MetaDataParams)
};
void UTentacle_Obs::StaticRegisterNativesUTentacle_Obs()
{
	UClass* Class = UTentacle_Obs::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTentacle_Obs_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTentacle_Obs()
{
	if (!Z_Registration_Info_UClass_UTentacle_Obs.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_Obs.OuterSingleton, Z_Construct_UClass_UTentacle_Obs_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacle_Obs.OuterSingleton;
}
UTentacle_Obs::UTentacle_Obs(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacle_Obs);
UTentacle_Obs::~UTentacle_Obs() {}
// ********** End Class UTentacle_Obs **************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Obs_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_Obs, UTentacle_Obs::StaticClass, TEXT("UTentacle_Obs"), &Z_Registration_Info_UClass_UTentacle_Obs, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_Obs), 1676365560U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Obs_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Obs_h__Script_Tentacle_509422595{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Obs_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Obs_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
