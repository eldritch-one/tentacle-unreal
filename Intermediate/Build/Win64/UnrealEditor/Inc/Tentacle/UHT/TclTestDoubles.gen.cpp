// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tests/TclTestDoubles.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTestDoubles() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Color(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Int(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Number(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Select(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Slider(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Switch(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Text(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector2(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector3(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector4(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Color(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Int(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Number(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Select(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Slider(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Switch(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Text(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Vector2(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Vector3(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Vector4(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestRecorder(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEvent(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventBase(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_Base(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Follow(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Color(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Int(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Number(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Select(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Slider(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Switch(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Text(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Vector2(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Vector3(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Vector4(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTestRecorder(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclViewer(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclTestRecorder Function OnChannelFollowed_Kick *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnChannelFollowed_Kick_Parms
	{
		const UTclStreamEvent_Kick_ChannelFollowed* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnChannelFollowed_Kick constinit property declarations ****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnChannelFollowed_Kick constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnChannelFollowed_Kick Property Definitions ***************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnChannelFollowed_Kick_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnChannelFollowed_Kick_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnChannelFollowed_Kick Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnChannelFollowed_Kick", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnChannelFollowed_Kick_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnChannelFollowed_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnChannelFollowed_Kick)
{
	P_GET_OBJECT(UTclStreamEvent_Kick_ChannelFollowed,Z_Param_Event);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnChannelFollowed_Kick(Z_Param_Event,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnChannelFollowed_Kick ***************************

// ********** Begin Class UTclTestRecorder Function OnChatJoin_Anywhere ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnChatJoin_Anywhere_Parms
	{
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnChatJoin_Anywhere constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnChatJoin_Anywhere constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnChatJoin_Anywhere Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnChatJoin_Anywhere_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnChatJoin_Anywhere Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnChatJoin_Anywhere", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnChatJoin_Anywhere_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnChatJoin_Anywhere_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnChatJoin_Anywhere)
{
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnChatJoin_Anywhere(Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnChatJoin_Anywhere ******************************

// ********** Begin Class UTclTestRecorder Function OnChatJoin_Kick ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnChatJoin_Kick_Parms
	{
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnChatJoin_Kick constinit property declarations ***********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnChatJoin_Kick constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnChatJoin_Kick Property Definitions **********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnChatJoin_Kick_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnChatJoin_Kick Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnChatJoin_Kick", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnChatJoin_Kick_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnChatJoin_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnChatJoin_Kick)
{
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnChatJoin_Kick(Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnChatJoin_Kick **********************************

// ********** Begin Class UTclTestRecorder Function OnChatJoin_Twitch ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnChatJoin_Twitch_Parms
	{
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnChatJoin_Twitch constinit property declarations *********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnChatJoin_Twitch constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnChatJoin_Twitch Property Definitions ********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnChatJoin_Twitch_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnChatJoin_Twitch Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnChatJoin_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnChatJoin_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnChatJoin_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnChatJoin_Twitch)
{
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnChatJoin_Twitch(Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnChatJoin_Twitch ********************************

// ********** Begin Class UTclTestRecorder Function OnCommandsChanged ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnCommandsChanged constinit property declarations *********************
// ********** End Function OnCommandsChanged constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnCommandsChanged", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnCommandsChanged)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnCommandsChanged();
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnCommandsChanged ********************************

// ********** Begin Class UTclTestRecorder Function OnCustomEvent **********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnCustomEvent_Parms
	{
		const UTclCustomEvent* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnCustomEvent constinit property declarations *************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnCustomEvent constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnCustomEvent Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnCustomEvent_Parms, Event), Z_Construct_UClass_UTclCustomEvent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnCustomEvent_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnCustomEvent Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnCustomEvent", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnCustomEvent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnCustomEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnCustomEvent)
{
	P_GET_OBJECT(UTclCustomEvent,Z_Param_Event);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnCustomEvent(Z_Param_Event,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnCustomEvent ************************************

// ********** Begin Class UTclTestRecorder Function OnDefinitionsChanged ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnDefinitionsChanged constinit property declarations ******************
// ********** End Function OnDefinitionsChanged constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnDefinitionsChanged", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnDefinitionsChanged)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnDefinitionsChanged();
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnDefinitionsChanged *****************************

// ********** Begin Class UTclTestRecorder Function OnEvent_Anywhere *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnEvent_Anywhere_Parms
	{
		const UTclStreamEventBase* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnEvent_Anywhere constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnEvent_Anywhere constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnEvent_Anywhere Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Anywhere_Parms, Event), Z_Construct_UClass_UTclStreamEventBase, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Anywhere_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnEvent_Anywhere Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnEvent_Anywhere", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnEvent_Anywhere_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnEvent_Anywhere_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnEvent_Anywhere)
{
	P_GET_OBJECT(UTclStreamEventBase,Z_Param_Event);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnEvent_Anywhere(Z_Param_Event,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnEvent_Anywhere *********************************

// ********** Begin Class UTclTestRecorder Function OnEvent_Kick ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnEvent_Kick_Parms
	{
		const UTclStreamEvent_Kick_Base* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnEvent_Kick constinit property declarations **************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnEvent_Kick constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnEvent_Kick Property Definitions *************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Kick_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_Base, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Kick_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnEvent_Kick Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnEvent_Kick", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnEvent_Kick_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnEvent_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnEvent_Kick)
{
	P_GET_OBJECT(UTclStreamEvent_Kick_Base,Z_Param_Event);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnEvent_Kick(Z_Param_Event,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnEvent_Kick *************************************

// ********** Begin Class UTclTestRecorder Function OnEvent_Twitch *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnEvent_Twitch_Parms
	{
		const UTclStreamEvent_Twitch_Base* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnEvent_Twitch constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnEvent_Twitch constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnEvent_Twitch Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Twitch_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Twitch_Base, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Twitch_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnEvent_Twitch Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnEvent_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnEvent_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnEvent_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnEvent_Twitch)
{
	P_GET_OBJECT(UTclStreamEvent_Twitch_Base,Z_Param_Event);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnEvent_Twitch(Z_Param_Event,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnEvent_Twitch ***********************************

// ********** Begin Class UTclTestRecorder Function OnFollow_Anywhere ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnFollow_Anywhere_Parms
	{
		const UTclStreamEvent_Anywhere_Follow* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnFollow_Anywhere constinit property declarations *********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnFollow_Anywhere constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnFollow_Anywhere Property Definitions ********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnFollow_Anywhere_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnFollow_Anywhere_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnFollow_Anywhere Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnFollow_Anywhere", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnFollow_Anywhere_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnFollow_Anywhere_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnFollow_Anywhere)
{
	P_GET_OBJECT(UTclStreamEvent_Anywhere_Follow,Z_Param_Event);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnFollow_Anywhere(Z_Param_Event,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnFollow_Anywhere ********************************

// ********** Begin Class UTclTestRecorder Function OnFollow_Twitch ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnFollow_Twitch_Parms
	{
		const UTclStreamEvent_Twitch_Follow* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnFollow_Twitch constinit property declarations ***********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnFollow_Twitch constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnFollow_Twitch Property Definitions **********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnFollow_Twitch_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Twitch_Follow, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnFollow_Twitch_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnFollow_Twitch Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnFollow_Twitch", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnFollow_Twitch_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnFollow_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnFollow_Twitch)
{
	P_GET_OBJECT(UTclStreamEvent_Twitch_Follow,Z_Param_Event);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnFollow_Twitch(Z_Param_Event,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnFollow_Twitch **********************************

// ********** Begin Class UTclTestRecorder Function OnInitialize ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnInitialize_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnInitialize constinit property declarations **************************
// ********** End Function OnInitialize constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnInitialize", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnInitialize(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnInitialize)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnInitialize();
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnInitialize *************************************

// ********** Begin Class UTclTestRecorder Function OnIntValueChangedFromApp ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnIntValueChangedFromApp_Parms
	{
		int32 NewValue;
		int32 OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnIntValueChangedFromApp constinit property declarations **************
	static const UECodeGen_Private::FIntPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FIntPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnIntValueChangedFromApp constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnIntValueChangedFromApp Property Definitions *************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnIntValueChangedFromApp_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnIntValueChangedFromApp_Parms, OldValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnIntValueChangedFromApp Property Definitions ***************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnIntValueChangedFromApp", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnIntValueChangedFromApp_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnIntValueChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnIntValueChangedFromApp)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_NewValue);
	P_GET_PROPERTY(FIntProperty,Z_Param_OldValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnIntValueChangedFromApp(Z_Param_NewValue,Z_Param_OldValue);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnIntValueChangedFromApp *************************

// ********** Begin Class UTclTestRecorder Function OnIntValueCommittedFromApp *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnIntValueCommittedFromApp_Parms
	{
		int32 NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnIntValueCommittedFromApp constinit property declarations ************
	static const UECodeGen_Private::FIntPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnIntValueCommittedFromApp constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnIntValueCommittedFromApp Property Definitions ***********************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnIntValueCommittedFromApp_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnIntValueCommittedFromApp Property Definitions *************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnIntValueCommittedFromApp", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnIntValueCommittedFromApp_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnIntValueCommittedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnIntValueCommittedFromApp)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_NewValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnIntValueCommittedFromApp(Z_Param_NewValue);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnIntValueCommittedFromApp ***********************

// ********** Begin Class UTclTestRecorder Function OnSubscribed ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnSubscribed_Parms
	{
		const UTclCustomEvent* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnSubscribed constinit property declarations **************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnSubscribed constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnSubscribed Property Definitions *************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnSubscribed_Parms, Event), Z_Construct_UClass_UTclCustomEvent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnSubscribed_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnSubscribed Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnSubscribed", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnSubscribed_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnSubscribed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnSubscribed(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnSubscribed)
{
	P_GET_OBJECT(UTclCustomEvent,Z_Param_Event);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnSubscribed(Z_Param_Event,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnSubscribed *************************************

// ********** Begin Class UTclTestRecorder Function OnSubscribedOther ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnSubscribedOther_Parms
	{
		const UTclCustomEvent* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnSubscribedOther constinit property declarations *********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnSubscribedOther constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnSubscribedOther Property Definitions ********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnSubscribedOther_Parms, Event), Z_Construct_UClass_UTclCustomEvent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnSubscribedOther_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnSubscribedOther Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnSubscribedOther", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnSubscribedOther_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnSubscribedOther_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnSubscribedOther)
{
	P_GET_OBJECT(UTclCustomEvent,Z_Param_Event);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnSubscribedOther(Z_Param_Event,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnSubscribedOther ********************************

// ********** Begin Class UTclTestRecorder Function OnTriggered ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnTriggered_Parms
	{
		const UTclCustomEvent* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnTriggered constinit property declarations ***************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnTriggered constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnTriggered Property Definitions **************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnTriggered_Parms, Event), Z_Construct_UClass_UTclCustomEvent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnTriggered_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnTriggered Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnTriggered", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnTriggered_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnTriggered_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnTriggered(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnTriggered)
{
	P_GET_OBJECT(UTclCustomEvent,Z_Param_Event);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnTriggered(Z_Param_Event,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnTriggered **************************************

// ********** Begin Class UTclTestRecorder Function OnViewerAdded_Actor ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnViewerAdded_Actor_Parms
	{
		const UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Viewer_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnViewerAdded_Actor constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnViewerAdded_Actor constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnViewerAdded_Actor Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnViewerAdded_Actor_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewer_MetaData), NewProp_Viewer_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnViewerAdded_Actor Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnViewerAdded_Actor", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnViewerAdded_Actor_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnViewerAdded_Actor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnViewerAdded_Actor)
{
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnViewerAdded_Actor(Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnViewerAdded_Actor ******************************

// ********** Begin Class UTclTestRecorder Function OnViewerAdded_Viewers **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnViewerAdded_Viewers_Parms
	{
		const UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Viewer_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnViewerAdded_Viewers constinit property declarations *****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnViewerAdded_Viewers constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnViewerAdded_Viewers Property Definitions ****************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnViewerAdded_Viewers_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewer_MetaData), NewProp_Viewer_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnViewerAdded_Viewers Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnViewerAdded_Viewers", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnViewerAdded_Viewers_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnViewerAdded_Viewers_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnViewerAdded_Viewers)
{
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnViewerAdded_Viewers(Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnViewerAdded_Viewers ****************************

// ********** Begin Class UTclTestRecorder *********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTestRecorder_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/**\n * Records every delegate it is bound to, in the order they fire.\n */" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "NotBlueprintType", "true" },
		{ "ToolTip", "Records every delegate it is bound to, in the order they fire." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTestRecorder constinit property declarations *************************
// ********** End Class UTclTestRecorder constinit property declarations ***************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("OnChannelFollowed_Kick"), .Pointer = &UTclTestRecorder::execOnChannelFollowed_Kick },
		{ .NameUTF8 = UTF8TEXT("OnChatJoin_Anywhere"), .Pointer = &UTclTestRecorder::execOnChatJoin_Anywhere },
		{ .NameUTF8 = UTF8TEXT("OnChatJoin_Kick"), .Pointer = &UTclTestRecorder::execOnChatJoin_Kick },
		{ .NameUTF8 = UTF8TEXT("OnChatJoin_Twitch"), .Pointer = &UTclTestRecorder::execOnChatJoin_Twitch },
		{ .NameUTF8 = UTF8TEXT("OnCommandsChanged"), .Pointer = &UTclTestRecorder::execOnCommandsChanged },
		{ .NameUTF8 = UTF8TEXT("OnCustomEvent"), .Pointer = &UTclTestRecorder::execOnCustomEvent },
		{ .NameUTF8 = UTF8TEXT("OnDefinitionsChanged"), .Pointer = &UTclTestRecorder::execOnDefinitionsChanged },
		{ .NameUTF8 = UTF8TEXT("OnEvent_Anywhere"), .Pointer = &UTclTestRecorder::execOnEvent_Anywhere },
		{ .NameUTF8 = UTF8TEXT("OnEvent_Kick"), .Pointer = &UTclTestRecorder::execOnEvent_Kick },
		{ .NameUTF8 = UTF8TEXT("OnEvent_Twitch"), .Pointer = &UTclTestRecorder::execOnEvent_Twitch },
		{ .NameUTF8 = UTF8TEXT("OnFollow_Anywhere"), .Pointer = &UTclTestRecorder::execOnFollow_Anywhere },
		{ .NameUTF8 = UTF8TEXT("OnFollow_Twitch"), .Pointer = &UTclTestRecorder::execOnFollow_Twitch },
		{ .NameUTF8 = UTF8TEXT("OnInitialize"), .Pointer = &UTclTestRecorder::execOnInitialize },
		{ .NameUTF8 = UTF8TEXT("OnIntValueChangedFromApp"), .Pointer = &UTclTestRecorder::execOnIntValueChangedFromApp },
		{ .NameUTF8 = UTF8TEXT("OnIntValueCommittedFromApp"), .Pointer = &UTclTestRecorder::execOnIntValueCommittedFromApp },
		{ .NameUTF8 = UTF8TEXT("OnSubscribed"), .Pointer = &UTclTestRecorder::execOnSubscribed },
		{ .NameUTF8 = UTF8TEXT("OnSubscribedOther"), .Pointer = &UTclTestRecorder::execOnSubscribedOther },
		{ .NameUTF8 = UTF8TEXT("OnTriggered"), .Pointer = &UTclTestRecorder::execOnTriggered },
		{ .NameUTF8 = UTF8TEXT("OnViewerAdded_Actor"), .Pointer = &UTclTestRecorder::execOnViewerAdded_Actor },
		{ .NameUTF8 = UTF8TEXT("OnViewerAdded_Viewers"), .Pointer = &UTclTestRecorder::execOnViewerAdded_Viewers },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick, "OnChannelFollowed_Kick" }, // 0c903fbc187cc055487d8ddf6348f82a2ca971ff
		{ &Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere, "OnChatJoin_Anywhere" }, // 924e30cda3fa350ff85a53629cabdf69f6790b5b
		{ &Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick, "OnChatJoin_Kick" }, // fda1a45f7fc8073bab6f1544764e0f6408b7e5ee
		{ &Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch, "OnChatJoin_Twitch" }, // e9a413f98f408a88a6e1490d4160b718f87355e1
		{ &Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged, "OnCommandsChanged" }, // 7700c7df1f4eafd816a83845ab788f9014db21d8
		{ &Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent, "OnCustomEvent" }, // e6566118ca02414d41d8da0d9f33bf0055850880
		{ &Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged, "OnDefinitionsChanged" }, // e1c148403cab3b1e1719217e46ced4cc7e29ca12
		{ &Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere, "OnEvent_Anywhere" }, // 7a5ee1d919ad6fdd37ec36e3e0f9666b6a7cf786
		{ &Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick, "OnEvent_Kick" }, // fa82e9a9469840a4f8f034ea6981bd59fdb03434
		{ &Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch, "OnEvent_Twitch" }, // 23c9ec09b3f63c1192adee479299a7011c95eb72
		{ &Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere, "OnFollow_Anywhere" }, // cb5510bef7e65b0fe9e622cdd428fbbed6b7489d
		{ &Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch, "OnFollow_Twitch" }, // 42e59ff6182cbebf67ad796e0a0aac6488cd04f7
		{ &Z_Construct_UFunction_UTclTestRecorder_OnInitialize, "OnInitialize" }, // 3e07074f591879b4f43ad492c95a0184272c950b
		{ &Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp, "OnIntValueChangedFromApp" }, // ff24023cb8e538cdc173a6b945672b065eab86f7
		{ &Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp, "OnIntValueCommittedFromApp" }, // ce2af8411dcdb427c01022440bdc9b40be62703c
		{ &Z_Construct_UFunction_UTclTestRecorder_OnSubscribed, "OnSubscribed" }, // f4863aa84fdcd15b7bade3d0d66065ff07e7a440
		{ &Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther, "OnSubscribedOther" }, // 60f6d0a81829dfacea406fa25b7aa7058e8e399e
		{ &Z_Construct_UFunction_UTclTestRecorder_OnTriggered, "OnTriggered" }, // 3ab425b960140f4eb4c6c7185c2653a97422c5d0
		{ &Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor, "OnViewerAdded_Actor" }, // f91c538c220f8e01abb09492acd799a1d56b3191
		{ &Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers, "OnViewerAdded_Viewers" }, // b71d3f63efeff968fcbf522624d4cc00d727242c
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestRecorder>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTestRecorder,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x040000A8u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTclTestRecorder_StaticRegisterNativesUTclTestRecorder()
{
	UClass* Class = UTclTestRecorder::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestRecorder;
UClass* Z_Construct_UClass_UTclTestRecorder(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTestRecorder;
		if (!Z_Registration_Info_UClass_UTclTestRecorder.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTestRecorder"),
				Z_Registration_Info_UClass_UTclTestRecorder.InnerSingleton,
				UTclTestRecorder_StaticRegisterNativesUTclTestRecorder,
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
		return Z_Registration_Info_UClass_UTclTestRecorder.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTestRecorder.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestRecorder.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestRecorder.OuterSingleton;
}
#undef UHT_STATICS
UTclTestRecorder::UTclTestRecorder(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestRecorder);
UTclTestRecorder::~UTclTestRecorder() {}
// ********** End Class UTclTestRecorder ***********************************************************

// ********** Begin Class UTclTestControl_Color ****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTestControl_Color_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/** A Color control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Color control whose value checks are scripted by its probe." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTestControl_Color constinit property declarations ********************
// ********** End Class UTclTestControl_Color constinit property declarations **********************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Color>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclCustomControlComponent_Color,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTestControl_Color,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x04A000ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Color;
UClass* Z_Construct_UClass_UTclTestControl_Color(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTestControl_Color;
		if (!Z_Registration_Info_UClass_UTclTestControl_Color.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTestControl_Color"),
				Z_Registration_Info_UClass_UTclTestControl_Color.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UTclTestControl_Color.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTestControl_Color.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Color.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Color.OuterSingleton;
}
#undef UHT_STATICS
UTclTestControl_Color::UTclTestControl_Color() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Color);
UTclTestControl_Color::~UTclTestControl_Color() {}
// ********** End Class UTclTestControl_Color ******************************************************

// ********** Begin Class UTclTestControl_Int ******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTestControl_Int_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/** An Int control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "An Int control whose value checks are scripted by its probe." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTestControl_Int constinit property declarations **********************
// ********** End Class UTclTestControl_Int constinit property declarations ************************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Int>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclCustomControlComponent_Int,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTestControl_Int,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x04A000ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Int;
UClass* Z_Construct_UClass_UTclTestControl_Int(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTestControl_Int;
		if (!Z_Registration_Info_UClass_UTclTestControl_Int.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTestControl_Int"),
				Z_Registration_Info_UClass_UTclTestControl_Int.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UTclTestControl_Int.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTestControl_Int.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Int.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Int.OuterSingleton;
}
#undef UHT_STATICS
UTclTestControl_Int::UTclTestControl_Int() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Int);
UTclTestControl_Int::~UTclTestControl_Int() {}
// ********** End Class UTclTestControl_Int ********************************************************

// ********** Begin Class UTclTestControl_Number ***************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTestControl_Number_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/** A Number control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Number control whose value checks are scripted by its probe." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTestControl_Number constinit property declarations *******************
// ********** End Class UTclTestControl_Number constinit property declarations *********************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Number>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclCustomControlComponent_Number,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTestControl_Number,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x04A000ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Number;
UClass* Z_Construct_UClass_UTclTestControl_Number(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTestControl_Number;
		if (!Z_Registration_Info_UClass_UTclTestControl_Number.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTestControl_Number"),
				Z_Registration_Info_UClass_UTclTestControl_Number.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UTclTestControl_Number.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTestControl_Number.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Number.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Number.OuterSingleton;
}
#undef UHT_STATICS
UTclTestControl_Number::UTclTestControl_Number() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Number);
UTclTestControl_Number::~UTclTestControl_Number() {}
// ********** End Class UTclTestControl_Number *****************************************************

// ********** Begin Class UTclTestControl_Select ***************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTestControl_Select_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/** A Select control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Select control whose value checks are scripted by its probe." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTestControl_Select constinit property declarations *******************
// ********** End Class UTclTestControl_Select constinit property declarations *********************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Select>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclCustomControlComponent_Select,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTestControl_Select,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x04A000ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Select;
UClass* Z_Construct_UClass_UTclTestControl_Select(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTestControl_Select;
		if (!Z_Registration_Info_UClass_UTclTestControl_Select.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTestControl_Select"),
				Z_Registration_Info_UClass_UTclTestControl_Select.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UTclTestControl_Select.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTestControl_Select.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Select.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Select.OuterSingleton;
}
#undef UHT_STATICS
UTclTestControl_Select::UTclTestControl_Select() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Select);
UTclTestControl_Select::~UTclTestControl_Select() {}
// ********** End Class UTclTestControl_Select *****************************************************

// ********** Begin Class UTclTestControl_Slider ***************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTestControl_Slider_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/** A Slider control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Slider control whose value checks are scripted by its probe." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTestControl_Slider constinit property declarations *******************
// ********** End Class UTclTestControl_Slider constinit property declarations *********************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Slider>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclCustomControlComponent_Slider,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTestControl_Slider,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x04A000ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Slider;
UClass* Z_Construct_UClass_UTclTestControl_Slider(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTestControl_Slider;
		if (!Z_Registration_Info_UClass_UTclTestControl_Slider.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTestControl_Slider"),
				Z_Registration_Info_UClass_UTclTestControl_Slider.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UTclTestControl_Slider.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTestControl_Slider.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Slider.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Slider.OuterSingleton;
}
#undef UHT_STATICS
UTclTestControl_Slider::UTclTestControl_Slider() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Slider);
UTclTestControl_Slider::~UTclTestControl_Slider() {}
// ********** End Class UTclTestControl_Slider *****************************************************

// ********** Begin Class UTclTestControl_Switch ***************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTestControl_Switch_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/** A Switch control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Switch control whose value checks are scripted by its probe." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTestControl_Switch constinit property declarations *******************
// ********** End Class UTclTestControl_Switch constinit property declarations *********************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Switch>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclCustomControlComponent_Switch,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTestControl_Switch,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x04A000ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Switch;
UClass* Z_Construct_UClass_UTclTestControl_Switch(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTestControl_Switch;
		if (!Z_Registration_Info_UClass_UTclTestControl_Switch.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTestControl_Switch"),
				Z_Registration_Info_UClass_UTclTestControl_Switch.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UTclTestControl_Switch.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTestControl_Switch.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Switch.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Switch.OuterSingleton;
}
#undef UHT_STATICS
UTclTestControl_Switch::UTclTestControl_Switch() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Switch);
UTclTestControl_Switch::~UTclTestControl_Switch() {}
// ********** End Class UTclTestControl_Switch *****************************************************

// ********** Begin Class UTclTestControl_Text *****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTestControl_Text_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/** A Text control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Text control whose value checks are scripted by its probe." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTestControl_Text constinit property declarations *********************
// ********** End Class UTclTestControl_Text constinit property declarations ***********************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Text>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclCustomControlComponent_Text,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTestControl_Text,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x04A000ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Text;
UClass* Z_Construct_UClass_UTclTestControl_Text(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTestControl_Text;
		if (!Z_Registration_Info_UClass_UTclTestControl_Text.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTestControl_Text"),
				Z_Registration_Info_UClass_UTclTestControl_Text.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UTclTestControl_Text.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTestControl_Text.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Text.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Text.OuterSingleton;
}
#undef UHT_STATICS
UTclTestControl_Text::UTclTestControl_Text() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Text);
UTclTestControl_Text::~UTclTestControl_Text() {}
// ********** End Class UTclTestControl_Text *******************************************************

// ********** Begin Class UTclTestControl_Vector2 **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTestControl_Vector2_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/** A Vector2 control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Vector2 control whose value checks are scripted by its probe." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTestControl_Vector2 constinit property declarations ******************
// ********** End Class UTclTestControl_Vector2 constinit property declarations ********************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Vector2>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclCustomControlComponent_Vector2,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTestControl_Vector2,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x04A000ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Vector2;
UClass* Z_Construct_UClass_UTclTestControl_Vector2(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTestControl_Vector2;
		if (!Z_Registration_Info_UClass_UTclTestControl_Vector2.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTestControl_Vector2"),
				Z_Registration_Info_UClass_UTclTestControl_Vector2.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UTclTestControl_Vector2.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTestControl_Vector2.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Vector2.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Vector2.OuterSingleton;
}
#undef UHT_STATICS
UTclTestControl_Vector2::UTclTestControl_Vector2() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Vector2);
UTclTestControl_Vector2::~UTclTestControl_Vector2() {}
// ********** End Class UTclTestControl_Vector2 ****************************************************

// ********** Begin Class UTclTestControl_Vector3 **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTestControl_Vector3_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/** A Vector3 control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Vector3 control whose value checks are scripted by its probe." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTestControl_Vector3 constinit property declarations ******************
// ********** End Class UTclTestControl_Vector3 constinit property declarations ********************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Vector3>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclCustomControlComponent_Vector3,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTestControl_Vector3,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x04A000ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Vector3;
UClass* Z_Construct_UClass_UTclTestControl_Vector3(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTestControl_Vector3;
		if (!Z_Registration_Info_UClass_UTclTestControl_Vector3.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTestControl_Vector3"),
				Z_Registration_Info_UClass_UTclTestControl_Vector3.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UTclTestControl_Vector3.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTestControl_Vector3.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Vector3.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Vector3.OuterSingleton;
}
#undef UHT_STATICS
UTclTestControl_Vector3::UTclTestControl_Vector3() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Vector3);
UTclTestControl_Vector3::~UTclTestControl_Vector3() {}
// ********** End Class UTclTestControl_Vector3 ****************************************************

// ********** Begin Class UTclTestControl_Vector4 **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTestControl_Vector4_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/** A Vector4 control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Vector4 control whose value checks are scripted by its probe." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTestControl_Vector4 constinit property declarations ******************
// ********** End Class UTclTestControl_Vector4 constinit property declarations ********************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Vector4>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclCustomControlComponent_Vector4,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTestControl_Vector4,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x04A000ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Vector4;
UClass* Z_Construct_UClass_UTclTestControl_Vector4(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTestControl_Vector4;
		if (!Z_Registration_Info_UClass_UTclTestControl_Vector4.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTestControl_Vector4"),
				Z_Registration_Info_UClass_UTclTestControl_Vector4.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UTclTestControl_Vector4.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTestControl_Vector4.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Vector4.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Vector4.OuterSingleton;
}
#undef UHT_STATICS
UTclTestControl_Vector4::UTclTestControl_Vector4() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Vector4);
UTclTestControl_Vector4::~UTclTestControl_Vector4() {}
// ********** End Class UTclTestControl_Vector4 ****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTestRecorder, TEXT("UTclTestRecorder"), &Z_Registration_Info_UClass_UTclTestRecorder, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestRecorder), 2307888093U) },
		{ Z_Construct_UClass_UTclTestControl_Color, TEXT("UTclTestControl_Color"), &Z_Registration_Info_UClass_UTclTestControl_Color, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Color), 3136820877U) },
		{ Z_Construct_UClass_UTclTestControl_Int, TEXT("UTclTestControl_Int"), &Z_Registration_Info_UClass_UTclTestControl_Int, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Int), 3462148990U) },
		{ Z_Construct_UClass_UTclTestControl_Number, TEXT("UTclTestControl_Number"), &Z_Registration_Info_UClass_UTclTestControl_Number, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Number), 2570120550U) },
		{ Z_Construct_UClass_UTclTestControl_Select, TEXT("UTclTestControl_Select"), &Z_Registration_Info_UClass_UTclTestControl_Select, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Select), 2193070885U) },
		{ Z_Construct_UClass_UTclTestControl_Slider, TEXT("UTclTestControl_Slider"), &Z_Registration_Info_UClass_UTclTestControl_Slider, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Slider), 3992033850U) },
		{ Z_Construct_UClass_UTclTestControl_Switch, TEXT("UTclTestControl_Switch"), &Z_Registration_Info_UClass_UTclTestControl_Switch, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Switch), 644814691U) },
		{ Z_Construct_UClass_UTclTestControl_Text, TEXT("UTclTestControl_Text"), &Z_Registration_Info_UClass_UTclTestControl_Text, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Text), 686995965U) },
		{ Z_Construct_UClass_UTclTestControl_Vector2, TEXT("UTclTestControl_Vector2"), &Z_Registration_Info_UClass_UTclTestControl_Vector2, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Vector2), 3508073324U) },
		{ Z_Construct_UClass_UTclTestControl_Vector3, TEXT("UTclTestControl_Vector3"), &Z_Registration_Info_UClass_UTclTestControl_Vector3, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Vector3), 2793534829U) },
		{ Z_Construct_UClass_UTclTestControl_Vector4, TEXT("UTclTestControl_Vector4"), &Z_Registration_Info_UClass_UTclTestControl_Vector4, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Vector4), 823371070U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h__Script_Tentacle_b8d538116bb10a2a474de0b8c15f77f2b17fc3dc{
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
