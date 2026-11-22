// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/TclPlatformRequestAction.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclPlatformRequestAction() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintAsyncActionBase(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformRequestAction(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformRequestAction(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FTclPlatformRequestSucceeded ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature_Statics
struct UHT_STATICS
{
	struct _Script_Tentacle_eventTclPlatformRequestSucceeded_Parms
	{
		int32 StatusCode;
		FString ErrorMessage;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_StatusCode = { "StatusCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclPlatformRequestSucceeded_Parms, StatusCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ErrorMessage = { "ErrorMessage", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclPlatformRequestSucceeded_Parms, ErrorMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ErrorMessage_MetaData), NewProp_ErrorMessage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_StatusCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ErrorMessage,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FTclPlatformRequestSucceeded Property Definitions ***********************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle, nullptr, "TclPlatformRequestSucceeded__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::_Script_Tentacle_eventTclPlatformRequestSucceeded_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::_Script_Tentacle_eventTclPlatformRequestSucceeded_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestSucceeded__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FTclPlatformRequestSucceeded ********************************************

// ********** Begin Delegate FTclPlatformRequestFailed *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature_Statics
struct UHT_STATICS
{
	struct _Script_Tentacle_eventTclPlatformRequestFailed_Parms
	{
		int32 StatusCode;
		FString ErrorMessage;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_StatusCode = { "StatusCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclPlatformRequestFailed_Parms, StatusCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ErrorMessage = { "ErrorMessage", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclPlatformRequestFailed_Parms, ErrorMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ErrorMessage_MetaData), NewProp_ErrorMessage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_StatusCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ErrorMessage,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FTclPlatformRequestFailed Property Definitions **************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle, nullptr, "TclPlatformRequestFailed__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::_Script_Tentacle_eventTclPlatformRequestFailed_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::_Script_Tentacle_eventTclPlatformRequestFailed_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FTclPlatformRequestFailed ***********************************************

// ********** Begin Class UTclPlatformRequestAction Function WithFieldSent *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent_Statics
struct UHT_STATICS
{
	struct TclPlatformRequestAction_eventWithFieldSent_Parms
	{
		int32 Request;
		FName Toggle;
		bool bSent;
		int32 Result;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static void NewProp_bSent_SetBit(void* Obj)
	{
		((TclPlatformRequestAction_eventWithFieldSent_Parms*)Obj)->bSent = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSent;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Result;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function WithFieldSent constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function WithFieldSent Property Definitions ************************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Request = { "Request", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(TclPlatformRequestAction_eventWithFieldSent_Parms, Request), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Request_MetaData), NewProp_Request_MetaData) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_Toggle = { "Toggle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(TclPlatformRequestAction_eventWithFieldSent_Parms, Toggle), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bSent = { "bSent", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclPlatformRequestAction_eventWithFieldSent_Parms), &UHT_STATICS::NewProp_bSent_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(TclPlatformRequestAction_eventWithFieldSent_Parms, Result), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Request,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Toggle,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bSent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Result,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function WithFieldSent Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclPlatformRequestAction, nullptr, "WithFieldSent", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclPlatformRequestAction_eventWithFieldSent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclPlatformRequestAction_eventWithFieldSent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Class UTclPlatformRequestAction Function WithFieldSent ***************************

// ********** Begin Class UTclPlatformRequestAction ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclPlatformRequestAction_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclPlatformRequestAction_WithFieldSent, "WithFieldSent" }, // a1fd7e306e39122b15ff9001b27884b65982d148
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclPlatformRequestAction>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclPlatformRequestAction Property Definitions ***************************
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnFailure = { "OnFailure", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformRequestAction, OnFailure), Z_Construct_UDelegateFunction_Tentacle_TclPlatformRequestFailed__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnFailure_MetaData), NewProp_OnFailure_MetaData) }; // 3abe010dc1f9f553259791097e9f33dbb97b970a
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnFailure,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclPlatformRequestAction Property Definitions *****************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UBlueprintAsyncActionBase,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclPlatformRequestAction,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x009000A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTclPlatformRequestAction_StaticRegisterNativesUTclPlatformRequestAction()
{
	UClass* Class = UTclPlatformRequestAction::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclPlatformRequestAction;
UClass* Z_Construct_UClass_UTclPlatformRequestAction(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclPlatformRequestAction;
		if (!Z_Registration_Info_UClass_UTclPlatformRequestAction.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclPlatformRequestAction"),
				Z_Registration_Info_UClass_UTclPlatformRequestAction.InnerSingleton,
				UTclPlatformRequestAction_StaticRegisterNativesUTclPlatformRequestAction,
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
		return Z_Registration_Info_UClass_UTclPlatformRequestAction.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclPlatformRequestAction.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclPlatformRequestAction.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclPlatformRequestAction.OuterSingleton;
}
#undef UHT_STATICS
UTclPlatformRequestAction::UTclPlatformRequestAction(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclPlatformRequestAction);
UTclPlatformRequestAction::~UTclPlatformRequestAction() {}
// ********** End Class UTclPlatformRequestAction **************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPlatformRequestAction_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclPlatformRequestAction, TEXT("UTclPlatformRequestAction"), &Z_Registration_Info_UClass_UTclPlatformRequestAction, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclPlatformRequestAction), 20203887U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPlatformRequestAction_h__Script_Tentacle_879770900997f6f39021d88f9bf8256073451cc1{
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
