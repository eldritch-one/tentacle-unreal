// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle_CustomEvents.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacle_CustomEvents() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEvent_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventDefinition_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewer_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomEvents();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomEvents_NoRegister();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnDefinitionsChanged__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FTclCustomEventHandler ************************************************
struct Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature_Statics
{
	struct _Script_Tentacle_eventTclCustomEventHandler_Parms
	{
		const UTclCustomEvent* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/**\n * A handler for one custom event name, passed to Subscribe. Event is the custom\n * event that fired; Viewer is the viewer who triggered it, or null when the\n * event names nobody.\n */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_CustomEvents.h" },
		{ "ToolTip", "A handler for one custom event name, passed to Subscribe. Event is the custom\nevent that fired; Viewer is the viewer who triggered it, or null when the\nevent names nobody." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FTclCustomEventHandler constinit property declarations ****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FTclCustomEventHandler constinit property declarations ******************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FTclCustomEventHandler Property Definitions ***************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclCustomEventHandler_Parms, Event), Z_Construct_UClass_UTclCustomEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Tentacle_eventTclCustomEventHandler_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FTclCustomEventHandler Property Definitions *****************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_Tentacle, nullptr, "TclCustomEventHandler__DelegateSignature", 	Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature_Statics::_Script_Tentacle_eventTclCustomEventHandler_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature_Statics::_Script_Tentacle_eventTclCustomEventHandler_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FTclCustomEventHandler_DelegateWrapper(const FScriptDelegate& TclCustomEventHandler, const UTclCustomEvent* Event, UTclViewer* Viewer)
{
	struct _Script_Tentacle_eventTclCustomEventHandler_Parms
	{
		const UTclCustomEvent* Event;
		UTclViewer* Viewer;
	};
	_Script_Tentacle_eventTclCustomEventHandler_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	TclCustomEventHandler.ProcessDelegate<UObject>(&Parms);
}
// ********** End Delegate FTclCustomEventHandler **************************************************

// ********** Begin Delegate FOnCustomEvent ********************************************************
struct Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature_Statics
{
	struct Tentacle_CustomEvents_eventOnCustomEvent_Parms
	{
		const UTclCustomEvent* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_CustomEvents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnCustomEvent constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnCustomEvent constinit property declarations **************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnCustomEvent Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_CustomEvents_eventOnCustomEvent_Parms, Event), Z_Construct_UClass_UTclCustomEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_CustomEvents_eventOnCustomEvent_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnCustomEvent Property Definitions *************************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_CustomEvents, nullptr, "OnCustomEvent__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature_Statics::Tentacle_CustomEvents_eventOnCustomEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature_Statics::Tentacle_CustomEvents_eventOnCustomEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_CustomEvents::FOnCustomEvent_DelegateWrapper(const FMulticastScriptDelegate& OnCustomEvent, const UTclCustomEvent* Event, UTclViewer* Viewer)
{
	struct Tentacle_CustomEvents_eventOnCustomEvent_Parms
	{
		const UTclCustomEvent* Event;
		UTclViewer* Viewer;
	};
	Tentacle_CustomEvents_eventOnCustomEvent_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnCustomEvent.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnCustomEvent **********************************************************

// ********** Begin Delegate FOnDefinitionsChanged *************************************************
struct Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnDefinitionsChanged__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_CustomEvents.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnDefinitionsChanged constinit property declarations *****************
// ********** End Delegate FOnDefinitionsChanged constinit property declarations *******************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnDefinitionsChanged__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_CustomEvents, nullptr, "OnDefinitionsChanged__DelegateSignature", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnDefinitionsChanged__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnDefinitionsChanged__DelegateSignature_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnDefinitionsChanged__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnDefinitionsChanged__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_CustomEvents::FOnDefinitionsChanged_DelegateWrapper(const FMulticastScriptDelegate& OnDefinitionsChanged)
{
	OnDefinitionsChanged.ProcessMulticastDelegate<UObject>(NULL);
}
// ********** End Delegate FOnDefinitionsChanged ***************************************************

// ********** Begin Class UTentacle_CustomEvents Function FindDefinitionByName *********************
struct Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics
{
	struct Tentacle_CustomEvents_eventFindDefinitionByName_Parms
	{
		FString Name;
		bool Found;
		bool bCaseSensitive;
		UTclCustomEventDefinition* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Events" },
		{ "Comment", "/**\n\x09 * The definition with this name. Names are matched case-insensitively by\n\x09 * default, the same rule Subscribe uses; set Case Sensitive if you need\n\x09 * exact matching. When two definitions share a name, the first in\n\x09 * Definitions is the one found.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_CustomEvents.h" },
		{ "ToolTip", "The definition with this name. Names are matched case-insensitively by\ndefault, the same rule Subscribe uses; set Case Sensitive if you need\nexact matching. When two definitions share a name, the first in\nDefinitions is the one found." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function FindDefinitionByName constinit property declarations ******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static void NewProp_Found_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FindDefinitionByName constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FindDefinitionByName Property Definitions *****************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_CustomEvents_eventFindDefinitionByName_Parms, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
void Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::NewProp_Found_SetBit(void* Obj)
{
	((Tentacle_CustomEvents_eventFindDefinitionByName_Parms*)Obj)->Found = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::NewProp_Found = { "Found", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_CustomEvents_eventFindDefinitionByName_Parms), &Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::NewProp_Found_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_CustomEvents_eventFindDefinitionByName_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_CustomEvents_eventFindDefinitionByName_Parms), &Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_CustomEvents_eventFindDefinitionByName_Parms, ReturnValue), Z_Construct_UClass_UTclCustomEventDefinition_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::NewProp_Found,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::PropPointers) < 2048);
// ********** End Function FindDefinitionByName Property Definitions *******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_CustomEvents, nullptr, "FindDefinitionByName", 	Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::Tentacle_CustomEvents_eventFindDefinitionByName_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::Tentacle_CustomEvents_eventFindDefinitionByName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_CustomEvents::execFindDefinitionByName)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Name);
	P_GET_UBOOL_REF(Z_Param_Out_Found);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclCustomEventDefinition**)Z_Param__Result=P_THIS->FindDefinitionByName(Z_Param_Name,Z_Param_Out_Found,Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_CustomEvents Function FindDefinitionByName ***********************

// ********** Begin Class UTentacle_CustomEvents Function Subscribe ********************************
struct Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics
{
	struct Tentacle_CustomEvents_eventSubscribe_Parms
	{
		FString EventName;
		FScriptDelegate Handler;
		bool bCaseSensitive;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Events" },
		{ "Comment", "/**\n\x09 * Run Handler for every custom event with this name, after On Custom Event.\n\x09 *\n\x09 * Names are matched case-insensitively by default; set Case Sensitive if\n\x09 * you need exact matching. Subscribing the same handler to the same name\n\x09 * twice runs it once.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_CustomEvents.h" },
		{ "ToolTip", "Run Handler for every custom event with this name, after On Custom Event.\n\nNames are matched case-insensitively by default; set Case Sensitive if\nyou need exact matching. Subscribing the same handler to the same name\ntwice runs it once." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EventName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Subscribe constinit property declarations *****************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_EventName;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_Handler;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Subscribe constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Subscribe Property Definitions ****************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::NewProp_EventName = { "EventName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_CustomEvents_eventSubscribe_Parms, EventName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EventName_MetaData), NewProp_EventName_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::NewProp_Handler = { "Handler", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_CustomEvents_eventSubscribe_Parms, Handler), Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature, METADATA_PARAMS(0, nullptr) }; // 920528756
void Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((Tentacle_CustomEvents_eventSubscribe_Parms*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_CustomEvents_eventSubscribe_Parms), &Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::NewProp_EventName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::NewProp_Handler,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::NewProp_bCaseSensitive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::PropPointers) < 2048);
// ********** End Function Subscribe Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_CustomEvents, nullptr, "Subscribe", 	Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::Tentacle_CustomEvents_eventSubscribe_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::Tentacle_CustomEvents_eventSubscribe_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_CustomEvents::execSubscribe)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_EventName);
	P_GET_PROPERTY(FDelegateProperty,Z_Param_Handler);
	P_GET_UBOOL(Z_Param_bCaseSensitive);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Subscribe(Z_Param_EventName,FTclCustomEventHandler(Z_Param_Handler),Z_Param_bCaseSensitive);
	P_NATIVE_END;
}
// ********** End Class UTentacle_CustomEvents Function Subscribe **********************************

// ********** Begin Class UTentacle_CustomEvents Function Unsubscribe ******************************
struct Z_Construct_UFunction_UTentacle_CustomEvents_Unsubscribe_Statics
{
	struct Tentacle_CustomEvents_eventUnsubscribe_Parms
	{
		FString EventName;
		FScriptDelegate Handler;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Events" },
		{ "Comment", "/**\n\x09 * Stop running Handler for this name. The name is compared the same way its\n\x09 * Subscribe call compares it: a case-insensitive subscription is removed\n\x09 * whatever the letter case, a case-sensitive one only by its exact name.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_CustomEvents.h" },
		{ "ToolTip", "Stop running Handler for this name. The name is compared the same way its\nSubscribe call compares it: a case-insensitive subscription is removed\nwhatever the letter case, a case-sensitive one only by its exact name." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EventName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Unsubscribe constinit property declarations ***************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_EventName;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_Handler;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Unsubscribe constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Unsubscribe Property Definitions **************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_CustomEvents_Unsubscribe_Statics::NewProp_EventName = { "EventName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_CustomEvents_eventUnsubscribe_Parms, EventName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EventName_MetaData), NewProp_EventName_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTentacle_CustomEvents_Unsubscribe_Statics::NewProp_Handler = { "Handler", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_CustomEvents_eventUnsubscribe_Parms, Handler), Z_Construct_UDelegateFunction_Tentacle_TclCustomEventHandler__DelegateSignature, METADATA_PARAMS(0, nullptr) }; // 920528756
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_CustomEvents_Unsubscribe_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_CustomEvents_Unsubscribe_Statics::NewProp_EventName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_CustomEvents_Unsubscribe_Statics::NewProp_Handler,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomEvents_Unsubscribe_Statics::PropPointers) < 2048);
// ********** End Function Unsubscribe Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_CustomEvents_Unsubscribe_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_CustomEvents, nullptr, "Unsubscribe", 	Z_Construct_UFunction_UTentacle_CustomEvents_Unsubscribe_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomEvents_Unsubscribe_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_CustomEvents_Unsubscribe_Statics::Tentacle_CustomEvents_eventUnsubscribe_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomEvents_Unsubscribe_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_CustomEvents_Unsubscribe_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_CustomEvents_Unsubscribe_Statics::Tentacle_CustomEvents_eventUnsubscribe_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_CustomEvents_Unsubscribe()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_CustomEvents_Unsubscribe_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_CustomEvents::execUnsubscribe)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_EventName);
	P_GET_PROPERTY(FDelegateProperty,Z_Param_Handler);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Unsubscribe(Z_Param_EventName,FTclCustomEventHandler(Z_Param_Handler));
	P_NATIVE_END;
}
// ********** End Class UTentacle_CustomEvents Function Unsubscribe ********************************

// ********** Begin Class UTentacle_CustomEvents ***************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacle_CustomEvents;
UClass* UTentacle_CustomEvents::GetPrivateStaticClass()
{
	using TClass = UTentacle_CustomEvents;
	if (!Z_Registration_Info_UClass_UTentacle_CustomEvents.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("Tentacle_CustomEvents"),
			Z_Registration_Info_UClass_UTentacle_CustomEvents.InnerSingleton,
			StaticRegisterNativesUTentacle_CustomEvents,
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
	return Z_Registration_Info_UClass_UTentacle_CustomEvents.InnerSingleton;
}
UClass* Z_Construct_UClass_UTentacle_CustomEvents_NoRegister()
{
	return UTentacle_CustomEvents::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTentacle_CustomEvents_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Base/Tentacle_CustomEvents.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_CustomEvents.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnCustomEvent_MetaData[] = {
		{ "Category", "Tentacle|Custom Events" },
		{ "Comment", "/** Fires for every custom event, whatever its name, before any handler added with Subscribe. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_CustomEvents.h" },
		{ "ToolTip", "Fires for every custom event, whatever its name, before any handler added with Subscribe." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnDefinitionsChanged_MetaData[] = {
		{ "Category", "Tentacle|Custom Events" },
		{ "Comment", "/**\n\x09 * Fires whenever the custom event definitions change, including when the\n\x09 * first ones arrive. Definitions already holds the new ones by the time it\n\x09 * fires. Definitions Tentacle sends again unchanged, as it does every time\n\x09 * the session opens, do not fire it.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_CustomEvents.h" },
		{ "ToolTip", "Fires whenever the custom event definitions change, including when the\nfirst ones arrive. Definitions already holds the new ones by the time it\nfires. Definitions Tentacle sends again unchanged, as it does every time\nthe session opens, do not fire it." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Definitions_MetaData[] = {
		{ "Category", "Tentacle|Custom Events" },
		{ "Comment", "/**\n\x09 * Every custom event the streamer configured, enabled or not, ordered by\n\x09 * name. Chat Commands on each lists the chat commands that fire it, without\n\x09 * the command prefix: the commands a trigger requires exactly.\n\x09 *\n\x09 * Tentacle sends them as the session opens and again whenever one is\n\x09 * created, changed or removed. They stay as they were while the session is\n\x09 * closed.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_CustomEvents.h" },
		{ "ToolTip", "Every custom event the streamer configured, enabled or not, ordered by\nname. Chat Commands on each lists the chat commands that fire it, without\nthe command prefix: the commands a trigger requires exactly.\n\nTentacle sends them as the session opens and again whenever one is\ncreated, changed or removed. They stay as they were while the session is\nclosed." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAreDefinitionsLoaded_MetaData[] = {
		{ "Category", "Tentacle|Custom Events" },
		{ "Comment", "/** Whether Tentacle has sent the definitions yet. Until it has, Definitions is empty. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_CustomEvents.h" },
		{ "ToolTip", "Whether Tentacle has sent the definitions yet. Until it has, Definitions is empty." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTentacle_CustomEvents constinit property declarations *******************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnCustomEvent;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnDefinitionsChanged;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Definitions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Definitions;
	static void NewProp_bAreDefinitionsLoaded_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAreDefinitionsLoaded;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTentacle_CustomEvents constinit property declarations *********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("FindDefinitionByName"), .Pointer = &UTentacle_CustomEvents::execFindDefinitionByName },
		{ .NameUTF8 = UTF8TEXT("Subscribe"), .Pointer = &UTentacle_CustomEvents::execSubscribe },
		{ .NameUTF8 = UTF8TEXT("Unsubscribe"), .Pointer = &UTentacle_CustomEvents::execUnsubscribe },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_CustomEvents_FindDefinitionByName, "FindDefinitionByName" }, // 560173863
		{ &Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature, "OnCustomEvent__DelegateSignature" }, // 989280782
		{ &Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnDefinitionsChanged__DelegateSignature, "OnDefinitionsChanged__DelegateSignature" }, // 3351826200
		{ &Z_Construct_UFunction_UTentacle_CustomEvents_Subscribe, "Subscribe" }, // 1184575930
		{ &Z_Construct_UFunction_UTentacle_CustomEvents_Unsubscribe, "Unsubscribe" }, // 3834150423
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_CustomEvents>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTentacle_CustomEvents_Statics

// ********** Begin Class UTentacle_CustomEvents Property Definitions ******************************
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_CustomEvents_Statics::NewProp_OnCustomEvent = { "OnCustomEvent", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_CustomEvents, OnCustomEvent), Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnCustomEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnCustomEvent_MetaData), NewProp_OnCustomEvent_MetaData) }; // 989280782
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_CustomEvents_Statics::NewProp_OnDefinitionsChanged = { "OnDefinitionsChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_CustomEvents, OnDefinitionsChanged), Z_Construct_UDelegateFunction_UTentacle_CustomEvents_OnDefinitionsChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnDefinitionsChanged_MetaData), NewProp_OnDefinitionsChanged_MetaData) }; // 3351826200
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTentacle_CustomEvents_Statics::NewProp_Definitions_Inner = { "Definitions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclCustomEventDefinition_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTentacle_CustomEvents_Statics::NewProp_Definitions = { "Definitions", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_CustomEvents, Definitions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Definitions_MetaData), NewProp_Definitions_MetaData) };
void Z_Construct_UClass_UTentacle_CustomEvents_Statics::NewProp_bAreDefinitionsLoaded_SetBit(void* Obj)
{
	((UTentacle_CustomEvents*)Obj)->bAreDefinitionsLoaded = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTentacle_CustomEvents_Statics::NewProp_bAreDefinitionsLoaded = { "bAreDefinitionsLoaded", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTentacle_CustomEvents), &Z_Construct_UClass_UTentacle_CustomEvents_Statics::NewProp_bAreDefinitionsLoaded_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAreDefinitionsLoaded_MetaData), NewProp_bAreDefinitionsLoaded_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTentacle_CustomEvents_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_CustomEvents_Statics::NewProp_OnCustomEvent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_CustomEvents_Statics::NewProp_OnDefinitionsChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_CustomEvents_Statics::NewProp_Definitions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_CustomEvents_Statics::NewProp_Definitions,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_CustomEvents_Statics::NewProp_bAreDefinitionsLoaded,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_CustomEvents_Statics::PropPointers) < 2048);
// ********** End Class UTentacle_CustomEvents Property Definitions ********************************
UObject* (*const Z_Construct_UClass_UTentacle_CustomEvents_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_CustomEvents_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTentacle_CustomEvents_Statics::ClassParams = {
	&UTentacle_CustomEvents::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTentacle_CustomEvents_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_CustomEvents_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_CustomEvents_Statics::Class_MetaDataParams), Z_Construct_UClass_UTentacle_CustomEvents_Statics::Class_MetaDataParams)
};
void UTentacle_CustomEvents::StaticRegisterNativesUTentacle_CustomEvents()
{
	UClass* Class = UTentacle_CustomEvents::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTentacle_CustomEvents_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTentacle_CustomEvents()
{
	if (!Z_Registration_Info_UClass_UTentacle_CustomEvents.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_CustomEvents.OuterSingleton, Z_Construct_UClass_UTentacle_CustomEvents_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacle_CustomEvents.OuterSingleton;
}
UTentacle_CustomEvents::UTentacle_CustomEvents(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacle_CustomEvents);
UTentacle_CustomEvents::~UTentacle_CustomEvents() {}
// ********** End Class UTentacle_CustomEvents *****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_CustomEvents_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_CustomEvents, UTentacle_CustomEvents::StaticClass, TEXT("UTentacle_CustomEvents"), &Z_Registration_Info_UClass_UTentacle_CustomEvents, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_CustomEvents), 3804508891U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_CustomEvents_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_CustomEvents_h__Script_Tentacle_3025967842{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_CustomEvents_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_CustomEvents_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
