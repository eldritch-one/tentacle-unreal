// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle_Timers.h"
#include "Base/TclTimerSettings.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeTentacle_Timers() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerDefinition_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerEvent_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Timers();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Timers_NoRegister();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_Tentacle_TclTimerHandler__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Timers_OnDefinitionsChanged__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Timers_OnTimerFired__DelegateSignature();
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclTimerSettings();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FTclTimerHandler ******************************************************
struct Z_Construct_UDelegateFunction_Tentacle_TclTimerHandler__DelegateSignature_Statics
{
	struct _Script_Tentacle_eventTclTimerHandler_Parms
	{
		const UTclTimerEvent* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/**\n * A handler for one timer's name, passed to Subscribe. Event is the fire: which\n * timer, how many times it has fired, and how long until the next.\n */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
		{ "ToolTip", "A handler for one timer's name, passed to Subscribe. Event is the fire: which\ntimer, how many times it has fired, and how long until the next." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_Tentacle_TclTimerHandler__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclTimerHandler_Parms, Event), Z_Construct_UClass_UTclTimerEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_Tentacle_TclTimerHandler__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_Tentacle_TclTimerHandler__DelegateSignature_Statics::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclTimerHandler__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_Tentacle_TclTimerHandler__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_Tentacle, nullptr, "TclTimerHandler__DelegateSignature", Z_Construct_UDelegateFunction_Tentacle_TclTimerHandler__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclTimerHandler__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_Tentacle_TclTimerHandler__DelegateSignature_Statics::_Script_Tentacle_eventTclTimerHandler_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclTimerHandler__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_Tentacle_TclTimerHandler__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_Tentacle_TclTimerHandler__DelegateSignature_Statics::_Script_Tentacle_eventTclTimerHandler_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_Tentacle_TclTimerHandler__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_Tentacle_TclTimerHandler__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FTclTimerHandler_DelegateWrapper(const FScriptDelegate& TclTimerHandler, const UTclTimerEvent* Event)
{
	struct _Script_Tentacle_eventTclTimerHandler_Parms
	{
		const UTclTimerEvent* Event;
	};
	_Script_Tentacle_eventTclTimerHandler_Parms Parms;
	Parms.Event=Event;
	TclTimerHandler.ProcessDelegate<UObject>(&Parms);
}
// ********** End Delegate FTclTimerHandler ********************************************************

// ********** Begin Delegate FOnTimerFired *********************************************************
struct Z_Construct_UDelegateFunction_UTentacle_Timers_OnTimerFired__DelegateSignature_Statics
{
	struct Tentacle_Timers_eventOnTimerFired_Parms
	{
		const UTclTimerEvent* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Timers_OnTimerFired__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventOnTimerFired_Parms, Event), Z_Construct_UClass_UTclTimerEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_Timers_OnTimerFired__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Timers_OnTimerFired__DelegateSignature_Statics::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Timers_OnTimerFired__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_Timers_OnTimerFired__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Timers, nullptr, "OnTimerFired__DelegateSignature", Z_Construct_UDelegateFunction_UTentacle_Timers_OnTimerFired__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Timers_OnTimerFired__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_Timers_OnTimerFired__DelegateSignature_Statics::Tentacle_Timers_eventOnTimerFired_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Timers_OnTimerFired__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Timers_OnTimerFired__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_Timers_OnTimerFired__DelegateSignature_Statics::Tentacle_Timers_eventOnTimerFired_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_Timers_OnTimerFired__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Timers_OnTimerFired__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_Timers::FOnTimerFired_DelegateWrapper(const FMulticastScriptDelegate& OnTimerFired, const UTclTimerEvent* Event)
{
	struct Tentacle_Timers_eventOnTimerFired_Parms
	{
		const UTclTimerEvent* Event;
	};
	Tentacle_Timers_eventOnTimerFired_Parms Parms;
	Parms.Event=Event;
	OnTimerFired.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnTimerFired ***********************************************************

// ********** Begin Delegate FOnDefinitionsChanged *************************************************
struct Z_Construct_UDelegateFunction_UTentacle_Timers_OnDefinitionsChanged__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_Timers_OnDefinitionsChanged__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Timers, nullptr, "OnDefinitionsChanged__DelegateSignature", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Timers_OnDefinitionsChanged__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Timers_OnDefinitionsChanged__DelegateSignature_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UDelegateFunction_UTentacle_Timers_OnDefinitionsChanged__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Timers_OnDefinitionsChanged__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_Timers::FOnDefinitionsChanged_DelegateWrapper(const FMulticastScriptDelegate& OnDefinitionsChanged)
{
	OnDefinitionsChanged.ProcessMulticastDelegate<UObject>(NULL);
}
// ********** End Delegate FOnDefinitionsChanged ***************************************************

// ********** Begin Class UTentacle_Timers Function CreateTimer ************************************
struct Z_Construct_UFunction_UTentacle_Timers_CreateTimer_Statics
{
	struct Tentacle_Timers_eventCreateTimer_Parms
	{
		FTclTimerSettings Settings;
		FScriptDelegate OnComplete;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/**\n\x09 * Create a timer, stopped until Start Timer starts it.\n\x09 *\n\x09 * Configuring a timer in Tentacle and shipping its export is the easier way\n\x09 * to give a game the timers it needs; this is for timers the game decides on\n\x09 * as it runs. On Complete runs once with Success, Name Taken when another\n\x09 * timer has the name, or Failed (the reason is logged).\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
		{ "ToolTip", "Create a timer, stopped until Start Timer starts it.\n\nConfiguring a timer in Tentacle and shipping its export is the easier way\nto give a game the timers it needs; this is for timers the game decides on\nas it runs. On Complete runs once with Success, Name Taken when another\ntimer has the name, or Failed (the reason is logged)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Settings_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Settings;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTentacle_Timers_CreateTimer_Statics::NewProp_Settings = { "Settings", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventCreateTimer_Parms, Settings), Z_Construct_UScriptStruct_FTclTimerSettings, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Settings_MetaData), NewProp_Settings_MetaData) }; // 1885658264
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_Timers_CreateTimer_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventCreateTimer_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2600283413
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Timers_CreateTimer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_CreateTimer_Statics::NewProp_Settings,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_CreateTimer_Statics::NewProp_OnComplete,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_CreateTimer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Timers_CreateTimer_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Timers, nullptr, "CreateTimer", Z_Construct_UFunction_UTentacle_Timers_CreateTimer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_CreateTimer_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Timers_CreateTimer_Statics::Tentacle_Timers_eventCreateTimer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_CreateTimer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Timers_CreateTimer_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Timers_CreateTimer_Statics::Tentacle_Timers_eventCreateTimer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Timers_CreateTimer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Timers_CreateTimer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Timers::execCreateTimer)
{
	P_GET_STRUCT_REF(FTclTimerSettings,Z_Param_Out_Settings);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CreateTimer(Z_Param_Out_Settings,FTclOnDefinitionComplete(Z_Param_Out_OnComplete));
	P_NATIVE_END;
}
// ********** End Class UTentacle_Timers Function CreateTimer **************************************

// ********** Begin Class UTentacle_Timers Function DeleteTimer ************************************
struct Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics
{
	struct Tentacle_Timers_eventDeleteTimer_Parms
	{
		FString TimerName;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/** Delete a timer. On Complete runs once with Success, Not Found, or Failed. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
		{ "ToolTip", "Delete a timer. On Complete runs once with Success, Not Found, or Failed." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimerName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_TimerName;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::NewProp_TimerName = { "TimerName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventDeleteTimer_Parms, TimerName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimerName_MetaData), NewProp_TimerName_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventDeleteTimer_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2600283413
void Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_Timers_eventDeleteTimer_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Timers_eventDeleteTimer_Parms), &Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::NewProp_TimerName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Timers, nullptr, "DeleteTimer", Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::Tentacle_Timers_eventDeleteTimer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::Tentacle_Timers_eventDeleteTimer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Timers_DeleteTimer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Timers_DeleteTimer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Timers::execDeleteTimer)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_TimerName);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DeleteTimer(Z_Param_TimerName,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_Timers Function DeleteTimer **************************************

// ********** Begin Class UTentacle_Timers Function FindDefinitionByName ***************************
struct Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics
{
	struct Tentacle_Timers_eventFindDefinitionByName_Parms
	{
		FString Name;
		bool Found;
		bool bCaseSensitive;
		UTclTimerDefinition* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/**\n\x09 * The timer with this name. Names are matched case-insensitively by\n\x09 * default, the same rule Subscribe uses; set Case Sensitive if you need\n\x09 * exact matching.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
		{ "ToolTip", "The timer with this name. Names are matched case-insensitively by\ndefault, the same rule Subscribe uses; set Case Sensitive if you need\nexact matching." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static void NewProp_Found_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventFindDefinitionByName_Parms, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
void Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::NewProp_Found_SetBit(void* Obj)
{
	((Tentacle_Timers_eventFindDefinitionByName_Parms*)Obj)->Found = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::NewProp_Found = { "Found", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Timers_eventFindDefinitionByName_Parms), &Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::NewProp_Found_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_Timers_eventFindDefinitionByName_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Timers_eventFindDefinitionByName_Parms), &Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventFindDefinitionByName_Parms, ReturnValue), Z_Construct_UClass_UTclTimerDefinition_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::NewProp_Found,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Timers, nullptr, "FindDefinitionByName", Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::Tentacle_Timers_eventFindDefinitionByName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::Tentacle_Timers_eventFindDefinitionByName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Timers::execFindDefinitionByName)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Name);
	P_GET_UBOOL_REF(Z_Param_Out_Found);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclTimerDefinition**)Z_Param__Result=P_THIS->FindDefinitionByName(Z_Param_Name,Z_Param_Out_Found,Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_Timers Function FindDefinitionByName *****************************

// ********** Begin Class UTentacle_Timers Function FireTimer **************************************
struct Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics
{
	struct Tentacle_Timers_eventFireTimer_Parms
	{
		FString TimerName;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/**\n\x09 * Fire a timer now, as its countdown ending would, whatever its chat\n\x09 * minimum: On Timer Fired fires for it everywhere. A repeating timer then\n\x09 * starts its countdown over; one that does not stops. On Complete runs once\n\x09 * with Success, Not Found, or Failed.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
		{ "ToolTip", "Fire a timer now, as its countdown ending would, whatever its chat\nminimum: On Timer Fired fires for it everywhere. A repeating timer then\nstarts its countdown over; one that does not stops. On Complete runs once\nwith Success, Not Found, or Failed." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimerName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_TimerName;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::NewProp_TimerName = { "TimerName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventFireTimer_Parms, TimerName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimerName_MetaData), NewProp_TimerName_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventFireTimer_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2600283413
void Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_Timers_eventFireTimer_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Timers_eventFireTimer_Parms), &Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::NewProp_TimerName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Timers, nullptr, "FireTimer", Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::Tentacle_Timers_eventFireTimer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::Tentacle_Timers_eventFireTimer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Timers_FireTimer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Timers_FireTimer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Timers::execFireTimer)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_TimerName);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FireTimer(Z_Param_TimerName,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_Timers Function FireTimer ****************************************

// ********** Begin Class UTentacle_Timers Function PauseTimer *************************************
struct Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics
{
	struct Tentacle_Timers_eventPauseTimer_Parms
	{
		FString TimerName;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/**\n\x09 * Pause a running timer, keeping what its countdown has left. On Complete\n\x09 * runs once with Success, Not Found, or Failed.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
		{ "ToolTip", "Pause a running timer, keeping what its countdown has left. On Complete\nruns once with Success, Not Found, or Failed." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimerName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_TimerName;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::NewProp_TimerName = { "TimerName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventPauseTimer_Parms, TimerName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimerName_MetaData), NewProp_TimerName_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventPauseTimer_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2600283413
void Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_Timers_eventPauseTimer_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Timers_eventPauseTimer_Parms), &Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::NewProp_TimerName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Timers, nullptr, "PauseTimer", Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::Tentacle_Timers_eventPauseTimer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::Tentacle_Timers_eventPauseTimer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Timers_PauseTimer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Timers_PauseTimer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Timers::execPauseTimer)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_TimerName);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->PauseTimer(Z_Param_TimerName,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_Timers Function PauseTimer ***************************************

// ********** Begin Class UTentacle_Timers Function ResetTimer *************************************
struct Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics
{
	struct Tentacle_Timers_eventResetTimer_Parms
	{
		FString TimerName;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/**\n\x09 * Start a timer's countdown over, leaving it running or paused as it was. On\n\x09 * Complete runs once with Success, Not Found, or Failed.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
		{ "ToolTip", "Start a timer's countdown over, leaving it running or paused as it was. On\nComplete runs once with Success, Not Found, or Failed." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimerName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_TimerName;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::NewProp_TimerName = { "TimerName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventResetTimer_Parms, TimerName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimerName_MetaData), NewProp_TimerName_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventResetTimer_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2600283413
void Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_Timers_eventResetTimer_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Timers_eventResetTimer_Parms), &Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::NewProp_TimerName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Timers, nullptr, "ResetTimer", Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::Tentacle_Timers_eventResetTimer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::Tentacle_Timers_eventResetTimer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Timers_ResetTimer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Timers_ResetTimer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Timers::execResetTimer)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_TimerName);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ResetTimer(Z_Param_TimerName,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_Timers Function ResetTimer ***************************************

// ********** Begin Class UTentacle_Timers Function StartTimer *************************************
struct Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics
{
	struct Tentacle_Timers_eventStartTimer_Parms
	{
		FString TimerName;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/**\n\x09 * Start a timer: resume a paused countdown, or begin a fresh one. A running\n\x09 * timer is left as it is. On Complete runs once with Success, Not Found, or\n\x09 * Failed.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
		{ "ToolTip", "Start a timer: resume a paused countdown, or begin a fresh one. A running\ntimer is left as it is. On Complete runs once with Success, Not Found, or\nFailed." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimerName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_TimerName;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::NewProp_TimerName = { "TimerName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventStartTimer_Parms, TimerName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimerName_MetaData), NewProp_TimerName_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventStartTimer_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2600283413
void Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_Timers_eventStartTimer_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Timers_eventStartTimer_Parms), &Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::NewProp_TimerName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Timers, nullptr, "StartTimer", Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::Tentacle_Timers_eventStartTimer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::Tentacle_Timers_eventStartTimer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Timers_StartTimer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Timers_StartTimer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Timers::execStartTimer)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_TimerName);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->StartTimer(Z_Param_TimerName,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_Timers Function StartTimer ***************************************

// ********** Begin Class UTentacle_Timers Function Subscribe **************************************
struct Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics
{
	struct Tentacle_Timers_eventSubscribe_Parms
	{
		FString TimerName;
		FScriptDelegate Handler;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/**\n\x09 * Run Handler every time the timer with this name fires, after On Timer\n\x09 * Fired.\n\x09 *\n\x09 * Names are matched case-insensitively by default; set Case Sensitive if\n\x09 * you need exact matching. Subscribing the same handler to the same name\n\x09 * twice runs it once.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
		{ "ToolTip", "Run Handler every time the timer with this name fires, after On Timer\nFired.\n\nNames are matched case-insensitively by default; set Case Sensitive if\nyou need exact matching. Subscribing the same handler to the same name\ntwice runs it once." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimerName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_TimerName;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_Handler;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::NewProp_TimerName = { "TimerName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventSubscribe_Parms, TimerName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimerName_MetaData), NewProp_TimerName_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::NewProp_Handler = { "Handler", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventSubscribe_Parms, Handler), Z_Construct_UDelegateFunction_Tentacle_TclTimerHandler__DelegateSignature, METADATA_PARAMS(0, nullptr) }; // 4274341305
void Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_Timers_eventSubscribe_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Timers_eventSubscribe_Parms), &Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::NewProp_TimerName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::NewProp_Handler,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Timers, nullptr, "Subscribe", Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::Tentacle_Timers_eventSubscribe_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::Tentacle_Timers_eventSubscribe_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Timers_Subscribe()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Timers_Subscribe_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Timers::execSubscribe)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_TimerName);
	P_GET_PROPERTY(FDelegateProperty,Z_Param_Handler);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Subscribe(Z_Param_TimerName,FTclTimerHandler(Z_Param_Handler),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_Timers Function Subscribe ****************************************

// ********** Begin Class UTentacle_Timers Function Unsubscribe ************************************
struct Z_Construct_UFunction_UTentacle_Timers_Unsubscribe_Statics
{
	struct Tentacle_Timers_eventUnsubscribe_Parms
	{
		FString TimerName;
		FScriptDelegate Handler;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/**\n\x09 * Stop running Handler for this name. The name is compared the same way its\n\x09 * Subscribe call compares it: a case-insensitive subscription is removed\n\x09 * whatever the letter case, a case-sensitive one only by its exact name.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
		{ "ToolTip", "Stop running Handler for this name. The name is compared the same way its\nSubscribe call compares it: a case-insensitive subscription is removed\nwhatever the letter case, a case-sensitive one only by its exact name." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimerName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_TimerName;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_Handler;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Timers_Unsubscribe_Statics::NewProp_TimerName = { "TimerName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventUnsubscribe_Parms, TimerName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimerName_MetaData), NewProp_TimerName_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_Timers_Unsubscribe_Statics::NewProp_Handler = { "Handler", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventUnsubscribe_Parms, Handler), Z_Construct_UDelegateFunction_Tentacle_TclTimerHandler__DelegateSignature, METADATA_PARAMS(0, nullptr) }; // 4274341305
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Timers_Unsubscribe_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_Unsubscribe_Statics::NewProp_TimerName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_Unsubscribe_Statics::NewProp_Handler,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_Unsubscribe_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Timers_Unsubscribe_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Timers, nullptr, "Unsubscribe", Z_Construct_UFunction_UTentacle_Timers_Unsubscribe_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_Unsubscribe_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Timers_Unsubscribe_Statics::Tentacle_Timers_eventUnsubscribe_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_Unsubscribe_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Timers_Unsubscribe_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Timers_Unsubscribe_Statics::Tentacle_Timers_eventUnsubscribe_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Timers_Unsubscribe()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Timers_Unsubscribe_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Timers::execUnsubscribe)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_TimerName);
	P_GET_PROPERTY(FDelegateProperty,Z_Param_Handler);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Unsubscribe(Z_Param_TimerName,FTclTimerHandler(Z_Param_Handler));
	P_NATIVE_END;
}
// ********** End Class UTentacle_Timers Function Unsubscribe **************************************

// ********** Begin Class UTentacle_Timers Function UpdateTimer ************************************
struct Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics
{
	struct Tentacle_Timers_eventUpdateTimer_Parms
	{
		FString TimerName;
		FTclTimerSettings Settings;
		FScriptDelegate OnComplete;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "OnComplete" },
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/**\n\x09 * Change how a timer runs.\n\x09 *\n\x09 * Every setting is sent, so start from the timer's definition to change only\n\x09 * one; an empty name in Settings keeps the timer's own. A new interval starts\n\x09 * its countdown over. On Complete runs once with Success, Not Found, Name\n\x09 * Taken when renaming it to a name another timer has, or Failed. Names are\n\x09 * matched case-insensitively by default.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
		{ "ToolTip", "Change how a timer runs.\n\nEvery setting is sent, so start from the timer's definition to change only\none; an empty name in Settings keeps the timer's own. A new interval starts\nits countdown over. On Complete runs once with Success, Not Found, Name\nTaken when renaming it to a name another timer has, or Failed. Names are\nmatched case-insensitively by default." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimerName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Settings_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_TimerName;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Settings;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::NewProp_TimerName = { "TimerName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventUpdateTimer_Parms, TimerName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimerName_MetaData), NewProp_TimerName_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::NewProp_Settings = { "Settings", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventUpdateTimer_Parms, Settings), Z_Construct_UScriptStruct_FTclTimerSettings, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Settings_MetaData), NewProp_Settings_MetaData) }; // 1885658264
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Timers_eventUpdateTimer_Parms, OnComplete), Z_Construct_UDelegateFunction_Tentacle_TclOnDefinitionComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 2600283413
void Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_Timers_eventUpdateTimer_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Timers_eventUpdateTimer_Parms), &Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::NewProp_TimerName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::NewProp_Settings,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::NewProp_OnComplete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Timers, nullptr, "UpdateTimer", Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::Tentacle_Timers_eventUpdateTimer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::Tentacle_Timers_eventUpdateTimer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Timers_UpdateTimer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Timers_UpdateTimer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_Timers::execUpdateTimer)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_TimerName);
	P_GET_STRUCT_REF(FTclTimerSettings,Z_Param_Out_Settings);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->UpdateTimer(Z_Param_TimerName,Z_Param_Out_Settings,FTclOnDefinitionComplete(Z_Param_Out_OnComplete),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_Timers Function UpdateTimer **************************************

// ********** Begin Class UTentacle_Timers *********************************************************
void UTentacle_Timers::StaticRegisterNativesUTentacle_Timers()
{
	UClass* Class = UTentacle_Timers::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CreateTimer", &UTentacle_Timers::execCreateTimer },
		{ "DeleteTimer", &UTentacle_Timers::execDeleteTimer },
		{ "FindDefinitionByName", &UTentacle_Timers::execFindDefinitionByName },
		{ "FireTimer", &UTentacle_Timers::execFireTimer },
		{ "PauseTimer", &UTentacle_Timers::execPauseTimer },
		{ "ResetTimer", &UTentacle_Timers::execResetTimer },
		{ "StartTimer", &UTentacle_Timers::execStartTimer },
		{ "Subscribe", &UTentacle_Timers::execSubscribe },
		{ "Unsubscribe", &UTentacle_Timers::execUnsubscribe },
		{ "UpdateTimer", &UTentacle_Timers::execUpdateTimer },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacle_Timers;
UClass* UTentacle_Timers::GetPrivateStaticClass()
{
	using TClass = UTentacle_Timers;
	if (!Z_Registration_Info_UClass_UTentacle_Timers.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("Tentacle_Timers"),
			Z_Registration_Info_UClass_UTentacle_Timers.InnerSingleton,
			StaticRegisterNativesUTentacle_Timers,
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
	return Z_Registration_Info_UClass_UTentacle_Timers.InnerSingleton;
}
UClass* Z_Construct_UClass_UTentacle_Timers_NoRegister()
{
	return UTentacle_Timers::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTentacle_Timers_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * The timers the streamer defined in Tentacle, firing at the game, and the\n * definitions behind them.\n *\n * A timer fires on a schedule the streamer sets in Tentacle - a fixed interval\n * or a random one from a range, repeating or once, only while the stream is\n * live if they like, and only after enough chat - so the game reacts to one\n * name and keeps no clock of its own. The streamer starts, pauses, and resets\n * timers in Tentacle, and the game can too, and define its own: see Create\n * Timer.\n *\n * Tentacle sends every timer's definition as the session opens, and again\n * whenever one is created, changed, removed, started, paused, or stops after\n * firing once. The definitions stay as they were while the session is closed.\n */" },
		{ "IncludePath", "Base/Tentacle_Timers.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
		{ "ToolTip", "The timers the streamer defined in Tentacle, firing at the game, and the\ndefinitions behind them.\n\nA timer fires on a schedule the streamer sets in Tentacle - a fixed interval\nor a random one from a range, repeating or once, only while the stream is\nlive if they like, and only after enough chat - so the game reacts to one\nname and keeps no clock of its own. The streamer starts, pauses, and resets\ntimers in Tentacle, and the game can too, and define its own: see Create\nTimer.\n\nTentacle sends every timer's definition as the session opens, and again\nwhenever one is created, changed, removed, started, paused, or stops after\nfiring once. The definitions stay as they were while the session is closed." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnTimerFired_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/** Fires for every timer, whatever its name, before any handler added with Subscribe. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
		{ "ToolTip", "Fires for every timer, whatever its name, before any handler added with Subscribe." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnDefinitionsChanged_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/**\n\x09 * Fires whenever the timer definitions change, including when the first\n\x09 * ones arrive. Definitions already holds the new ones by the time it fires.\n\x09 * Definitions Tentacle sends again unchanged, as it does every time the\n\x09 * session opens, do not fire it.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
		{ "ToolTip", "Fires whenever the timer definitions change, including when the first\nones arrive. Definitions already holds the new ones by the time it fires.\nDefinitions Tentacle sends again unchanged, as it does every time the\nsession opens, do not fire it." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Definitions_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/** Every timer the streamer defined, ordered by name, with whether it is counting down. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
		{ "ToolTip", "Every timer the streamer defined, ordered by name, with whether it is counting down." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAreDefinitionsLoaded_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/** Whether Tentacle has sent the definitions yet. Until it has, Definitions is empty. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Timers.h" },
		{ "ToolTip", "Whether Tentacle has sent the definitions yet. Until it has, Definitions is empty." },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnTimerFired;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnDefinitionsChanged;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Definitions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Definitions;
	static void NewProp_bAreDefinitionsLoaded_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAreDefinitionsLoaded;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_Timers_CreateTimer, "CreateTimer" }, // 3123899437
		{ &Z_Construct_UFunction_UTentacle_Timers_DeleteTimer, "DeleteTimer" }, // 3663768711
		{ &Z_Construct_UFunction_UTentacle_Timers_FindDefinitionByName, "FindDefinitionByName" }, // 3933104054
		{ &Z_Construct_UFunction_UTentacle_Timers_FireTimer, "FireTimer" }, // 654682399
		{ &Z_Construct_UDelegateFunction_UTentacle_Timers_OnDefinitionsChanged__DelegateSignature, "OnDefinitionsChanged__DelegateSignature" }, // 2134580987
		{ &Z_Construct_UDelegateFunction_UTentacle_Timers_OnTimerFired__DelegateSignature, "OnTimerFired__DelegateSignature" }, // 275445420
		{ &Z_Construct_UFunction_UTentacle_Timers_PauseTimer, "PauseTimer" }, // 3850978106
		{ &Z_Construct_UFunction_UTentacle_Timers_ResetTimer, "ResetTimer" }, // 515558661
		{ &Z_Construct_UFunction_UTentacle_Timers_StartTimer, "StartTimer" }, // 2269712405
		{ &Z_Construct_UFunction_UTentacle_Timers_Subscribe, "Subscribe" }, // 4261932868
		{ &Z_Construct_UFunction_UTentacle_Timers_Unsubscribe, "Unsubscribe" }, // 1658275241
		{ &Z_Construct_UFunction_UTentacle_Timers_UpdateTimer, "UpdateTimer" }, // 1208433431
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_Timers>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Timers_Statics::NewProp_OnTimerFired = { "OnTimerFired", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Timers, OnTimerFired), Z_Construct_UDelegateFunction_UTentacle_Timers_OnTimerFired__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnTimerFired_MetaData), NewProp_OnTimerFired_MetaData) }; // 275445420
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Timers_Statics::NewProp_OnDefinitionsChanged = { "OnDefinitionsChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Timers, OnDefinitionsChanged), Z_Construct_UDelegateFunction_UTentacle_Timers_OnDefinitionsChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnDefinitionsChanged_MetaData), NewProp_OnDefinitionsChanged_MetaData) }; // 2134580987
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTentacle_Timers_Statics::NewProp_Definitions_Inner = { "Definitions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclTimerDefinition_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTentacle_Timers_Statics::NewProp_Definitions = { "Definitions", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Timers, Definitions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Definitions_MetaData), NewProp_Definitions_MetaData) };
void Z_Construct_UClass_UTentacle_Timers_Statics::NewProp_bAreDefinitionsLoaded_SetBit(void* Obj)
{
	((UTentacle_Timers*)Obj)->bAreDefinitionsLoaded = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTentacle_Timers_Statics::NewProp_bAreDefinitionsLoaded = { "bAreDefinitionsLoaded", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTentacle_Timers), &Z_Construct_UClass_UTentacle_Timers_Statics::NewProp_bAreDefinitionsLoaded_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAreDefinitionsLoaded_MetaData), NewProp_bAreDefinitionsLoaded_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTentacle_Timers_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Timers_Statics::NewProp_OnTimerFired,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Timers_Statics::NewProp_OnDefinitionsChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Timers_Statics::NewProp_Definitions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Timers_Statics::NewProp_Definitions,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Timers_Statics::NewProp_bAreDefinitionsLoaded,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Timers_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UTentacle_Timers_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Timers_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTentacle_Timers_Statics::ClassParams = {
	&UTentacle_Timers::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTentacle_Timers_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Timers_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Timers_Statics::Class_MetaDataParams), Z_Construct_UClass_UTentacle_Timers_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTentacle_Timers()
{
	if (!Z_Registration_Info_UClass_UTentacle_Timers.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_Timers.OuterSingleton, Z_Construct_UClass_UTentacle_Timers_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacle_Timers.OuterSingleton;
}
UTentacle_Timers::UTentacle_Timers(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTentacle_Timers);
UTentacle_Timers::~UTentacle_Timers() {}
// ********** End Class UTentacle_Timers ***********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_Timers, UTentacle_Timers::StaticClass, TEXT("UTentacle_Timers"), &Z_Registration_Info_UClass_UTentacle_Timers, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_Timers), 552857404U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h__Script_Tentacle_4216342768(TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Timers_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
