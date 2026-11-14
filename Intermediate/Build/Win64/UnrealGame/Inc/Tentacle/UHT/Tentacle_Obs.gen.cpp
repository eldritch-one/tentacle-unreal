// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle_Obs.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacle_Obs() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Obs(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Obs(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTentacle_Obs Function CallRequest ***************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_Obs_CallRequest_Statics
struct UHT_STATICS
{
	struct Tentacle_Obs_eventCallRequest_Parms
	{
		FString RequestType;
		FString RequestDataJson;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_RequestType = { "RequestType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventCallRequest_Parms, RequestType), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RequestType_MetaData), NewProp_RequestType_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_RequestDataJson = { "RequestDataJson", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventCallRequest_Parms, RequestDataJson), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RequestDataJson_MetaData), NewProp_RequestDataJson_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RequestType,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RequestDataJson,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function CallRequest Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Obs, nullptr, "CallRequest", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Obs_eventCallRequest_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Obs_eventCallRequest_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Obs_CallRequest(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings_Statics
struct UHT_STATICS
{
	struct Tentacle_Obs_eventSetConnectionSettings_Parms
	{
		FString Host;
		int32 Port;
		FString Password;
		FScriptDelegate OnComplete;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Host = { "Host", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetConnectionSettings_Parms, Host), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Host_MetaData), NewProp_Host_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Port = { "Port", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetConnectionSettings_Parms, Port), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Password = { "Password", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetConnectionSettings_Parms, Password), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Password_MetaData), NewProp_Password_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams UHT_STATICS::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetConnectionSettings_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // cc8fa18980ad5a205d176e2a84cfe039c6d37609
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Host,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Port,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Password,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnComplete,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetConnectionSettings Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Obs, nullptr, "SetConnectionSettings", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Obs_eventSetConnectionSettings_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Obs_eventSetConnectionSettings_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene_Statics
struct UHT_STATICS
{
	struct Tentacle_Obs_eventSetCurrentProgramScene_Parms
	{
		FString SceneName;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_SceneName = { "SceneName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetCurrentProgramScene_Parms, SceneName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SceneName_MetaData), NewProp_SceneName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SceneName,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetCurrentProgramScene Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Obs, nullptr, "SetCurrentProgramScene", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Obs_eventSetCurrentProgramScene_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Obs_eventSetCurrentProgramScene_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled_Statics
struct UHT_STATICS
{
	struct Tentacle_Obs_eventSetSourceFilterEnabled_Parms
	{
		FString SourceName;
		FString FilterName;
		bool bEnabled;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static void NewProp_bEnabled_SetBit(void* Obj)
	{
		((Tentacle_Obs_eventSetSourceFilterEnabled_Parms*)Obj)->bEnabled = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnabled;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetSourceFilterEnabled constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetSourceFilterEnabled Property Definitions ***************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_SourceName = { "SourceName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetSourceFilterEnabled_Parms, SourceName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourceName_MetaData), NewProp_SourceName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_FilterName = { "FilterName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Obs_eventSetSourceFilterEnabled_Parms, FilterName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FilterName_MetaData), NewProp_FilterName_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bEnabled = { "bEnabled", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Obs_eventSetSourceFilterEnabled_Parms), &UHT_STATICS::NewProp_bEnabled_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SourceName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FilterName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bEnabled,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetSourceFilterEnabled Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Obs, nullptr, "SetSourceFilterEnabled", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Obs_eventSetSourceFilterEnabled_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Obs_eventSetSourceFilterEnabled_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTentacle_Obs_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_Obs_CallRequest, "CallRequest" }, // 027d22eb3603e5231a00808df3e320da05a15257
		{ &Z_Construct_UFunction_UTentacle_Obs_SetConnectionSettings, "SetConnectionSettings" }, // 7fb8e40e029314828b7787a3dc344512e885e737
		{ &Z_Construct_UFunction_UTentacle_Obs_SetCurrentProgramScene, "SetCurrentProgramScene" }, // fed4ac0b1a8e9cb600143e8ffaf3ead6f5099833
		{ &Z_Construct_UFunction_UTentacle_Obs_SetSourceFilterEnabled, "SetSourceFilterEnabled" }, // 5874d715dc37b976d9b554002f78c1aa91afeed1
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_Obs>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UActorComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTentacle_Obs,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTentacle_Obs_StaticRegisterNativesUTentacle_Obs()
{
	UClass* Class = UTentacle_Obs::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacle_Obs;
UClass* Z_Construct_UClass_UTentacle_Obs(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTentacle_Obs;
		if (!Z_Registration_Info_UClass_UTentacle_Obs.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("Tentacle_Obs"),
				Z_Registration_Info_UClass_UTentacle_Obs.InnerSingleton,
				UTentacle_Obs_StaticRegisterNativesUTentacle_Obs,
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
		return Z_Registration_Info_UClass_UTentacle_Obs.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTentacle_Obs.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_Obs.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacle_Obs.OuterSingleton;
}
#undef UHT_STATICS
UTentacle_Obs::UTentacle_Obs(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacle_Obs);
UTentacle_Obs::~UTentacle_Obs() {}
// ********** End Class UTentacle_Obs **************************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Obs_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_Obs, TEXT("UTentacle_Obs"), &Z_Registration_Info_UClass_UTentacle_Obs, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_Obs), 1685100957U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Obs_h__Script_Tentacle_7a59a1290767ea77ff57f21c050e64bee8ffd16a{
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
