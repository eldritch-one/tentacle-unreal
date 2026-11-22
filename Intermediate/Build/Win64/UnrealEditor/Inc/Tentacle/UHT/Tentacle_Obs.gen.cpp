// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Base/Tentacle_Obs.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTentacle_Obs() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Obs();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Obs_NoRegister();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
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
	DEFINE_FUNCTION(UTentacle_Obs::execCallRequest)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_RequestType);
		P_GET_PROPERTY(FStrProperty,Z_Param_RequestDataJson);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->CallRequest(Z_Param_RequestType,Z_Param_RequestDataJson);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTentacle_Obs::execSetCurrentProgramScene)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_SceneName);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SetCurrentProgramScene(Z_Param_SceneName);
		P_NATIVE_END;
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
	void UTentacle_Obs::StaticRegisterNativesUTentacle_Obs()
	{
		UClass* Class = UTentacle_Obs::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "CallRequest", &UTentacle_Obs::execCallRequest },
			{ "SetConnectionSettings", &UTentacle_Obs::execSetConnectionSettings },
			{ "SetCurrentProgramScene", &UTentacle_Obs::execSetCurrentProgramScene },
			{ "SetSourceFilterEnabled", &UTentacle_Obs::execSetSourceFilterEnabled },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics
	{
		struct Tentacle_Obs_eventCallRequest_Parms
		{
			FString RequestType;
			FString RequestDataJson;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RequestType_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_RequestType;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RequestDataJson_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_RequestDataJson;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::NewProp_RequestType_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::NewProp_RequestType = { "RequestType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventCallRequest_Parms, RequestType), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::NewProp_RequestType_MetaData), Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::NewProp_RequestType_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::NewProp_RequestDataJson_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::NewProp_RequestDataJson = { "RequestDataJson", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventCallRequest_Parms, RequestDataJson), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::NewProp_RequestDataJson_MetaData), Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::NewProp_RequestDataJson_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::NewProp_RequestType,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::NewProp_RequestDataJson,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|OBS" },
		{ "Comment", "/**\n\x09 * Send any OBS WebSocket request by name, through the OBS connection\n\x09 * Tentacle already holds. Fire and forget: OBS sends nothing back.\n\x09 *\n\x09 * @param RequestType     The request's name as the OBS WebSocket protocol\n\x09 *                        spells it, for example SetInputMute.\n\x09 * @param RequestDataJson The request's fields as a JSON object, for example\n\x09 *                        {\"inputName\": \"Mic\", \"inputMuted\": true}. Leave it\n\x09 *                        empty for a request that takes no fields. Anything\n\x09 *                        that is not a JSON object is refused with a warning\n\x09 *                        in the log and nothing is sent.\n\x09 */" },
		{ "DisplayName", "Call" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Obs.h" },
		{ "ToolTip", "Send any OBS WebSocket request by name, through the OBS connection\nTentacle already holds. Fire and forget: OBS sends nothing back.\n\n@param RequestType     The request's name as the OBS WebSocket protocol\n                       spells it, for example SetInputMute.\n@param RequestDataJson The request's fields as a JSON object, for example\n                       {\"inputName\": \"Mic\", \"inputMuted\": true}. Leave it\n                       empty for a request that takes no fields. Anything\n                       that is not a JSON object is refused with a warning\n                       in the log and nothing is sent." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Obs, nullptr, "CallRequest", nullptr, nullptr, Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::Tentacle_Obs_eventCallRequest_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics::PropPointers) < 2048);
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
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Host_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Host;
		static const UECodeGen_Private::FIntPropertyParams NewProp_Port;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Password_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Password;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[];
#endif
		static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Host_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Host = { "Host", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetConnectionSettings_Parms, Host), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Host_MetaData), Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Host_MetaData) };
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Port = { "Port", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetConnectionSettings_Parms, Port), METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Password_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Password = { "Password", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetConnectionSettings_Parms, Password), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Password_MetaData), Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Password_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetConnectionSettings_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_OnComplete_MetaData), Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_OnComplete_MetaData) }; // 1199477310
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Host,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Port,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_Password,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::NewProp_OnComplete,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|OBS" },
		{ "Comment", "/**\n\x09 * Tell Tentacle where OBS is, as the OBS fields in Tentacle's settings do,\n\x09 * and Tentacle connects to it there.\n\x09 *\n\x09 * @param Host       The machine OBS runs on; empty means this one.\n\x09 * @param Port       OBS's websocket port, 4455 unless it was changed in OBS.\n\x09 * @param Password   OBS's websocket password, empty when it has none.\n\x09 * @param OnComplete Runs once with Success, or Failed when Tentacle is not\n\x09 *                   running or refused the settings, such as a port outside\n\x09 *                   1 to 65535 (the reason is logged).\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Obs.h" },
		{ "Port", "4455" },
		{ "ToolTip", "Tell Tentacle where OBS is, as the OBS fields in Tentacle's settings do,\nand Tentacle connects to it there.\n\n@param Host       The machine OBS runs on; empty means this one.\n@param Port       OBS's websocket port, 4455 unless it was changed in OBS.\n@param Password   OBS's websocket password, empty when it has none.\n@param OnComplete Runs once with Success, or Failed when Tentacle is not\n                  running or refused the settings, such as a port outside\n                  1 to 65535 (the reason is logged)." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Obs, nullptr, "SetConnectionSettings", nullptr, nullptr, Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::Tentacle_Obs_eventSetConnectionSettings_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics
	{
		struct Tentacle_Obs_eventSetCurrentProgramScene_Parms
		{
			FString SceneName;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SceneName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_SceneName;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::NewProp_SceneName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::NewProp_SceneName = { "SceneName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetCurrentProgramScene_Parms, SceneName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::NewProp_SceneName_MetaData), Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::NewProp_SceneName_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::NewProp_SceneName,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|OBS" },
		{ "Comment", "/** Switch OBS to a scene by name. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Obs.h" },
		{ "ToolTip", "Switch OBS to a scene by name." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Obs, nullptr, "SetCurrentProgramScene", nullptr, nullptr, Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::Tentacle_Obs_eventSetCurrentProgramScene_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics
	{
		struct Tentacle_Obs_eventSetSourceFilterEnabled_Parms
		{
			FString SourceName;
			FString FilterName;
			bool bEnabled;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SourceName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_SourceName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FilterName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_FilterName;
		static void NewProp_bEnabled_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnabled;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::NewProp_SourceName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::NewProp_SourceName = { "SourceName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetSourceFilterEnabled_Parms, SourceName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::NewProp_SourceName_MetaData), Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::NewProp_SourceName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::NewProp_FilterName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::NewProp_FilterName = { "FilterName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetSourceFilterEnabled_Parms, FilterName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::NewProp_FilterName_MetaData), Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::NewProp_FilterName_MetaData) };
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
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|OBS" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Obs.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Obs, nullptr, "SetSourceFilterEnabled", nullptr, nullptr, Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::Tentacle_Obs_eventSetSourceFilterEnabled_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics::PropPointers) < 2048);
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
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTentacle_Obs);
	UClass* Z_Construct_UClass_UTentacle_Obs_NoRegister()
	{
		return UTentacle_Obs::StaticClass();
	}
	struct Z_Construct_UClass_UTentacle_Obs_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTentacle_Obs_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UActorComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Obs_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTentacle_Obs_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_Obs_CallRequest, "CallRequest" }, // 632742389
		{ &Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings, "SetConnectionSettings" }, // 3249390832
		{ &Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene, "SetCurrentProgramScene" }, // 2565256520
		{ &Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled, "SetSourceFilterEnabled" }, // 4059761863
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Obs_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Obs_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Base/Tentacle_Obs.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Obs.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTentacle_Obs_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_Obs>::IsAbstract,
	};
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
	UClass* Z_Construct_UClass_UTentacle_Obs()
	{
		if (!Z_Registration_Info_UClass_UTentacle_Obs.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_Obs.OuterSingleton, Z_Construct_UClass_UTentacle_Obs_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTentacle_Obs.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTentacle_Obs>()
	{
		return UTentacle_Obs::StaticClass();
	}
	UTentacle_Obs::UTentacle_Obs(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTentacle_Obs);
	UTentacle_Obs::~UTentacle_Obs() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Obs_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Obs_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_Obs, UTentacle_Obs::StaticClass, TEXT("UTentacle_Obs"), &Z_Registration_Info_UClass_UTentacle_Obs, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_Obs), 1711240226U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Obs_h_3496214012(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Obs_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Obs_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
